// FUN_0c86bb68 @ 0xc86bb68  (thumb)

int FUN_0c86bb68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = param_1;
  if (param_1 != 0) {
    iVar3 = FUN_0c86ba04();
    iVar9 = iVar3;
    if (iVar3 != 0) {
LAB_0c86bb8a:
      if (sRam20116898 == 0) {
        cVar2 = *(char *)(iVar9 + 0x2f);
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0c869b94();
        if (iVar4 == iVar9) {
          return iVar4;
        }
        cVar2 = *(char *)(iVar9 + 0x2f);
        iVar3 = iVar4;
      }
      if (cVar2 == '\x04') {
        return iVar3;
      }
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x19) << 0x19)) {
        *(byte *)(iVar9 + 0x19) = *(byte *)(iVar9 + 0x19) & 0x3f | 0x40;
        *(undefined4 *)(iVar9 + 0x88) = 0;
        *(undefined4 *)(iVar9 + 0x8c) = 0;
        FUN_0c390d64(0xc869689,iVar9);
      }
      if ((*(int *)(iVar9 + 0x28) != 0) && (*(int *)(iVar9 + 0x38) != 0)) {
        FUN_0c870414();
      }
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0x38);
        if (*(int *)(iVar4 + 0x28) != 0) {
          if (iVar3 == 0) goto LAB_0c86bbfc;
          FUN_0c870414(iVar3);
          iVar3 = *(int *)(iVar4 + 0x38);
        }
        if (iVar3 != 0) {
          FUN_0c86a19c(iVar4,iVar3,1);
        }
      }
LAB_0c86bbfc:
      FUN_0c86b548(iVar9,param_2);
      sVar1 = *(short *)(iVar9 + 0x16);
      piVar5 = (int *)func_0x0c597308(0x2011689c);
      while( true ) {
        if (piVar5 == (int *)0x0) goto LAB_0c86bc48;
        if (*(short *)(*piVar5 + 0x14) == sVar1) break;
        piVar5 = (int *)func_0x0c597628(0x2011689c);
      }
      iVar3 = func_0x0c596278(0x2011689c);
      while (iVar3 != 0) {
        iVar6 = func_0x0c596278(0x2011689c,iVar3);
        FUN_0c86b364(iVar3);
        iVar3 = iVar6;
      }
LAB_0c86bc48:
      for (piVar5 = (int *)func_0x0c597308(0x2011689c); piVar5 != (int *)0x0;
          piVar5 = (int *)func_0x0c597628(0x2011689c,piVar5)) {
        (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar5 + 0x14));
        for (iVar3 = func_0x0c597308(piVar5 + 3); iVar3 != 0;
            iVar3 = func_0x0c597628(piVar5 + 3,iVar3)) {
        }
      }
      for (piVar5 = (int *)func_0x0c597308(0x2011688c); piVar5 != (int *)0x0;
          piVar5 = (int *)func_0x0c597628(0x2011688c,piVar5)) {
        (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar5 + 0x14));
        for (iVar3 = func_0x0c597308(piVar5 + 3); iVar3 != 0;
            iVar3 = func_0x0c597628(piVar5 + 3,iVar3)) {
        }
      }
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x38) != 0)) {
        FUN_0c86a19c(iVar4,*(int *)(iVar4 + 0x38),0);
      }
      FUN_0c86a460(iVar9,param_3,iVar4,param_4);
      if (iVar9 != 0) {
        iVar4 = *(int *)(iVar9 + 0x10);
        if (iVar4 == 0) {
          FUN_0ca4ef40(4,0,0x2ccc04ac,0x2ccc0240,0x2cdf98ec,0x2cdf9878);
          if (cRam20116830 != '\x01') {
            return 0;
          }
          iVar4 = *(int *)(iVar9 + 0x10);
          if (iVar4 == 0) {
            iVar4 = 0x2cce9cec;
          }
        }
        else if (cRam20116830 != '\x01') {
          return 0;
        }
        FUN_0ca4ef40(6,0,0x2ccc0560,0x2ccc0240,0x2cdf985c,iVar4);
        iVar3 = iRam20116834;
        if (iVar9 == iRam20116834) {
          FUN_0ca4ef40(6,0,0x2ccc0588,0x2ccc0240,0x2cdf985c,iVar4);
        }
        else if ((*(byte *)(iVar9 + 0x2c) & 3) == 1) {
          FUN_0ca4ef40(6,0,0x2ccc05a4,0x2ccc0240,0x2cdf985c,iVar4);
          FUN_0c869018(iVar3);
          FUN_0c868e60(iVar9);
          FUN_0c8f7474(0xd,0);
        }
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccc0548,0x2ccc0240,0x2cdf98ec,0x2cdf9878);
      return -1;
    }
    iVar9 = 0x200eaec8;
    do {
      if (param_1 == *(int *)(iVar9 + 0x14)) goto LAB_0c86bb8a;
      iVar9 = *(int *)(iVar9 + 0x4c);
      iVar4 = 0;
    } while (iVar9 != 0);
  }
  if (sRam20116898 == 0) {
    return iVar4;
  }
  uVar8 = (uint)uRam2011689a;
  if (uVar8 != 0) {
    iVar4 = func_0x0c597308(0x2011689c);
    uVar8 = uVar8 - 1;
    for (; iVar4 != 0; iVar4 = func_0x0c597628(0x2011689c,iVar4)) {
      uVar8 = uVar8 & 0xffff;
      uVar7 = (uint)*(ushort *)(iVar4 + 4);
      if (uVar8 < uVar7) {
        piVar5 = (int *)func_0x0c597308(iVar4 + 0xc);
        if (piVar5 != (int *)0x0) {
          uVar7 = 0;
          if (uVar8 != 0) {
            do {
              piVar5 = (int *)func_0x0c597628(iVar4 + 0xc);
              uVar7 = uVar7 + 1;
              if (piVar5 == (int *)0x0) goto LAB_0c869be2;
            } while (uVar7 != uVar8);
          }
          if (*piVar5 != 0) {
            return *piVar5;
          }
        }
LAB_0c869be2:
        uVar7 = (uint)*(ushort *)(iVar4 + 4);
      }
      uVar8 = uVar8 - uVar7;
    }
  }
  return 0;
}


