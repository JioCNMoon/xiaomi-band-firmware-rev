// FUN_0c60bcdc @ 0xc60bcdc  (thumb)

void FUN_0c60bcdc(byte param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  
  piVar1 = (int *)*piRam20105510;
  if (piRam20105510 != (int *)0x20105510) {
    piVar3 = piRam20105510 + -0xb;
    do {
      piVar2 = piVar1 + -0xb;
      if ((uint)param_1 == piVar3[10]) {
        func_0x0c596e18(auStack_170,0,0x160);
        auStack_170[0] = 0x130311;
        FUN_0c60b5ec(piVar3);
        goto LAB_0c60bd24;
      }
      piVar1 = (int *)*piVar1;
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x201054e4);
  }
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0x130311;
  uStack_168 = 3;
LAB_0c60bd24:
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


