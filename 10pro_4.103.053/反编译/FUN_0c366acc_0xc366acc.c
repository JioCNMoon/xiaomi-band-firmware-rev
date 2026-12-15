// FUN_0c366acc @ 0xc366acc  (thumb)

void FUN_0c366acc(int param_1)

{
  int iVar1;
  int iStack_c;
  
  iStack_c = *(int *)(param_1 + 0x14);
  if (*(int *)(iStack_c + 0xec) != 0) {
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cc00ba4,0x2cda16fc);
    }
    FUN_0c3485bc(uRam20102dac,&iStack_c,*(undefined4 *)(iStack_c + 0xec));
    *(undefined4 *)(iStack_c + 0xec) = 0;
  }
  return;
}


