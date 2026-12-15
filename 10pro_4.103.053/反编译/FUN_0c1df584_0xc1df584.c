// FUN_0c1df584 @ 0xc1df584  (thumb)

void FUN_0c1df584(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1a8;
  char cStack_1a4;
  undefined1 auStack_1a0 [64];
  undefined1 auStack_160 [328];
  
  uVar1 = FUN_0c1d9534();
  iVar2 = FUN_0c280380(uVar1,auStack_160,param_1,0,0);
  if (-1 < iVar2) {
    while (iVar2 = FUN_0c27b7e0(auStack_160,&uStack_1a8), iVar2 != -0xfff) {
      while (((cStack_1a4 == '\x01' &&
              (uVar3 = FUN_0ca46938(auStack_1a0,0x40,0x2cc2c19c,param_1,uStack_1a8), uVar3 < 0x40))
             && (iVar2 = func_0x0c597140(auStack_1a0,param_2), iVar2 != 0))) {
        FUN_0c1df46c(auStack_1a0);
        iVar2 = FUN_0c27b7e0(auStack_160,&uStack_1a8);
        if (iVar2 == -0xfff) goto LAB_0c1df5fe;
      }
    }
  }
LAB_0c1df5fe:
  FUN_0c27f214(auStack_160);
  return;
}


