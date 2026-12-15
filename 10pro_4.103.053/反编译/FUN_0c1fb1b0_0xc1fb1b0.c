// FUN_0c1fb1b0 @ 0xc1fb1b0  (thumb)

undefined4 FUN_0c1fb1b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_74 [104];
  
  iVar1 = FUN_0c957214(0x2ccef474,0x2cbd6f84,auStack_74,0);
  if (iVar1 == 0) {
    FUN_0ca46c20(auStack_74,0x2cc37c98,0x20100bc8);
  }
  else {
    FUN_0c983d6c(0x2ce0f1b8,0x2cbd7178,iVar1);
  }
  iVar1 = FUN_0c957214(0x2ccef474,0x2cbd6f90,0x20100b98,0x30);
  if (iVar1 < 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cbd7194);
  }
  if (iRam200d24ac == param_1) {
    uVar2 = 0x200d2450;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


