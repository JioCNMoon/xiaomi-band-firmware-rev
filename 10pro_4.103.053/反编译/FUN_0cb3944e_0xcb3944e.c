// FUN_0cb3944e @ 0xcb3944e  (thumb)

char FUN_0cb3944e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [36];
  
  func_0x0cbbb510(acStack_50 + param_3,0);
  acStack_50[3] = '\0';
  uStack_44 = 0;
  func_0x0cbbb510(auStack_40,0);
  uStack_4c = 0x14;
  uStack_48 = 0;
  do {
    iVar1 = FUN_0cb39798(param_1,&uStack_48,auStack_30,acStack_50 + 3);
    if (iVar1 == 0) {
      uVar2 = 0x2ce1c743;
LAB_0cb3948c:
      FUN_0c85756c(uVar2);
      return '\0';
    }
    iVar1 = FUN_0cb39866(&uStack_44,&uStack_4c,auStack_30);
    if (iVar1 == 0) {
      uVar2 = 0x2ce1c785;
      goto LAB_0cb3948c;
    }
    iVar1 = FUN_0c857350(&uStack_44,uStack_4c);
    if (iVar1 == 0) {
      uVar2 = 0x2ce1c7be;
      goto LAB_0cb3948c;
    }
    if (acStack_50[3] != '\0') {
      return acStack_50[3];
    }
  } while( true );
}


