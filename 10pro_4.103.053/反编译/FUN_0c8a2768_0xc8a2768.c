// FUN_0c8a2768 @ 0xc8a2768  (thumb)

int FUN_0c8a2768(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_68 [68];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3150,0x2ccc2e70,0x2cdfb1cc);
  }
  else {
    if (-1 < *(char *)(param_1 + 7)) {
      uVar6 = *(int *)(param_1 + 4) << 1 | (uint)(*(byte *)(param_1 + 3) >> 7);
      FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar6);
      iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
      if (iVar1 != 0) {
        iVar2 = FUN_0c1ff808(iVar1,0x2cbc9800);
        if (((iVar2 != 0) && (iVar3 = FUN_0c200264(), iVar3 != 0)) &&
           (iVar2 = FUN_0c200248(iVar2), iVar2 == 0)) {
          if (*(int *)(param_1 + 0xc) == 0) {
            FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar6);
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,*(int *)(param_1 + 0xc),uVar6);
          }
          FUN_0c1feff0(iVar1);
          return 0;
        }
        FUN_0c1feff0(iVar1);
      }
    }
    piVar4 = (int *)FUN_0c8a1e80(param_1);
    iVar1 = FUN_0c8a2330();
    if (iVar1 != 0) {
      FUN_0c8a2198();
      iVar3 = *piVar4;
      iVar7 = piVar4[1];
      iVar8 = piVar4[2];
      iVar2 = func_0x0c597308(0x200eb140);
joined_r0x0c8a280e:
      if (iVar2 != 0) {
        piVar5 = (int *)func_0x0c597308(iVar2);
        if ((piVar5 == (int *)0x0) || (iVar7 != piVar5[1] || iVar3 != *piVar5)) goto LAB_0c8a2812;
        iVar3 = func_0x0c597308(iVar2);
        while (iVar3 != 0) {
          if (iVar8 == *(int *)(iVar3 + 8)) {
            if (*(char *)(param_1 + 0x65) != '\0') {
              FUN_0c8a269c(piVar4,0);
            }
            FUN_0c280bc0(0x20116ca0,0xc8a1b59,500,0,0,0);
            if (piVar4[8] != 0) {
              func_0x0c596b38();
            }
            piVar4[8] = 0;
            if (piVar4[9] != 0) {
              func_0x0c596b38();
              piVar4[9] = 0;
            }
            func_0x0c596b38(piVar4);
            return iVar1;
          }
          iVar3 = func_0x0c597628(iVar2);
        }
      }
    }
    if (piVar4[8] != 0) {
      func_0x0c596b38();
    }
    piVar4[8] = 0;
    if (piVar4[9] != 0) {
      func_0x0c596b38();
      piVar4[9] = 0;
    }
    func_0x0c596b38(piVar4);
  }
  return 0;
LAB_0c8a2812:
  iVar2 = func_0x0c597628(0x200eb140,iVar2);
  goto joined_r0x0c8a280e;
}


