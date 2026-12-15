// FUN_0c8338e0 @ 0xc8338e0  (thumb)

void FUN_0c8338e0(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2011598c != 0) {
      (**(code **)(iRam2011598c + 0x164))();
    }
    if (iRam201159f4 != 0) {
      func_0x0c596148();
      func_0x0c596470(iRam201159f4);
    }
    if ((iRam20115ad4 != 0) && (iVar1 = *(int *)(iRam20115ad4 + 0x30), iVar1 != 0)) {
      if (iRam2011598c != 0) {
        (**(code **)(iRam2011598c + 0x170))(iRam2011598c,0);
        iVar1 = *(int *)(iRam20115ad4 + 0x30);
      }
      func_0x0c597748(iVar1);
      *(undefined4 *)(iRam20115ad4 + 0x30) = 0;
      return;
    }
  }
  return;
}


