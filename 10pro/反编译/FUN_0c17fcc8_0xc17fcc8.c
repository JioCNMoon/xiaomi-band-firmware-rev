// FUN_0c17fcc8 @ 0xc17fcc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c17fcc8(int param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2e908,0x77,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    iVar1 = FUN_0c112640(*(int *)(param_1 + 0x10),auStack_11,1);
    do {
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0c1245bc();
        if (*piVar2 != 4) {
          return;
        }
      }
      else if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_0c112640(*(undefined4 *)(param_1 + 0x10),auStack_11,1);
    } while( true );
  }
  return;
}


