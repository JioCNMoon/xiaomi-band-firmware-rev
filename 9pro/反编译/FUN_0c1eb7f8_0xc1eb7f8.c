// FUN_0c1eb7f8 @ 0xc1eb7f8  (thumb)

undefined4
FUN_0c1eb7f8(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            char param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_e0 [20];
  undefined4 uStack_cc;
  
  uVar5 = ((uint)(*(int *)param_2 << 0xb) >> 0x15) + 0xf & 0xfffffff0;
  iVar4 = uVar5 * 4;
  iVar3 = ((uint)(*(int *)param_2 << 0xb) >> 0x15) << 2;
  if ((param_4 == 0) &&
     (param_4 = FUN_0c1e8a3e(0x40,iVar4 * (((uint)*(ushort *)(param_2 + 2) << 0x10) >> 0x15)),
     param_4 == 0)) {
    FUN_0c1d97ec(2,0x2c6850b7,0x29a,0x2c68922b,0x2c685b55);
    return 0;
  }
  is_delete(auStack_e0,uVar5,((uint)*(ushort *)(param_2 + 2) << 0x10) >> 0x15,iVar4,param_4,1,1,
            param_2[1] & 1);
  bVar1 = *param_2 & 0x1f;
  if (param_6 == '\0') {
    if ((bVar1 != 5) && (bVar1 != 0x10)) {
      if (bVar1 == 6) {
        uVar2 = 0xff00ff00;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_0c1eb89a;
    }
    uVar2 = 0;
  }
  else {
    if (bVar1 == 4) {
      uVar2 = 0;
LAB_0c1eb89a:
      FUN_0c1ea9cc(uStack_cc,iVar4,param_1,iVar3,param_2,param_5,uVar2);
      goto LAB_0c1eb8c6;
    }
    uVar2 = 1;
  }
  power_consumption(uStack_cc,iVar4,param_1,iVar3,param_2,param_5,uVar2);
LAB_0c1eb8c6:
  watch_breath(param_3,auStack_e0,0xb0);
  return 1;
}


