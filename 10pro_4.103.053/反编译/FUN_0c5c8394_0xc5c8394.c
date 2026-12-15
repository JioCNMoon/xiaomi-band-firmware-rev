// FUN_0c5c8394 @ 0xc5c8394  (thumb)

void FUN_0c5c8394(int param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(undefined2 *)(param_2 + 8);
  iVar3 = FUN_0c924c18(uVar1,1);
  if (iVar3 == 0) {
    if (*(char *)(param_1 + 0x39) != '\0') {
      FUN_0c54f124(param_1,0x2ce0a7f0,0,*(undefined4 *)(param_1 + 0x3c));
      *(undefined1 *)(param_1 + 0x39) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x78) = 0;
    FUN_0ca4ef40(6,0,0x2cc3ada4,0x2cc3aac8,uVar1);
    return;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      return;
    }
    iVar3 = FUN_0c561704(uVar1);
    cVar2 = *(char *)(param_1 + 0x39);
  }
  else {
    iVar3 = FUN_0c561704(uVar1);
    cVar2 = *(char *)(param_1 + 0x39);
  }
  if (cVar2 != '\0') {
    if (iVar3 == *(int *)(param_1 + 0x3c)) goto LAB_0c5c83d4;
    FUN_0c54f124(param_1,0x2ce0a7f0,0);
  }
  FUN_0c54f0a8(param_1,0x2ce0a7f0,0,0,iVar3);
  *(int *)(param_1 + 0x3c) = iVar3;
  *(undefined1 *)(param_1 + 0x39) = 1;
LAB_0c5c83d4:
  *(undefined1 *)(param_1 + 0x78) = 1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_28);
  *(ulonglong *)(param_1 + 0x80) = CONCAT44(uStack_24,uStack_28);
  FUN_0ca4ef40(6,0,0x2cc3adc8,0x2cc3aac8,uVar1,*(undefined4 *)(param_1 + 0x3c));
  return;
}


