// FUN_0c94aca8 @ 0xc94aca8  (thumb)

undefined4 FUN_0c94aca8(uint param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_r5;
  uint unaff_r6;
  uint in_r12;
  char in_CY;
  
  if (in_CY != '\0') {
    in_r12 = param_2 - unaff_r6 * in_r12;
  }
  piVar4 = *(int **)(*param_4 + in_r12 * 4);
  if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
    if (param_3 == 0) {
      do {
        if (param_2 == piVar4[1]) {
          if (piVar4[2] == param_2) goto LAB_0c94acec;
        }
        else if (in_r12 != (param_1 & piVar4[1])) break;
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      uVar3 = piVar4[1];
      if (param_2 == uVar3) goto LAB_0c94ace2;
      while( true ) {
        if (unaff_r6 <= uVar3) {
          uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
        }
        if (in_r12 != uVar3) break;
        while( true ) {
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0c94ad52;
          uVar3 = piVar4[1];
          if (param_2 != uVar3) break;
LAB_0c94ace2:
          if (piVar4[2] == param_2) goto LAB_0c94acec;
        }
      }
    }
  }
LAB_0c94ad52:
  uVar2 = FUN_0c8c7a9c();
  return uVar2;
LAB_0c94acec:
  if ((int)((uint)*(byte *)(piVar4 + 5) << 0x1f) < 0) {
    uVar3 = piVar4[6];
  }
  else {
    uVar3 = (uint)(*(byte *)(piVar4 + 5) >> 1);
  }
  if (uVar3 != 0) {
    iVar1 = (**(code **)(*unaff_r5 + 0xec))();
    if (iVar1 != 0) {
      (*(code *)piVar4[3])();
    }
    return 0;
  }
  goto LAB_0c94ad52;
}


