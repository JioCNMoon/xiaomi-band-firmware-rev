/* quadraticOut @ 0xc9b45ea */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9b45f6) */

void quadraticOut(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  
  uVar4 = 0xa4;
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3 = (int *)(*(int **)(unaff_r6 + 8))[1];
  piVar2 = *(int **)(unaff_r6 + 8);
  while (piVar1 = piVar3, piVar2 != (int *)(unaff_r6 + 4)) {
    (**(code **)piVar2[2])((undefined4 *)piVar2[2],uVar4);
    if (piVar2[2] == 0) {
      iVar5 = *piVar2;
      *(int *)piVar2[1] = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      func_0x0c13904c(piVar2);
      uVar4 = extraout_r1_00;
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    else {
      func_0x0c13904c();
      iVar5 = *piVar2;
      *(int *)piVar2[1] = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      func_0x0c13904c(piVar2);
      uVar4 = extraout_r1;
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
  }
  func_0x0c144f5c();
  return;
}

