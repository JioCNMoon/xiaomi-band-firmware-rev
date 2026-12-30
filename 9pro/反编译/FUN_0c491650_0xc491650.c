// FUN_0c491650 @ 0xc491650  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c491650(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 << 0x1f < 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 1) == '\0') {
    *(undefined1 *)((int)param_1 + 1) = 1;
    return 1;
  }
  uVar1 = FUN_0c4909b8(4);
  FUN_0c4916c0();
  FUN_0c49158c(uVar1,0x2c79fb98,&UNK_0c511691);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


