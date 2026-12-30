// FUN_0c302d14 @ 0xc302d14  (thumb)

void FUN_0c302d14(int param_1)

{
  int iVar1;
  int iStack_c;
  
  iStack_c = *(int *)(param_1 + 0x14);
  if (*(int *)(iStack_c + 0xc0) != 0) {
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb57268,0x2ccfffec);
    }
    FUN_0c2e9770(uRam20104798,&iStack_c,*(undefined4 *)(iStack_c + 0xc0));
    *(undefined4 *)(iStack_c + 0xc0) = 0;
  }
  return;
}


