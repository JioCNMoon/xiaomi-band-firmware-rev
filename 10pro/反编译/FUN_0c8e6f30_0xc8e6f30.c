// FUN_0c8e6f30 @ 0xc8e6f30  (thumb)

void FUN_0c8e6f30(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  undefined8 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0ca01068(param_3);
  if (iVar1 != 7) {
    return;
  }
  if (*(code **)(*param_1 + 0xc) == (code *)&UNK_0c9a6d95) {
    func_0x0ca004e0(*(undefined4 *)(param_1[1] + 0x14),1);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,1);
  }
  uVar3 = param_2[1];
  if (uVar3 != 0) {
    uVar5 = uVar3 - 1;
    uVar2 = 0xd772f1da;
    if ((uVar3 & uVar5) == 0) {
      uVar2 = uVar5 & 0xd772f1da;
      iVar1 = uVar2 << 2;
    }
    else if (uVar3 < 0xd772f1db) {
      uVar2 = 0xd772f1da - uVar3 * (0xd772f1da / uVar3);
      iVar1 = uVar2 * 4;
    }
    else {
      iVar1 = 0x5dcbc768;
    }
    if ((*(int **)(*param_2 + iVar1) != (int *)0x0) &&
       (piVar4 = (int *)**(int **)(*param_2 + iVar1), piVar4 != (int *)0x0)) {
      if ((uVar3 & uVar5) == 0) {
        do {
          if (piVar4[1] == 0xd772f1da) {
            if (piVar4[2] == 0x400 && piVar4[3] == 0) goto LAB_0c8e6fba;
          }
          else if (uVar2 != (uVar5 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar4[1];
          if (uVar5 == 0xd772f1da) {
            if (piVar4[2] == 0x400 && piVar4[3] == 0) goto LAB_0c8e6fba;
          }
          else {
            if (uVar3 <= uVar5) {
              uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
            }
            if (uVar2 != uVar5) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
LAB_0c8e700a:
  piVar4 = (int *)(**(code **)(*(int *)param_1[1] + 0x30))();
  if (piVar4 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar4 + 0xd8))(piVar4,0x84,param_1[1]);
  return;
LAB_0c8e6fba:
  iVar1 = param_1[1];
  if ((int)((uint)*(byte *)(iVar1 + 0x268) << 0x1f) < 0) {
    iStack_34 = *(int *)(iVar1 + 0x270);
  }
  else {
    iStack_34 = iVar1 + 0x269;
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x274) << 0x1f) < 0) {
    iStack_30 = *(int *)(iVar1 + 0x27c);
  }
  else {
    iStack_30 = iVar1 + 0x275;
  }
  if (*(code **)(*param_1 + 0x10) == (code *)&UNK_0c9a6db1) {
    uStack_2c = func_0x0ca000a8(*(undefined4 *)(iVar1 + 0x14),1);
  }
  else {
    uStack_2c = (**(code **)(*param_1 + 0x10))(param_1);
  }
  piStack_20 = &iStack_34;
  uStack_28 = 0x400;
  uStack_1c = 0;
  (*(code *)piVar4[6])(param_1[1],&uStack_28);
  goto LAB_0c8e700a;
}


