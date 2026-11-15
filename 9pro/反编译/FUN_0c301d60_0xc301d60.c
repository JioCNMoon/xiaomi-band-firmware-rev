//  @ 0xc301d60  (thumb)

int FUN_0c301d60(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int unaff_r6;
  uint uVar4;
  
  if ((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x1c), unaff_r6 == 0)) {
    func_0x0c064b8a(0x2c6f0d6c,0x385,0);
  }
  iVar1 = func_0x0c069e40(unaff_r6 + 0xc);
  if (-1 < iVar1) {
    iVar1 = FUN_0c3008f4(unaff_r6);
    if (iVar1 == 0) {
      do {
        if ((*(int **)(param_2 + 0xc) == (int *)0x0) ||
           (iVar2 = **(int **)(param_2 + 0xc), iVar2 == 0)) {
          iVar1 = -2;
          goto LAB_0c301dd2;
        }
        uVar4 = *(uint *)(iVar2 + 0xc);
        func_0x0c0669c8(param_3 + 1,iVar2 + 0x15,0x61);
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
        uVar4 = uVar4 & 7;
        if (uVar4 == 1) {
          uVar3 = 4;
          goto LAB_0c301dc2;
        }
        if (uVar4 == 2) {
          uVar3 = 8;
          goto LAB_0c301dc2;
        }
      } while (uVar4 != 3);
      uVar3 = 10;
LAB_0c301dc2:
      *param_3 = uVar3;
    }
    else {
      func_0x0c06b0e8(3,0x2c6f12ee,0x2c6f1eaa,iVar1);
    }
LAB_0c301dd2:
    func_0x0c069ed4(unaff_r6 + 0xc);
  }
  return iVar1;
}


