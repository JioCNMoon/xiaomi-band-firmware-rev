// FUN_0c4db918 @ 0xc4db918  (thumb)

void FUN_0c4db918(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  piVar9 = (int *)*param_3;
  piVar10 = (int *)param_3[1];
  if (piVar10 != piVar9) {
    if (param_4 == (undefined4 *)0x0) {
      do {
        iVar2 = (**(code **)(*(int *)*piVar9 + 0x10))();
        if (iVar2 != 1) {
          FUN_0c4db3f8(param_1,piVar9);
        }
        piVar9 = piVar9 + 2;
      } while (piVar10 != piVar9);
      return;
    }
    bVar1 = false;
    do {
      iVar2 = (**(code **)(*(int *)*piVar9 + 0x10))();
      if (iVar2 == 1) {
        iVar2 = *piVar9;
        uVar5 = *param_4;
        uVar7 = param_4[1];
        uVar6 = param_4[2];
        uVar8 = param_4[3];
        uVar11 = FUN_0c4c0ef4(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        if ((int)uVar11 == 0) {
          FUN_0c4c1044(param_2,(int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(iVar2 + 0x1c));
        }
        uVar11 = FUN_0c4c0ef4(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 == 0) {
          FUN_0c4c1044(param_2,uVar4,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
          uVar4 = extraout_r1;
        }
        uVar11 = FUN_0c4c1a20(param_2,uVar4,uVar5,uVar7);
        *(undefined8 *)(iVar2 + 0x18) = uVar11;
        uVar11 = FUN_0c4c1a20(param_2,(int)((ulonglong)uVar11 >> 0x20),uVar6,uVar8);
        *(undefined8 *)(iVar2 + 0x20) = uVar11;
        FUN_0c4db6e4(param_1,param_2,piVar9);
        bVar1 = true;
      }
      else {
        FUN_0c4db3f8(param_1,piVar9);
      }
      piVar9 = piVar9 + 2;
    } while (piVar10 != piVar9);
    if (bVar1) {
      iVar2 = FUN_0c4c476c(param_2);
      if (*(char *)(iVar2 + 0x68) == '\0') {
        iVar3 = FUN_0c4c1b6c(param_2,0xc4dab29,0);
        if (iVar3 == 0) {
          *(undefined1 *)(iVar2 + 0x68) = 1;
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc2147c,0x2cc2146c,0x4a);
        }
      }
    }
  }
  return;
}


