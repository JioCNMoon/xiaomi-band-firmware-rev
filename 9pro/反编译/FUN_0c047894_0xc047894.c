//  @ 0xc047894  (thumb)

int FUN_0c047894(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if ((iVar4 == 0) || (param_2 == 0)) {
    iVar1 = -0x13;
  }
  else {
    iVar1 = func_0x0c069dfc(iVar4 + 0x3c);
    if (-1 < iVar1) {
      if (param_3 == 0) {
        if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
          **(undefined4 **)(param_2 + 0x14) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
        }
      }
      else {
        iVar3 = 0;
        piVar2 = (int *)(iVar4 + 0xb4);
        do {
          piVar2 = piVar2 + 1;
          if (*piVar2 == 0) {
            *(int *)(iVar4 + (iVar3 + 0x2e) * 4) = param_2;
            *(int *)(param_2 + 0x14) = iVar4 + (iVar3 + 0x2e) * 4;
            func_0x0c069dfc(iVar4 + 0x4c);
            iVar3 = *(short *)(iVar4 + 0x5c) + 1;
            if (*(short *)(iVar4 + 0x60) <= iVar3) {
              iVar3 = 0;
            }
            iVar3 = *(short *)(iVar4 + 0x5e) - iVar3;
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            func_0x0c069e8c(iVar4 + 0x4c);
            func_0x0c069dfc(iVar4 + 0x68);
            uVar5 = iVar3 << 2;
            if (*(short *)(iVar4 + 0x78) != *(short *)(iVar4 + 0x7a)) {
              uVar5 = uVar5 | 1;
            }
            func_0x0c069e8c(iVar4 + 0x68);
            func_0x0c2fa58c(iVar4 + 0xb8,4,uVar5);
            goto LAB_0c047936;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        iVar1 = -0x10;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
LAB_0c047936:
      func_0x0c069e8c(iVar4 + 0x3c);
    }
  }
  return iVar1;
}


