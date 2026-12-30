// FUN_0c757ef4 @ 0xc757ef4  (thumb)

undefined4 FUN_0c757ef4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c752144();
    *(undefined2 *)(iVar1 + 6) = 0x2012;
    *(undefined **)(iVar1 + 0xc) = &UNK_0c811a29;
    uVar2 = FUN_0c75216c(&UNK_0c816e39);
    return uVar2;
  }
  return 0x106;
}


