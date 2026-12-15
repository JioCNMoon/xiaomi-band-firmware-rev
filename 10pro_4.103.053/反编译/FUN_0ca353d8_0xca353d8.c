// FUN_0ca353d8 @ 0xca353d8  (thumb)

undefined4 FUN_0ca353d8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cStack_1d;
  undefined1 auStack_1c [8];
  
  iVar1 = FUN_0ca351c4();
  if ((iVar1 == 1) && (*(int *)(param_1 + 0xec) == 0)) {
    uVar2 = *(uint *)(param_1 + 0xfc);
    uVar3 = 1;
    if (uVar2 <= *(uint *)(param_1 + 0x100)) {
      do {
        FUN_0ca360f8(param_1,uVar2,&cStack_1d,auStack_1c);
        if ((cStack_1d != '\t') && (cStack_1d != '\x03')) {
          FUN_0ca36110(param_1,uVar2);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 <= *(uint *)(param_1 + 0x100));
      return 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


