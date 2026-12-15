// FUN_0c8200a8 @ 0xc8200a8  (thumb)

void FUN_0c8200a8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  func_0x0c596e18(0x2011547c,0,0x40);
  piVar1 = piRam201154bc;
  if (piRam201154bc == (int *)0x0) {
    return;
  }
  if (*piRam201154bc == 0) {
    iVar2 = piRam201154bc[1];
    if (iVar2 < 1) goto LAB_0c82013c;
LAB_0c8200e0:
    iVar7 = 0;
    piVar6 = piVar1;
    do {
      while (iVar4 = piVar6[6], iVar4 != 0) {
        uVar3 = piVar6[5];
        if (uVar3 == 0) {
LAB_0c82011a:
          FUN_0ca57f88(iVar4);
          piVar6[6] = 0;
        }
        else {
          uVar5 = 0;
          do {
            while (*(int *)(iVar4 + uVar5 * 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(piVar6[6] + uVar5 * 4) = 0;
              uVar3 = piVar6[5];
              uVar5 = uVar5 + 1;
              iVar4 = piVar6[6];
              if (uVar3 <= uVar5) goto LAB_0c820118;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar3);
LAB_0c820118:
          if (iVar4 != 0) goto LAB_0c82011a;
        }
        iVar2 = piVar1[1];
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 5;
        if (iVar2 <= iVar7) goto LAB_0c820132;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar7 < iVar2);
  }
  else {
    FUN_0ca57f88();
    iVar2 = piVar1[1];
    *piVar1 = 0;
    if (0 < iVar2) goto LAB_0c8200e0;
  }
LAB_0c820132:
  if (piRam201154bc == (int *)0x0) {
    return;
  }
LAB_0c82013c:
  FUN_0ca57f88(piRam201154bc);
  piRam201154bc = (int *)0x0;
  return;
}


