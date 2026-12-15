// FUN_0c7414a0 @ 0xc7414a0  (thumb)

void FUN_0c7414a0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int aiStack_30 [2];
  undefined1 auStack_28 [16];
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  func_0x0c597748(param_1);
  if (*(int *)(iRam2010cc90 + 0x14) == 0) {
    FUN_0ca4ef40(6,0,0x2cc86a88,0x2cc87ddc);
    return;
  }
  func_0x0c5964b8(uRam2010cc94,1);
  func_0x0c596cf0(*(undefined4 *)(iRam2010cc90 + 4),1);
  iVar7 = *(int *)(iRam2010cc90 + 0x14);
  if (iRam2010cc90 != 0) {
    uVar10 = (uint)*(byte *)(iVar7 + 0x51);
    uVar5 = FUN_0c347c5c(iVar7 + 9);
    uVar8 = (uint)*(byte *)(iVar7 + 0x50);
    iVar9 = iVar7 + 0xf;
    FUN_0ca4ef40(6,0,0x2cc8688c,0x2cc87ddc,0x2cdd94d4,uVar10,uVar5,iVar9,uVar8);
    if (*(char *)(iRam2010cc90 + 0x2c) != '\0') {
      FUN_0ca4ef40(6,0,0x2cc868c0,0x2cc87ddc,0x2cdd94d4,uVar10,uVar5,iVar9,uVar8);
      return;
    }
    (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
              (aiStack_30,*(int *)(iRam2010cc90 + 0x20),0x16,0);
    (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x24))
              (aiStack_30,*(int *)(iRam2010cc90 + 0x20),0x19,auStack_28);
    iVar3 = iRam2010cc90;
    if (aiStack_30[0] == 0) {
      uVar6 = FUN_0c347c5c(auStack_28);
      FUN_0ca4ef40(6,0,0x2cc868d8,0x2cc87ddc,0x2cdd94d4,uVar6,uVar5,iVar9,uVar8);
      piVar4 = (int *)*piRam200e02f0;
      piVar2 = piRam200e02f0;
      while (piVar1 = piVar4, piVar2 != (int *)0x200e02f0) {
        iVar9 = FUN_0ca4ed90((int)piVar2 + 9,auStack_28,6);
        if (iVar9 == 0) {
          *(undefined1 *)(piVar2 + 2) = 4;
          *(undefined1 *)(iVar7 + 8) = 3;
          *(undefined1 *)(iVar7 + 0x50) = 1;
          FUN_0c8f7474(0x160004,0,0);
          (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
                    (aiStack_30,*(int *)(iRam2010cc90 + 0x20),0x1e,auStack_28);
          *(undefined1 *)(iRam2010cc90 + 0x2c) = 1;
          return;
        }
        piVar4 = (int *)*piVar1;
        piVar2 = piVar1;
      }
      FUN_0ca4ef40(3,0,0x2cc868fc,0x2cc87ddc,0x2cdd94d4,uVar6);
    }
    else {
      *(undefined1 *)(iVar7 + 8) = 1;
      (**(code **)(*(int *)(iVar3 + 0x20) + 0x28))(aiStack_30,*(int *)(iVar3 + 0x20),0x1d,iVar7 + 9)
      ;
      *(undefined1 *)(iRam2010cc90 + 0x2c) = 1;
      *(undefined1 *)(iVar7 + 0x50) = 1;
      FUN_0c8f7474(0x160004,0,0);
    }
  }
  return;
}


