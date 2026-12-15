// FUN_0c296874 @ 0xc296874  (thumb)

int FUN_0c296874(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  piVar1 = (int *)(*pcRam200d3008)(0x160,1);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    func_0x0c596e18(piVar1,0,0x160);
    *piVar1 = param_5;
    piVar1[0x26] = -1;
    piVar1[1] = *(int *)(param_4 + 4);
    if (param_5 == 3) {
      piVar1[2] = 1;
      piVar1[3] = 6;
    }
    else if (param_5 == 6) {
      piVar1[2] = 1;
    }
    else {
      piVar1[2] = 2;
      piVar1[3] = 0x11;
    }
    uVar3 = *(uint *)(param_4 + 0x10);
    if (0x83 < uVar3) {
      uVar3 = 0x84;
    }
    piVar1[4] = uVar3;
    func_0x0c595e30(piVar1 + 5,*(undefined4 *)(param_4 + 0x18));
    FUN_0c292558(piVar1 + 0x27,0x10000,1);
    iVar2 = FUN_0c296e18(auStack_24,0x200d2edc,piVar1);
    if (iVar2 == 0) {
      *param_1 = auStack_24[0];
      return 0;
    }
  }
  *param_1 = 0;
  (*pcRam200d3014)(auStack_24[0]);
  auStack_24[0] = 0;
  (*pcRam200d3014)(piVar1);
  return iVar2;
}


