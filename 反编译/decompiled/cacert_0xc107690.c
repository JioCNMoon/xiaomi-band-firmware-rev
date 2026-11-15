/* cacert @ 0xc107690 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 cacert(void)

{
  undefined4 uVar1;
  int *in_r3;
  code *pcVar2;
  char in_OV;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar2 = *(code **)(*(int *)(*in_r3 + 4) + 0x10);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffda;
}

