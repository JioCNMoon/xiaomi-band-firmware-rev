// tz_offset_restore @ 0xc85588d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tz_offset_restore(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [32];
  
  if ((*_DAT_0c855938 == 0) || (iVar2 = *(int *)(*_DAT_0c855938 + 0xc), iVar2 == 0)) {
    if (param_3 < 0) goto LAB_0c855922;
  }
  else if (param_3 < (int)(*(uint *)(iVar2 + 0x80) & 0xff)) {
    if ((param_3 < (int)*(uint *)(iVar2 + 0x80)) &&
       (iVar2 = *(int *)(iVar2 + param_3 * 4), iVar2 != 0)) {
      func_0x0c596e18(auStack_30,0,0x20);
      func_0x0c855574(auStack_30,(int)((*(float *)(iVar2 + 0x2c) * 10.0 * fRam0c85593c) / 10.0));
      uVar1 = func_0x0ca41974(iVar2 + 10);
      func_0x0c5f7534(param_2,0,uVar1,auStack_30,0,0);
      func_0x0c5964a8(param_2,_DAT_0c855940);
      func_0x0c595e50(param_2,_DAT_0c855940,7,iVar2);
      return;
    }
LAB_0c855922:
    func_0x0ca4ef40(3,0,_DAT_0c85594c,_DAT_0c855948,_DAT_0c855944);
    return;
  }
  return;
}


