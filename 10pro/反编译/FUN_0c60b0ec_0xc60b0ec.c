// FUN_0c60b0ec @ 0xc60b0ec  (thumb)

int FUN_0c60b0ec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar3 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar3[2] != '\x16') {
          iVar5 = *piVar3;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar5 + 6)) {
            piVar3 = (int *)(iVar5 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60b106;
          }
        }
LAB_0c60b15a:
        bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
        iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
        goto joined_r0x0c60b16a;
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar3 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar3) goto LAB_0c60b15a;
  }
LAB_0c60b106:
  bVar1 = *(byte *)(piVar3 + 2);
  iVar5 = *piVar3;
joined_r0x0c60b16a:
  if ((bVar1 & 0x3f) == 6) {
    if (*(uint *)(*(int *)(iVar5 + 0xc) + 0xc) <= param_3 - 1U) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + (param_3 + 0x1fffffff) * 8);
    puVar6 = *(undefined8 **)(*(int *)(iVar5 + (param_3 + 3) * 4) + 8);
    if (iVar2 == 0) {
      iVar2 = 0x2cc048ec;
    }
    else {
      iVar2 = iVar2 + 0x10;
    }
  }
  else {
    if (((bVar1 & 0x3f) != 0x26) || ((uint)*(byte *)(iVar5 + 6) <= param_3 - 1U)) {
      return 0;
    }
    iVar2 = 0x2cb31d9c;
    puVar6 = (undefined8 *)(iVar5 + param_3 * 0x10);
  }
  puVar4 = *(undefined8 **)(param_1 + 0xc);
  *puVar4 = *puVar6;
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar6 + 1);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return iVar2;
}


