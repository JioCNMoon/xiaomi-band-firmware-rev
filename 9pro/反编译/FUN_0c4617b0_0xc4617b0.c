// FUN_0c4617b0 @ 0xc4617b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4617b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [36];
  
  FUN_0c03bacc();
  FUN_0c45ba94(param_3 + 0x20,0);
  FUN_0c068350(auStack_60,0x20,0x2c69f863,param_3);
  FUN_0c068350(auStack_40,0x20,0x2c69f863,param_3 + 0x14);
  uStack_64 = 0;
  puStack_6c = auStack_60;
  puStack_68 = auStack_40;
  iVar1 = FUN_0c0400bc(param_1,param_2,0,0x1800,&UNK_0c0c2b81,&puStack_6c);
  if (0 < iVar1) {
    *(int *)(param_3 + 0x14) = iVar1;
    FUN_0c03b900();
    return;
  }
  FUN_0c064b8a(0x2c77f5ed,0x108,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


