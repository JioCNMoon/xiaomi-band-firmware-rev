// FUN_0c4faa8e @ 0xc4faa8e  (thumb)

char FUN_0c4faa8e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [36];
  
  func_0x0c4349c0(acStack_50 + param_3,0);
  acStack_50[3] = '\0';
  uStack_44 = 0;
  func_0x0c4349c0(auStack_40,0);
  uStack_4c = 0x14;
  uStack_48 = 0;
  do {
    iVar1 = FUN_0c4fadd8(param_1,&uStack_48,auStack_30,acStack_50 + 3);
    if (iVar1 == 0) {
      uVar2 = 0x2c7c29ae;
LAB_0c4faacc:
      FUN_0c201738(uVar2);
      return '\0';
    }
    iVar1 = FUN_0c4faea6(&uStack_44,&uStack_4c,auStack_30);
    if (iVar1 == 0) {
      uVar2 = 0x2c7c29f0;
      goto LAB_0c4faacc;
    }
    iVar1 = FUN_0c2016c4(&uStack_44,uStack_4c);
    if (iVar1 == 0) {
      uVar2 = 0x2c7c2a29;
      goto LAB_0c4faacc;
    }
    if (acStack_50[3] != '\0') {
      return acStack_50[3];
    }
  } while( true );
}


