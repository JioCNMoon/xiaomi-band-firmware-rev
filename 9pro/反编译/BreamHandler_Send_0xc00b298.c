// BreamHandler_Send @ 0xc00b298  (thumb)

undefined4 BreamHandler_Send(uint param_1,ushort *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (cRam20082c8d != '\0') {
    *param_2 = *(ushort *)(param_1 * 2 + 0x20082b74);
    return 0;
  }
  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0c006454(0x3147,(int)&uStack_18 + 2);
  if (-1 < (int)((uStack_18 >> 0x10) << 0x11)) {
    uStack_18 = CONCAT22(0x4000,(undefined2)uStack_18);
    iVar1 = FUN_0c006504(0x3147);
    if (iVar1 != 0) goto LAB_0c00b268;
    w11xx_check_dataready(100);
  }
  uStack_18 = CONCAT22(8,(undefined2)uStack_18);
  iVar1 = FUN_0c006504(0x30b7);
  if (iVar1 == 0) {
    uStack_18 = uStack_18 | 0x100000;
    iVar1 = FUN_0c006504(0x30b7);
    if (iVar1 == 0) {
      uStack_18 = CONCAT22(uStack_18._2_2_ | (ushort)(param_1 << 6),(undefined2)uStack_18);
      iVar1 = FUN_0c006504(0x30b7);
      if (iVar1 == 0) {
        uStack_18 = uStack_18 | 0x200000;
        iVar1 = FUN_0c006504(0x30b7);
        if (iVar1 == 0) {
          uStack_18 = uStack_18 & 0xffdfffff;
          iVar1 = FUN_0c006504(0x30b7);
          if (((iVar1 == 0) && (iVar1 = FUN_0c006454(0x30be,&uStack_14), iVar1 == 0)) &&
             (iVar1 = FUN_0c006454(0x30bd,(int)&uStack_14 + 2), iVar1 == 0)) {
            *param_2 = (ushort)uStack_14 | uStack_14._2_2_;
          }
        }
      }
    }
  }
LAB_0c00b268:
  uStack_18 = uStack_18 & 0x2fffff;
  FUN_0c006504(0x30b7);
  uStack_18 = uStack_18 & 0xfff7ffff;
  uVar2 = FUN_0c006504(0x30b7);
  return uVar2;
}


