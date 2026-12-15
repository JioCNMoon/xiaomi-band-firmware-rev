// healthBloodSystolicPressureMmhg_3 @ 0xc73b5e4  (thumb)

uint healthBloodSystolicPressureMmhg_3(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  if (((iRam2010cb68 != 0) && (-1 < param_2)) && (param_2 < *(int *)(iRam2010cb68 + 4))) {
    uVar4 = *(undefined4 *)(iRam2010cb68 + param_2 * 0xc + 8);
    iVar2 = FUN_0c909348(0x20119f80);
    iVar1 = iRam2010cb90;
    func_0x0c596f78(auStack_28,uVar4,iVar2,uRam2010cb8c,iRam2010cb90,0x6a,0);
    iVar2 = *(int *)(iVar2 + 0xc) + iVar1;
    if (0 < iVar2) {
      uVar3 = (iVar1 + iStack_24) / iVar2;
      if ((int)uVar3 < 3) {
        if ((int)uVar3 < 1) {
          uVar3 = 1;
        }
        return uVar3 & 0xff;
      }
      iVar2 = FUN_0c909348(0x20119f74);
      iVar1 = iRam2010cb90;
      func_0x0c596f78(auStack_28,uVar4,iVar2,uRam2010cb8c,iRam2010cb90,0x6a,0);
      iVar2 = *(int *)(iVar2 + 0xc) + iVar1;
      if (0 < iVar2) {
        uVar3 = (iVar1 + iStack_24) / iVar2;
        if ((int)uVar3 < 1) {
          uVar3 = 1;
        }
        if (3 < (int)uVar3) {
          uVar3 = 4;
        }
        return uVar3 & 0xff;
      }
    }
  }
  return 1;
}


