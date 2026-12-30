// FUN_0c21e9b4 @ 0xc21e9b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c21e9b4(void)

{
  int iVar1;
  undefined4 in_r12;
  undefined8 uVar2;
  
  iRam201033ac = FUN_0c1354a8(&UNK_0c2de9e1);
  if (-1 < iRam201033ac) {
    return;
  }
  uVar2 = FUN_0c124180(0x2cb3e9b4,0x222,0);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  *(int *)(iVar1 + 0xb4) = (int)uVar2;
  *(undefined4 *)(iVar1 + 0xb8) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


