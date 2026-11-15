//  @ 0xc356c14  (thumb)

bool FUN_0c356c14(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char in_ZR;
  bool bVar6;
  
  if (in_ZR != '\0') {
    func_0x0c35f0d4();
  }
  iVar3 = unaff_r8 + 8;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x80);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r5 + 0x7c);
  iVar2 = FUN_0c352708(iVar3,unaff_r7 + 0x38);
  if (iVar2 != 0) {
    iVar2 = func_0x0c35c486();
    if (((iVar2 == 0) || (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0xc))) ||
       (iVar2 = FUN_0c352708(iVar3,unaff_r7 + 0x38), iVar2 == 0)) {
      piVar4 = *(int **)(unaff_r8 + 8);
      *(int *)(unaff_r7 + 0xc) = unaff_r8 + 0xc;
      while (piVar4 != *(int **)(unaff_r7 + 0xc)) {
        if ((piVar4[4] == *(int *)(unaff_r7 + 0x38)) ||
           ((iVar2 = func_0x0c35c486(), iVar2 == 0 && (piVar4[4] == *(int *)(unaff_r7 + 8))))) {
          iVar2 = piVar4[6];
          for (iVar3 = piVar4[5]; iVar3 != iVar2; iVar3 = iVar3 + 8) {
            *(int *)(unaff_r7 + 4) = iVar2;
            func_0x0c3768a8();
            iVar2 = *(int *)(unaff_r7 + 4);
          }
        }
        piVar1 = (int *)piVar4[1];
        piVar5 = piVar4;
        if ((int *)piVar4[1] == (int *)0x0) {
          do {
            piVar4 = (int *)piVar5[2];
            bVar6 = piVar5 != (int *)*piVar4;
            piVar5 = piVar4;
          } while (bVar6);
        }
        else {
          do {
            piVar4 = piVar1;
            piVar1 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
        }
      }
    }
    else {
      piVar4 = (int *)FUN_0c354e2c(iVar3);
      iVar3 = piVar4[1];
      for (iVar2 = *piVar4; iVar2 != iVar3; iVar2 = iVar2 + 8) {
        func_0x0c3768a8();
      }
    }
    if (*(char *)(unaff_r5 + 0x4c) == '\0') {
      iVar2 = func_0x0c14dac4();
      if (iVar2 == 0) {
        *(undefined1 *)(unaff_r5 + 0x4c) = 1;
      }
      else {
        func_0x0c35e5e0(3,0x2c70aab6,0x2c70aa97,0xe5);
      }
    }
  }
  return param_1 == 1;
}


