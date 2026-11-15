//  @ 0xc048628  (thumb)

int FUN_0c048628(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_r6;
  
  if ((param_1 != 0) && (unaff_r6 = *(int *)(param_1 + 0x10), unaff_r6 != 0)) goto LAB_0c048640;
  uVar3 = 0x148;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c5da973,uVar3,0);
LAB_0c048640:
      piVar5 = *(int **)(unaff_r6 + 0x1c);
      if ((piVar5 != (int *)0x0) && (iVar4 = *piVar5, iVar4 != 0)) break;
      uVar3 = 0x14b;
    }
    iVar2 = func_0x0c069dfc(iVar4 + 0xc4);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*(short *)(unaff_r6 + 0xc) == 1) {
      if (((char)piVar5[0xe] != '\0') && (*(char *)(iVar4 + 0xb0) != '\0')) {
        *(undefined1 *)(iVar4 + 0xb2) = 1;
      }
      func_0x0c2fa16c(piVar5 + 2);
      func_0x0c2fa16c(piVar5 + 8);
    }
    sVar1 = *(short *)(iVar4 + 0xb4);
    if (sVar1 != 0) break;
    uVar3 = 0x170;
  }
  if ((sVar1 == 1) && (*(char *)(iVar4 + 0xb2) != '\0')) {
    FUN_0c0485bc(iVar4);
  }
  else {
    *(short *)(iVar4 + 0xb4) = sVar1 + -1;
    func_0x0c069e8c(iVar4 + 0xc4);
  }
  return 0;
}


