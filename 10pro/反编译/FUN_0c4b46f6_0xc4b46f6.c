// FUN_0c4b46f6 @ 0xc4b46f6  (thumb)

void FUN_0c4b46f6(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cStack_11;
  
  pcVar2 = *(char **)(param_1 + 8);
  FUN_0c130d20(6,0x2cbaf758,0x2cb3b960,0x2cd262dc,*pcVar2);
  cStack_11 = *pcVar2;
  if (cStack_11 == '\x01') {
    FUN_0c4b4834(5,&cStack_11);
    return;
  }
  if (cStack_11 == '\x02') {
    iVar1 = FUN_0c4b4944();
    if (iVar1 != 6) {
      cStack_11 = '\0';
      FUN_0c4b4834(6,&cStack_11);
      return;
    }
    FUN_0c4b4834(6,0);
    FUN_0c4b4414();
  }
  else if (cStack_11 == '\0') {
    uRam201136c8 = *(undefined4 *)(pcVar2 + 1);
    uRam201136cc = *(undefined2 *)(pcVar2 + 5);
    FUN_0c4b435c();
    setlocale();
    monetary();
    FUN_0c4b4834(3,0);
    return;
  }
  return;
}


