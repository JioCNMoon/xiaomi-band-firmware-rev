// FUN_0c97d4c0 @ 0xc97d4c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c97d4c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    FUN_0c983d1c(0x2ce0f254,0x2ccef1e4,*(undefined1 *)(*(int *)(param_1 + 0x28) + 2),
                 *(undefined1 *)(param_1 + 0xa1),param_3);
    *(char *)(param_1 + 0xa5) = (char)param_3;
    FUN_0ca6c144(0,param_1 + 0x30,&UNK_0c97da41,param_1,0);
    return 0;
  }
  FUN_0ca3dfe4(0x2cceefa8,0x5f6,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


