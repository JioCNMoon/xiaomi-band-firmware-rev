// tz_offset_restore_2 @ 0xc85588c  (thumb)

void tz_offset_restore_2(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [32];
  
  if ((iRam20116600 == 0) || (iVar2 = *(int *)(iRam20116600 + 0xc), iVar2 == 0)) {
    if (param_3 < 0) goto LAB_0c855922;
  }
  else if (param_3 < (int)(*(uint *)(iVar2 + 0x80) & 0xff)) {
    if ((param_3 < (int)*(uint *)(iVar2 + 0x80)) &&
       (iVar2 = *(int *)(iVar2 + param_3 * 4), iVar2 != 0)) {
      func_0x0c596e18(auStack_30,0,0x20);
      FUN_0c855574(auStack_30,(int)((*(float *)(iVar2 + 0x2c) * 10.0 * 3600.0) / 10.0));
      uVar1 = FUN_0ca41974(iVar2 + 10);
      FUN_0c5f7534(param_2,0,uVar1,auStack_30,0,0);
      func_0x0c5964a8(param_2,0xc8554c1);
      func_0x0c595e50(param_2,0xc8554c1,7,iVar2);
      return;
    }
LAB_0c855922:
    FUN_0ca4ef40(3,0,0x2ccbd470,0x2ccbcb64,0x2cdf5d94);
    return;
  }
  return;
}


