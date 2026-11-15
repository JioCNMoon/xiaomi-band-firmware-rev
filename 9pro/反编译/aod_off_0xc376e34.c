// aod_off @ 0xc376e34  (thumb)

void aod_off(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_2c [8];
  int *piStack_24;
  
  if (param_2 == 0) {
    func_0x0c35e5e0(2,0x2c741ef3,0x2c741eea,0x6e);
  }
  else {
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_0c3751ba();
    }
    *(int *)(param_2 + 0xc) = param_1;
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 == *(int **)(param_1 + 0x18)) {
      uVar2 = (int)piVar1 - *(int *)(param_1 + 0x10);
      iVar3 = (int)uVar2 >> 2;
      uVar4 = iVar3 + 1;
      if (0x3fffffff < uVar4) {
        uVar2 = func_0x0c064b80();
      }
      if (uVar2 < 0x7ffffff9) {
        uVar2 = iVar3 << 1;
        if ((uint)(iVar3 << 1) < uVar4) {
          uVar2 = uVar4;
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
      func_0x0c187582(param_1 + 0x10,auStack_2c);
      func_0x0c18755e(auStack_2c);
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_2;
      }
      *(int **)(param_1 + 0x14) = piVar1 + 1;
    }
  }
  return;
}


