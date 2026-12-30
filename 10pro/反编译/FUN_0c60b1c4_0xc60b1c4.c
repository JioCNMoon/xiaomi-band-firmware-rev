// FUN_0c60b1c4 @ 0xc60b1c4  (thumb)

int FUN_0c60b1c4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar2 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar2[2] != '\x16') {
          iVar4 = *piVar2;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            piVar2 = (int *)(iVar4 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60b1da;
          }
        }
LAB_0c60b244:
        bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
        iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
        goto joined_r0x0c60b254;
      }
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar2 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar2) goto LAB_0c60b244;
  }
LAB_0c60b1da:
  bVar1 = *(byte *)(piVar2 + 2);
  iVar4 = *piVar2;
joined_r0x0c60b254:
  if ((bVar1 & 0x3f) == 6) {
    piVar2 = (int *)(iVar4 + 0xc);
    if (*(uint *)(*piVar2 + 0xc) <= param_3 - 1U) {
      return 0;
    }
    iVar4 = *(int *)(iVar4 + (param_3 + 3) * 4);
    iVar5 = *(int *)(*(int *)(*piVar2 + 0x3c) + (param_3 + 0x1fffffff) * 8);
    piVar2 = *(int **)(iVar4 + 8);
    if (iVar5 == 0) {
      iVar5 = 0x2cc048ec;
    }
    else {
      iVar5 = iVar5 + 0x10;
    }
  }
  else {
    if ((bVar1 & 0x3f) != 0x26) {
      return 0;
    }
    if ((uint)*(byte *)(iVar4 + 6) <= param_3 - 1U) {
      return 0;
    }
    iVar5 = 0x2cb31d9c;
    piVar2 = (int *)(iVar4 + param_3 * 0x10);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar3 + -0x10;
  *(undefined8 *)piVar2 = *(undefined8 *)(iVar3 + -0x10);
  bVar1 = *(byte *)(iVar3 + -8);
  *(byte *)(piVar2 + 2) = bVar1;
  if ((((int)((uint)bVar1 << 0x19) < 0) && ((int)((uint)*(byte *)(iVar4 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*piVar2 + 5) & 0x18) != 0)) {
    FUN_0c616200();
  }
  return iVar5;
}


