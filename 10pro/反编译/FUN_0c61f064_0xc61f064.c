// FUN_0c61f064 @ 0xc61f064  (thumb)

void FUN_0c61f064(int param_1,int *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  iVar2 = param_2[6];
  if (param_4 < 0) {
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4 <= iVar2) {
      iVar1 = *(int *)(param_1 + 0x20);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c6165e4();
      }
      FUN_0c612564(param_1,iVar2,1);
      param_3 = (undefined8 *)((int)param_3 + (*(int *)(param_1 + 0x20) - iVar1));
    }
    *(undefined8 **)(param_1 + 0xc) = param_3 + iVar2 * 2;
    param_4 = iVar2;
  }
  if (param_4 < 1) {
    return;
  }
  if (iVar2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    puVar3 = param_3;
    do {
      puVar4 = (undefined8 *)((int)puVar3 + *param_2 + (iVar2 * -0x10 - (int)param_3));
      *puVar3 = *puVar4;
      iVar1 = iVar1 + 1;
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar4 + 1);
      if (param_4 == iVar1) {
        return;
      }
      puVar3 = puVar3 + 2;
    } while (iVar2 != iVar1);
    if (param_4 <= iVar1) {
      return;
    }
  }
  param_3 = param_3 + iVar1 * 2;
  do {
    iVar1 = iVar1 + 1;
    *(undefined1 *)(param_3 + 1) = 0;
    param_3 = param_3 + 2;
  } while (iVar1 < param_4);
  return;
}


