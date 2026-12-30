// FUN_0c2be434 @ 0xc2be434  (thumb)

void FUN_0c2be434(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_7c [108];
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x70);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 0x74) != 0)) && (param_1 != iVar2)) &&
       (iVar1 = FUN_0c1261bc(auStack_7c), iVar1 == 0)) {
      *(undefined1 **)(param_1 + 0x70) = auStack_7c;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined **)(param_1 + 0x6c) = &UNK_0c1e61d3;
      FUN_0c2bea8c(param_1,iVar2);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}


