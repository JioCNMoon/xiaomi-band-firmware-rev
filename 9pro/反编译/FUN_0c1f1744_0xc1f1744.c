//  @ 0xc1f1744  (thumb)

void FUN_0c1f1744(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    if (((char)piVar2[7] != '\0') &&
       (iVar1 = FUN_0c1f15e4(*piVar2,piVar2[5],piVar2[6],piVar2[3],param_4), iVar1 == 0)) {
      func_0x0c06b0e8(4,0x2c68a112,0x2c68a0fa,0x2c68cbad);
    }
    if (piVar2[1] != 0) {
      func_0x0c47465c(piVar2[1],&UNK_0c2717d1,piVar2);
      func_0x0c47465c(piVar2[1],&UNK_0c2717d1,piVar2);
    }
    if (piVar2[2] != 0) {
      func_0x0c47465c(piVar2[2],&UNK_0c2717d1,piVar2);
    }
    piVar2[6] = 0;
    if (piVar2[5] != 0) {
      func_0x0c070790();
      piVar2[5] = 0;
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        func_0x0c070790();
      }
      func_0x0c070790(iVar1);
      *piVar2 = 0;
    }
    func_0x0c070790(piVar2);
    *param_1 = 0;
  }
  return;
}


