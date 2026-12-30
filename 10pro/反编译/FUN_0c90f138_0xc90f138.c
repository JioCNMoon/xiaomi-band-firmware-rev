// FUN_0c90f138 @ 0xc90f138  (thumb)

undefined4 FUN_0c90f138(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = (**(code **)(*(int *)param_1[0xb9] + 0x18))();
  if (iVar1 == 0) {
    func_0x0ca005e8(param_1[0xb1],0,0xff);
    func_0x0ca005e8(param_1[0xb3],0,0xff);
    return 0;
  }
  if (uRam2013d620 != 0) {
    uVar3 = uRam2013d620 - 1;
    if ((uRam2013d620 & uVar3) == 0) {
      uVar5 = param_2 & uVar3;
    }
    else {
      uVar5 = param_2 - uRam2013d620 * param_2;
    }
    piVar4 = *(int **)(iRam2013d61c + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d620 & uVar3) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c90f1b4;
          }
          else if (uVar5 != (uVar3 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        do {
          uVar3 = piVar4[1];
          if (param_2 == uVar3) {
            if (piVar4[2] == param_2) goto LAB_0c90f1b4;
          }
          else {
            if (uRam2013d620 <= uVar3) {
              uVar3 = uVar3 - uRam2013d620 * (uVar3 / uRam2013d620);
            }
            if (uVar5 != uVar3) break;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
  }
LAB_0c90f156:
  uVar2 = FUN_0c8c7a9c(param_1,param_2);
  return uVar2;
LAB_0c90f1b4:
  if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
    uVar3 = piVar4[6];
  }
  else {
    uVar3 = (uint)(*(byte *)(piVar4 + 5) >> 1);
  }
  if (uVar3 != 0) {
    if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
      iVar1 = piVar4[7];
    }
    else {
      iVar1 = (int)piVar4 + 0x15;
    }
    iVar1 = (**(code **)(*param_1 + 0xec))(param_1,param_2,iVar1,piVar4 + 3);
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
        iVar1 = piVar4[7];
      }
      else {
        iVar1 = (int)piVar4 + 0x15;
      }
      (*(code *)piVar4[3])(param_1,iVar1);
    }
    return 0;
  }
  goto LAB_0c90f156;
}


