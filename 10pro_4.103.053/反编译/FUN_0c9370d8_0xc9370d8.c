// FUN_0c9370d8 @ 0xc9370d8  (thumb)

uint FUN_0c9370d8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint unaff_r6;
  int unaff_r8;
  char cVar6;
  undefined8 uVar7;
  
  iVar5 = 0x2011b388;
  if (iRam2011b388 == 0) {
    FUN_0ca3dfe4(0x2cce1d14,0xf4);
LAB_0c937162:
    FUN_0ca3dfe4(0x2cce1d14,0x2da);
  }
  else {
    unaff_r6 = (**(code **)(*(int *)(*(int *)(iRam2011b388 + 0x10) + 8) + 0x20))
                         (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),0);
    FUN_0c936a08();
    FUN_0c942b1c();
    if (iRam2011b388 == 0) goto LAB_0c937162;
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(iRam2011b388 + 0x10) + 8))
                      (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),0);
    FUN_0ca545cc(5000);
    FUN_0c942abc();
    FUN_0c9368e0(0);
    if (iRam2011b388 != 0) {
      uVar2 = (*(code *)**(undefined4 **)(*(int *)(iRam2011b388 + 0x10) + 8))
                        (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),1);
      if (iRam2011b388 != 0) {
        uVar3 = (**(code **)(*(int *)(*(int *)(iRam2011b388 + 0x10) + 8) + 0x20))
                          (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),1);
        uVar3 = uVar1 | unaff_r6 | uVar2 | uVar3;
        if (uVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cce22f4,uVar3);
          return uVar3;
        }
        return 0;
      }
      goto LAB_0c937176;
    }
  }
  FUN_0ca3dfe4(0x2cce1d14,0x2d1);
LAB_0c937176:
  cVar6 = '\0';
  uVar7 = FUN_0ca3dfe4(0x2cce1d14);
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    iVar4 = 1000;
    unaff_r8 = 0x11;
    iVar5 = 0x2011b3c4;
    do {
      if (uVar1 <= (uint)(iRam2011b3d8 - iRam2011b3dc)) {
        iVar4 = FUN_0ca420f4(0x2011b3d0);
        if (iVar4 == 0) {
          return 0;
        }
        goto LAB_0c9371c2;
      }
      FUN_0ca545cc(1000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = FUN_0ca420f4(0x2011b3d0);
    cVar6 = iVar4 == 0;
    unaff_r6 = uVar1;
  }
  if (cVar6 != '\0') {
    return 0;
  }
  uVar1 = unaff_r6;
  if (unaff_r8 == 0) {
    do {
      FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
    } while (unaff_r6 != 0);
  }
LAB_0c9371c2:
  uVar1 = FUN_0ca42108(0x2011b3d0,*(undefined4 *)(iVar5 + 0x18),unaff_r8,uVar1);
  *(uint *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + uVar1;
  return uVar1;
}


