/* pinnedpubkey @ 0xc136758 */

int pinnedpubkey(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *unaff_r4;
  int *unaff_r5;
  code *unaff_r6;
  int unaff_r8;
  undefined8 uVar7;
  
  while( true ) {
    if ((unaff_r6 != (code *)0x0) &&
       (iVar1 = (*unaff_r6)(0,unaff_r4,unaff_r4[1],unaff_r4[2]), iVar1 < 0)) {
      func_0x0c130d74(3,uRam0c1367a8,uRam0c1367a4);
    }
    unaff_r5[2] = unaff_r5[2] + -1;
    func_0x0c13904c(unaff_r4);
    unaff_r4 = (int *)*unaff_r5;
    if (unaff_r4 == (int *)0x0) break;
    iVar1 = *unaff_r4;
    *unaff_r5 = iVar1;
    if (iVar1 == 0) {
      unaff_r5[1] = 0;
    }
    unaff_r6 = (code *)unaff_r4[10];
    *unaff_r4 = unaff_r8;
  }
  if (unaff_r5[2] == 0) {
    iVar1 = func_0x0c126a54(unaff_r5 + 3);
    return iVar1;
  }
  uVar7 = func_0x0c1241d4(uRam0c1367ac,0xb0,0);
  piVar4 = (int *)((ulonglong)uVar7 >> 0x20);
  piVar2 = (int *)uVar7;
  if ((piVar4 == (int *)0x0) || (piVar3 = (int *)func_0x0c139090(0x30), piVar3 == (int *)0x0)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = piVar4[1];
    iVar5 = piVar4[2];
    iVar6 = piVar4[3];
    *piVar3 = *piVar4;
    piVar3[1] = iVar1;
    piVar3[2] = iVar5;
    piVar3[3] = iVar6;
    iVar1 = piVar4[5];
    iVar5 = piVar4[6];
    iVar6 = piVar4[7];
    piVar3[4] = piVar4[4];
    piVar3[5] = iVar1;
    piVar3[6] = iVar5;
    piVar3[7] = iVar6;
    iVar1 = piVar4[9];
    iVar5 = piVar4[10];
    iVar6 = piVar4[0xb];
    piVar3[8] = piVar4[8];
    piVar3[9] = iVar1;
    piVar3[10] = iVar5;
    piVar3[0xb] = iVar6;
    iVar1 = func_0x0c126ad4(piVar2 + 3);
    if (iVar1 < 0) {
      func_0x0c13904c(piVar3);
      return iVar1;
    }
    iVar1 = *piVar2;
    piVar2[2] = piVar2[2] + 1;
    *piVar3 = iVar1;
    if (iVar1 == 0) {
      piVar2[1] = (int)piVar3;
    }
    *piVar2 = (int)piVar3;
    func_0x0c126bf4(piVar2 + 3);
    iVar1 = 0;
  }
  return iVar1;
}

