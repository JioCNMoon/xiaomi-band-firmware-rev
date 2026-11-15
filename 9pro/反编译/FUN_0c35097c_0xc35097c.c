//  @ 0xc35097c  (thumb)

undefined4 FUN_0c35097c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_2c [8];
  int *piStack_24;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(6,0x2c706a7a,0x2c707650,0x2c70a496);
    uVar1 = 2;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x3c);
    piVar4 = *(int **)(param_1 + 0x40);
    if (piVar3 < piVar4) {
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_2;
      }
      *(int **)(param_1 + 0x3c) = piVar3 + 1;
    }
    else {
      uVar2 = ((int)piVar3 - *(int *)(param_1 + 0x38) >> 2) + 1;
      uVar6 = CONCAT44(uVar2,*(int *)(param_1 + 0x38));
      if (0x3fffffff < uVar2) {
        uVar6 = func_0x0c064b80();
      }
      uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar5 = (int)piVar4 - (int)uVar6;
      if (uVar5 < 0x7ffffff9) {
        uVar5 = ((int)uVar5 >> 2) << 1;
        if (uVar2 < uVar5) {
          uVar2 = uVar5;
        }
      }
      else {
        uVar2 = 0x3fffffff;
      }
      func_0x0c187df8(auStack_2c,uVar2);
      if (piStack_24 != (int *)0x0) {
        *piStack_24 = param_2;
      }
      piStack_24 = piStack_24 + 1;
      func_0x0c187582(param_1 + 0x38,auStack_2c);
      func_0x0c18755e(auStack_2c);
    }
    if (4 < (uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38))) {
      auStack_2c[0] = 0;
      scrollRight(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c),auStack_2c);
    }
    uVar1 = 0;
  }
  return uVar1;
}


