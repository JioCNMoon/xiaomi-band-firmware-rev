// FUN_0c5acb88 @ 0xc5acb88  (thumb)

void FUN_0c5acb88(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (undefined1)param_2;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 200) = uVar2;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x30) = uVar2;
  iVar3 = *(int *)(param_1 + 0xc);
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x30);
  if (*(byte *)(iVar3 + 0x28) < bVar1) {
    *(byte *)(iVar3 + 0x28) = bVar1;
    iVar3 = *(int *)(param_1 + 0xc);
  }
  else if (bVar1 < *(byte *)(iVar3 + 0x29)) {
    *(byte *)(iVar3 + 0x29) = bVar1;
    iVar3 = *(int *)(param_1 + 0xc);
  }
  iVar4 = *(int *)(iVar3 + 0x14);
  if (param_2 < 0x1e) {
    *(int *)(iVar3 + 0xb4) = (*(int *)(iVar3 + 0xb4) + iVar4) - *(int *)(param_1 + 0x60);
    if ((*(byte *)(iVar3 + 0xc4) == 0) || (*(byte *)(iVar3 + 0xc4) < param_2)) {
      *(undefined1 *)(iVar3 + 0xc4) = uVar2;
      iVar3 = *(int *)(param_1 + 0xc);
      goto LAB_0c5acbd0;
    }
  }
  else if (param_2 - 0x1e < 0x14) {
    *(int *)(iVar3 + 0xb8) = (*(int *)(iVar3 + 0xb8) + iVar4) - *(int *)(param_1 + 0x60);
    if ((*(byte *)(iVar3 + 0xc5) == 0) || (*(byte *)(iVar3 + 0xc5) < param_2)) {
      *(undefined1 *)(iVar3 + 0xc5) = uVar2;
      iVar3 = *(int *)(param_1 + 0xc);
      goto LAB_0c5acbd0;
    }
  }
  else if (param_2 - 0x32 < 0x14) {
    *(int *)(iVar3 + 0xbc) = (*(int *)(iVar3 + 0xbc) + iVar4) - *(int *)(param_1 + 0x60);
    if ((*(byte *)(iVar3 + 0xc6) == 0) || (*(byte *)(iVar3 + 0xc6) < param_2)) {
      *(undefined1 *)(iVar3 + 0xc6) = uVar2;
      iVar3 = *(int *)(param_1 + 0xc);
      goto LAB_0c5acbd0;
    }
  }
  else {
    if (0x1e < param_2 - 0x46) goto LAB_0c5acbd0;
    *(int *)(iVar3 + 0xc0) = (iVar4 + *(int *)(iVar3 + 0xc0)) - *(int *)(param_1 + 0x60);
    if ((*(byte *)(iVar3 + 199) == 0) || (*(byte *)(iVar3 + 199) < param_2)) {
      *(undefined1 *)(iVar3 + 199) = uVar2;
    }
  }
  iVar3 = *(int *)(param_1 + 0xc);
LAB_0c5acbd0:
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


