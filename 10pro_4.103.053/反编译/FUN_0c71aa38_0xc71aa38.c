// FUN_0c71aa38 @ 0xc71aa38  (thumb)

void FUN_0c71aa38(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_dc [144];
  undefined4 uStack_4c;
  
  iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc7e55c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e564,0x2cc7e328,0x2cdd6fa0);
  }
  else {
    while (iVar2 = FUN_0c71a6c4(auStack_dc,iVar1), iVar2 != 0) {
      while( true ) {
        uStack_e8 = uStack_4c;
        uStack_e4 = 0;
        iVar2 = FUN_0ca52f6c(&uStack_e8);
        if (iVar2 == 0) break;
        FUN_0c719470();
        iVar2 = FUN_0c71a6c4(auStack_dc,iVar1);
        if (iVar2 == 0) goto LAB_0c71aa7c;
      }
    }
LAB_0c71aa7c:
    FUN_0ca47014(iVar1);
  }
  return;
}


