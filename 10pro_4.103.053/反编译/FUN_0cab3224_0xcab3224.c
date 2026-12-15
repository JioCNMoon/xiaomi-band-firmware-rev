// FUN_0cab3224 @ 0xcab3224  (thumb)

void FUN_0cab3224(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0caaf2b4(0x2cbe524c);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd089c4,param_1);
  }
  piVar4 = piRam200ef150;
  if (param_2 == 1) {
    for (; piVar4 != (int *)0x200ef14c; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) goto LAB_0cab32ee;
    }
    piVar4 = (int *)FUN_0c914f04(1,0x278);
    if (piVar4 != (int *)0x0) {
      *(short *)((int)piVar4 + 0xe) = (short)param_1;
      *piVar4 = (int)piRam200ef14c;
      piVar4[1] = 0x200ef14c;
      piVar1 = piRam200ef14c + 1;
      piRam200ef14c = piVar4;
      *piVar1 = (int)piVar4;
LAB_0cab32ee:
      *(undefined2 *)(piVar4 + 4) = 0x102;
      FUN_0cab221c(piVar4);
      FUN_0cab49d0(piVar4);
      FUN_0caaadfc(piVar4);
      FUN_0cab350c(piVar4);
      FUN_0cab378c(piVar4);
      FUN_0caadca0(piVar4);
      FUN_0cab4cc4(piVar4);
      FUN_0cab4d64(piVar4);
      FUN_0cab9ef8(piVar4);
      FUN_0cabbf18(piVar4);
      FUN_0cabf084(piVar4);
      FUN_0cabb4d8(piVar4);
      uVar2 = FUN_0caaf2b4(0x2cbe524c);
      if (uVar2 < 3) {
        return;
      }
      uVar5 = 0x2cd08a08;
      goto code_r0x0c1e805c;
    }
  }
  else {
    if (param_2 != 0) {
      return;
    }
    for (; piVar4 != (int *)0x200ef14c; piVar4 = (int *)piVar4[1]) {
      if (*(ushort *)((int)piVar4 + 0xe) == param_1) {
        FUN_0cab2314(piVar4);
        FUN_0caadd58(piVar4);
        FUN_0caaae5c(piVar4);
        FUN_0cab4b34(piVar4);
        FUN_0cab3520(piVar4);
        FUN_0cab37a0(piVar4);
        FUN_0cab4cc8(piVar4);
        FUN_0cab4d68(piVar4);
        FUN_0cab9f38(piVar4);
        FUN_0cabbf60(piVar4);
        FUN_0cabf0c4(piVar4);
        FUN_0cabb594(piVar4);
        FUN_0cab2328(piVar4);
        iVar3 = *piVar4;
        *(int *)piVar4[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        FUN_0c914ef4(piVar4);
        uVar2 = FUN_0caaf2b4(0x2cbe524c);
        if (uVar2 < 3) {
          return;
        }
        uVar5 = 0x2cd08a38;
        goto code_r0x0c1e805c;
      }
    }
  }
  iVar3 = FUN_0caaf2b4(0x2cbe524c);
  if (iVar3 == 0) {
    return;
  }
  uVar5 = 0x2cd08428;
code_r0x0c1e805c:
  FUN_0ca4ef74(6,uVar5);
  return;
}


