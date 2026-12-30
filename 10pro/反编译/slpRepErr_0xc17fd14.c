// slpRepErr @ 0xc17fd14  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint slpRepErr(int param_1)

{
  int iVar1;
  int *piVar2;
  byte abStack_11 [5];
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2e908,0x3f,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    iVar1 = FUN_0c11129c(*(undefined4 *)(param_1 + 0xc),abStack_11,1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (-1 < iVar1) break;
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 != 4) {
      return 0xffffffff;
    }
  }
  return (uint)abStack_11[0];
}


