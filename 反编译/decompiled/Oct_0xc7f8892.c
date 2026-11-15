/* Oct @ 0xc7f8892 */

/* WARNING: Instruction at (ram,0x0c7f8894) overlaps instruction at (ram,0x0c7f8892)
    */

void Oct(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r8;
  code *unaff_r9;
  code *unaff_r10;
  undefined8 extraout_d6;
  undefined8 in_d6;
  undefined1 in_q15 [16];
  
  while( true ) {
    uVar1 = VectorGetElement(in_d6,3,2,0);
    VectorMultiply(in_q15,uVar1,2);
    if (unaff_r4 == *(int **)(param_1 + 0x40)) {
      func_0x0c7e1894();
    }
    if (unaff_r8 == unaff_r5) break;
    unaff_r4 = (int *)*unaff_r5;
    (**(code **)(*unaff_r6 + 8))();
    func_0x0c7e337c();
    if (*(code **)(*unaff_r4 + 0x40) == unaff_r9) {
      *(undefined1 *)(unaff_r4 + 0xc) = 5;
      (**(code **)(*unaff_r4 + 0x18))(unaff_r4);
      if ((-1 < unaff_r4[0xb] << 0x1c) && (piVar2 = (int *)unaff_r4[7], piVar2 != (int *)0x0)) {
        unaff_r4[0xb] = unaff_r4[0xb] | 8;
        if (*(code **)(*piVar2 + 0x48) == unaff_r10) {
          iVar3 = piVar2[0x4f];
        }
        else {
          iVar3 = (**(code **)(*piVar2 + 0x48))();
        }
        func_0x0c81a978(iVar3,unaff_r4);
      }
    }
    else {
      (**(code **)(*unaff_r4 + 0x40))(unaff_r4);
    }
    func_0x0c85a850(unaff_r4);
    param_1 = unaff_r4[7];
    unaff_r5 = unaff_r5 + 1;
    in_d6 = extraout_d6;
  }
  return;
}

