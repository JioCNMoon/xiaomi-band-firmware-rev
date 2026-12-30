// FUN_0c60a6d8 @ 0xc60a6d8  (thumb)

void FUN_0c60a6d8(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar5 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar5[2] != '\x16') {
          iVar2 = *piVar5;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
            piVar5 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60a6f6;
          }
        }
LAB_0c60a74c:
        iVar6 = *(int *)(param_1 + 0x10);
        iVar2 = FUN_0c61d7cc(param_1,param_3);
        cVar1 = *(char *)(iVar6 + 0x40);
        piVar5 = (int *)(iVar6 + 0x38);
        goto joined_r0x0c60a75e;
      }
      piVar5 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      piVar5 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar5 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar5) goto LAB_0c60a74c;
  }
LAB_0c60a6f6:
  iVar2 = FUN_0c61d7cc(param_1,param_3);
  cVar1 = (char)piVar5[2];
joined_r0x0c60a75e:
  if (cVar1 == 'E') {
    puVar7 = (undefined4 *)FUN_0c61dd58(*piVar5,iVar2);
    if ((*(byte *)(puVar7 + 2) & 0xf) != 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + -0xc);
      *puVar7 = *(undefined4 *)(iVar2 + -0x10);
      puVar7[1] = uVar3;
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(iVar2 + -8);
      iVar2 = *(int *)(param_1 + 0xc);
      if ((((int)((uint)*(byte *)(iVar2 + -8) << 0x19) < 0) &&
          ((int)((uint)*(byte *)(*piVar5 + 5) << 0x1a) < 0)) &&
         ((*(byte *)(*(int *)(iVar2 + -0x10) + 5) & 0x18) != 0)) {
        FUN_0c61632c(param_1);
        iVar2 = *(int *)(param_1 + 0xc);
      }
      *(int *)(param_1 + 0xc) = iVar2 + -0x10;
      return;
    }
  }
  else {
    puVar7 = (undefined4 *)0x0;
  }
  piVar4 = *(int **)(param_1 + 0xc);
  *piVar4 = iVar2;
  *(byte *)(piVar4 + 2) = *(byte *)(iVar2 + 4) | 0x40;
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar2 + 0x10;
  FUN_0c6202f8(param_1,piVar5,iVar2,iVar2 + -0x10,puVar7);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}


