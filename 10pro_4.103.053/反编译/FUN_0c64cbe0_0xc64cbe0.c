// FUN_0c64cbe0 @ 0xc64cbe0  (thumb)

void FUN_0c64cbe0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    FUN_0c64c924(iVar2,1);
    uVar3 = *(undefined4 *)(iVar2 + 0x60);
    uVar4 = *(undefined4 *)(iVar2 + 100);
    *(undefined1 *)(iVar2 + 0x5c) = 4;
    uStack_1c = 3;
    iVar1 = FUN_0c8fadf4();
    iVar1 = iVar1 - *(int *)(iVar2 + 0x68);
    FUN_0c8fa7bc(0x16,iVar1,uVar3,uVar4,iVar1,&uStack_1c,1);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c595ea0();
    }
    (*(code *)0x1c065829)(iVar2 + 0x28,1);
    return;
  }
  return;
}


