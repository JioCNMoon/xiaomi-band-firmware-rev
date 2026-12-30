// FUN_0c5bd7fc @ 0xc5bd7fc  (thumb)

void FUN_0c5bd7fc(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd40354);
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = iVar1;
    FUN_0c130d20(4,0x2cbf003c,0x2cbe9948,0x2cd40354,iVar1);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cbf0054,0x2cbe9948,0x2cd40354,iVar2);
      iVar1 = FUN_0c65f38c();
      if (iVar1 == 1) {
        uRam20120184 = 0;
        uRam20120180 = 0x103;
        iVar1 = FUN_0c6751c4(iRam201202ac + 0x58,0x26);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cbefdb4,0x2cbe9948,0x2cd40354,iVar2);
        }
      }
    }
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40354,0x2cb3b368);
  return;
}


