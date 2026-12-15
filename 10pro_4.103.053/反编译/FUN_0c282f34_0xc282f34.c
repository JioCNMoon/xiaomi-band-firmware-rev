// FUN_0c282f34 @ 0xc282f34  (thumb)

int FUN_0c282f34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c8 [320];
  undefined1 auStack_288 [632];
  
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    FUN_0ca7fe94(auStack_288);
    FUN_0ca79888(auStack_3c8);
    uVar1 = func_0x0c5975d8(0x2cbe61e0);
    iVar2 = FUN_0ca798d8(auStack_3c8,&UNK_0ca7ff11,auStack_288,0x2cbe61e0,uVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca7e2c8(param_1,param_1 + 0x7c,param_1 + 0x88,&UNK_0ca79ae1,auStack_3c8);
    }
    FUN_0ca798b0(auStack_3c8);
    FUN_0ca7fee4(auStack_288);
  }
  return iVar2;
}


