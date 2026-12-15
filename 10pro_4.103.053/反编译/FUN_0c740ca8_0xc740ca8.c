// FUN_0c740ca8 @ 0xc740ca8  (thumb)

void FUN_0c740ca8(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int aiStack_30 [2];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  uStack_20 = 0x2cdd9410;
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
  iVar8 = func_0x0c596998(param_1);
  if ((iVar8 == 7) && (iVar8 = func_0x0c597408(param_1), iVar8 != 0)) {
    cVar1 = *(char *)(iVar8 + 0x50);
    if (cVar1 == '\x02') {
      uStack_20 = 0x2cdd9434;
      FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc);
      (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
                (&stack0xffffffe8,*(int *)(iRam2010cc90 + 0x20),0x16,0);
      FUN_0c72ccbc(3,iVar8);
      cVar1 = *(char *)(iVar8 + 0x50);
    }
    if (cVar1 == '\0') {
      if (iRam2010cc90 != 0) {
        uVar11 = (uint)*(byte *)(iVar8 + 0x51);
        uVar6 = FUN_0c347c5c(iVar8 + 9);
        uVar9 = (uint)*(byte *)(iVar8 + 0x50);
        iVar10 = iVar8 + 0xf;
        FUN_0ca4ef40(6,0,0x2cc8688c,0x2cc87ddc,0x2cdd94d4,uVar11,uVar6,iVar10,uVar9);
        if (*(char *)(iRam2010cc90 + 0x2c) != '\0') {
          FUN_0ca4ef40(6,0,0x2cc868c0,0x2cc87ddc,0x2cdd94d4,uVar11,uVar6,iVar10,uVar9);
          return;
        }
        (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
                  (aiStack_30,*(int *)(iRam2010cc90 + 0x20),0x16,0);
        (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x24))
                  (aiStack_30,*(int *)(iRam2010cc90 + 0x20),0x19,auStack_28);
        iVar4 = iRam2010cc90;
        if (aiStack_30[0] == 0) {
          uVar7 = FUN_0c347c5c(auStack_28);
          FUN_0ca4ef40(6,0,0x2cc868d8,0x2cc87ddc,0x2cdd94d4,uVar7,uVar6,iVar10,uVar9);
          piVar5 = (int *)*piRam200e02f0;
          piVar3 = piRam200e02f0;
          while (piVar2 = piVar5, piVar3 != (int *)0x200e02f0) {
            iVar10 = FUN_0ca4ed90((int)piVar3 + 9,auStack_28,6);
            if (iVar10 == 0) {
              *(undefined1 *)(piVar3 + 2) = 4;
              *(undefined1 *)(iVar8 + 8) = 3;
              *(undefined1 *)(iVar8 + 0x50) = 1;
              FUN_0c8f7474(0x160004,0,0);
              (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x28))
                        (aiStack_30,*(int *)(iRam2010cc90 + 0x20),0x1e,auStack_28);
              *(undefined1 *)(iRam2010cc90 + 0x2c) = 1;
              return;
            }
            piVar5 = (int *)*piVar2;
            piVar3 = piVar2;
          }
          FUN_0ca4ef40(3,0,0x2cc868fc,0x2cc87ddc,0x2cdd94d4,uVar7);
        }
        else {
          *(undefined1 *)(iVar8 + 8) = 1;
          (**(code **)(*(int *)(iVar4 + 0x20) + 0x28))
                    (aiStack_30,*(int *)(iVar4 + 0x20),0x1d,iVar8 + 9);
          *(undefined1 *)(iRam2010cc90 + 0x2c) = 1;
          *(undefined1 *)(iVar8 + 0x50) = 1;
          FUN_0c8f7474(0x160004,0,0);
        }
      }
      return;
    }
  }
  return;
}


