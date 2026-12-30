// create_messura @ 0xc60aa1c  (FUN_0c3a2658)

undefined4 create_messura(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        piVar5 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        piVar5 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar5[2] != '\x16') {
          iVar2 = *piVar5;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
            piVar5 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60aa36;
          }
        }
LAB_0c60aa8c:
        piVar5 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      piVar5 = piVar1 + param_2 * 4;
    }
  }
  else {
    piVar5 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (piVar1 <= piVar5) goto LAB_0c60aa8c;
  }
LAB_0c60aa36:
  uVar3 = *(byte *)(piVar1 + -2) & 0xf;
  uVar4 = *(byte *)(piVar5 + 2) & 0xf;
  if ((*(byte *)(piVar1 + -2) & 0xf) == 0) {
    if (uVar4 == 5) {
      *(uint *)(*piVar5 + 0x18) = uVar3;
      goto LAB_0c60aa6a;
    }
    if (uVar4 == 7) {
      *(uint *)(*piVar5 + 0xc) = uVar3;
      goto LAB_0c60aa6a;
    }
LAB_0c60aa52:
    *(uint *)(*(int *)(param_1 + 0x10) + uVar4 * 4 + 0x10c) = uVar3;
  }
  else {
    uVar3 = piVar1[-4];
    if (uVar4 == 5) {
      *(uint *)(*piVar5 + 0x18) = uVar3;
    }
    else {
      if (uVar4 != 7) goto LAB_0c60aa52;
      *(uint *)(*piVar5 + 0xc) = uVar3;
    }
    if (uVar3 != 0) {
      iVar2 = *piVar5;
      if (((int)((uint)*(byte *)(iVar2 + 5) << 0x1a) < 0) && ((*(byte *)(uVar3 + 5) & 0x18) != 0)) {
        func_0x0c616200(param_1);
        iVar2 = *piVar5;
      }
      func_0x0c6163f4(param_1,iVar2,uVar3);
    }
  }
LAB_0c60aa6a:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return 1;
}


