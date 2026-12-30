// FUN_0c71f9ac @ 0xc71f9ac  (thumb)

short FUN_0c71f9ac(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar3 + 0xf0));
  iVar2 = *(int *)(param_1 + 0x6c);
  if (param_1 + 0x68 != iVar2) {
    sVar1 = 0;
    do {
      iVar2 = *(int *)(iVar2 + 4);
      sVar1 = sVar1 + 1;
    } while (param_1 + 0x68 != iVar2);
    FUN_0c642850(*(undefined4 *)(iVar3 + 0xf0));
    return sVar1;
  }
  FUN_0c642850(*(undefined4 *)(iVar3 + 0xf0));
  return 0;
}


