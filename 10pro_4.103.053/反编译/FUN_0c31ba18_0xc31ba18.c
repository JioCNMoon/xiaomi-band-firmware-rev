// FUN_0c31ba18 @ 0xc31ba18  (thumb)

void FUN_0c31ba18(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_7c [108];
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x70);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 0x74) != 0)) && (param_1 != iVar2)) &&
       (iVar1 = FUN_0ca41f10(auStack_7c), iVar1 == 0)) {
      *(undefined1 **)(param_1 + 0x70) = auStack_7c;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0xca41f27;
      FUN_0c31c09c(param_1,iVar2);
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}


