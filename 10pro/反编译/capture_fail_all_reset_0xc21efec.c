// capture_fail_all_reset @ 0xc21efec  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void capture_fail_all_reset(void)

{
  int iVar1;
  int *piVar2;
  undefined1 uStack_9;
  
  iVar1 = func_0x0c21ea38();
  if ((*(int *)(iVar1 + 800) == -1) && (iVar1 = func_0x0c129b60(0,0,&UNK_0c2def4d), iVar1 != 0)) {
    func_0x0c124180(0x2cb3e9e4,0x3d,0);
  }
  else {
    iVar1 = func_0x0c21ea38();
    if (*(int *)(iVar1 + 800) != -1) {
      iVar1 = func_0x0c21ea38();
      func_0x0c21bf58(*(undefined4 *)(iVar1 + 800));
      iVar1 = func_0x0c21ea38();
      *(undefined4 *)(iVar1 + 800) = 0xffffffff;
    }
    iVar1 = func_0x0c21ea38();
    if (*(int *)(iVar1 + 0x324) != -1) {
      iVar1 = func_0x0c21ea38();
      func_0x0c21bf58(*(undefined4 *)(iVar1 + 0x324));
      iVar1 = func_0x0c21ea38();
      *(undefined4 *)(iVar1 + 0x324) = 0xffffffff;
    }
    iVar1 = func_0x0c21ea38();
    iVar1 = func_0x0c221a60(iVar1 + 800,0);
    if (iVar1 != 0) goto LAB_0c21f0a2;
    uStack_9 = 0x2a;
    do {
      iVar1 = func_0x0c21ea38();
      iVar1 = func_0x0c112640(*(undefined4 *)(iVar1 + 0x324),&uStack_9,1);
      if (-1 < iVar1) {
        return;
      }
      piVar2 = (int *)func_0x0c1245bc();
    } while (*piVar2 == 4);
  }
  func_0x0c124180(0x2cb3e9e4,0x5e,0);
LAB_0c21f0a2:
  func_0x0c124180(0x2cb3e9e4,0x5b,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


