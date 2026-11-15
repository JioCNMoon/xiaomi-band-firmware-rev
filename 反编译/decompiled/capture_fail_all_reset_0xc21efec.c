/* capture_fail_all_reset @ 0xc21efec */

/* WARNING: Control flow encountered bad instruction data */

void capture_fail_all_reset(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 uStack_9;
  
  iVar1 = func_0x0c21ea8c();
  iVar1 = func_0x0c221ab4(iVar1 + 800,0);
  if (iVar1 == 0) {
    *(undefined1 *)(unaff_r7 + 7) = 0x2a;
    do {
      iVar1 = func_0x0c21ea8c();
      iVar1 = func_0x0c112694(*(undefined4 *)(iVar1 + 0x324),unaff_r7 + 7,1);
      if (-1 < iVar1) {
        return;
      }
      piVar2 = (int *)func_0x0c124610();
    } while (*piVar2 == 4);
    func_0x0c1241d4(uRam0c21f03c,0x5e,0);
  }
  uVar3 = 0;
  func_0x0c1241d4(uRam0c21f03c,0x5b);
  *(undefined4 *)(unaff_r4 + 0x2cc) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x2d0) = in_r12;
  iVar1 = func_0x0c21ea8c();
  if ((*(int *)(iVar1 + 800) == -1) && (iVar1 = func_0x0c129bb4(0,0,uRam0c21f100), iVar1 != 0)) {
    func_0x0c1241d4(uRam0c21f104,0x3d,0);
  }
  else {
    iVar1 = func_0x0c21ea8c();
    if (*(int *)(iVar1 + 800) != -1) {
      iVar1 = func_0x0c21ea8c();
      sport_history(*(undefined4 *)(iVar1 + 800));
      iVar1 = func_0x0c21ea8c();
      *(undefined4 *)(iVar1 + 800) = 0xffffffff;
    }
    iVar1 = func_0x0c21ea8c();
    if (*(int *)(iVar1 + 0x324) != -1) {
      iVar1 = func_0x0c21ea8c();
      func_0x0c21bfac(*(undefined4 *)(iVar1 + 0x324));
      iVar1 = func_0x0c21ea8c();
      *(undefined4 *)(iVar1 + 0x324) = 0xffffffff;
    }
    iVar1 = func_0x0c21ea8c();
    iVar1 = func_0x0c221ab4(iVar1 + 800,0);
    if (iVar1 != 0) goto code_r0x0c21f0f6;
    uStack_9 = 0x2a;
    do {
      iVar1 = func_0x0c21ea8c();
      iVar1 = func_0x0c112694(*(undefined4 *)(iVar1 + 0x324),&uStack_9,1);
      if (-1 < iVar1) {
        return;
      }
      piVar2 = (int *)func_0x0c124610();
    } while (*piVar2 == 4);
  }
  func_0x0c1241d4(uRam0c21f104,0x5e,0);
code_r0x0c21f0f6:
  func_0x0c1241d4(uRam0c21f104,0x5b,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

