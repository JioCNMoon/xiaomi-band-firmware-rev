// FUN_0c14318c @ 0xc14318c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c14318c(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c142610(0x2cb4ac94,0x2cb47aa8,1);
  Image();
  FUN_0c14a9f8();
  uVar1 = FUN_0c142364();
  iVar2 = FUN_0c148ad8(0x2cb2b7f8,2,0xf0,0,0x2800,&UNK_0c2030c5,0,uVar1);
  if (0 < iVar2) {
    return 0;
  }
  FUN_0c124180(0x2cb2b7d4,0x1b7,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


