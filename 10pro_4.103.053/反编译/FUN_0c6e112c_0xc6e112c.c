// FUN_0c6e112c @ 0xc6e112c  (thumb)

undefined4 FUN_0c6e112c(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 auStack_44 [32];
  
  if (param_3 == 0) {
    FUN_0c6e1018(0);
    return 0;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c6e1018(1);
    FUN_0c54c84c(0x2cc714d4,0);
    FUN_0c54bedc(0x2cc732f4);
    FUN_0c54bedc(0x2cc73318);
    FUN_0c54bedc(0x2cc73334);
    FUN_0c54bedc(0x2cc73354);
    return 0;
  }
  bVar1 = (int)param_2 < (int)uRam20109884;
  uRam20109884 = param_2;
  if (bVar1) {
    FUN_0c54c4dc(0x2cc732f4,0);
    FUN_0c54c4dc(0x2cc73318,0);
    FUN_0c54c4dc(0x2cc73334,0);
    FUN_0c54c4dc(0x2cc73354,0);
  }
  uVar8 = 0;
  func_0x0c596e18(0x2010971a,0,0x104);
  uRam20109716 = 0;
  if ((int)param_2 < 1) {
    uVar3 = 0x2cc47d74;
    uRam20109718 = 0;
LAB_0c6e137c:
    uVar5 = 0x2cc47d74;
    uVar7 = uVar5;
    uVar10 = uVar5;
  }
  else {
    piVar6 = (int *)(param_1 + -4);
    do {
      piVar6 = piVar6 + 1;
      if ((*piVar6 != 0) && (iVar2 = FUN_0c6db514(), iVar2 == 0)) {
        iVar2 = func_0x0c597140(*piVar6,0x2cc7076c);
        if (iVar2 == 0) {
          iVar2 = 0x8c;
          uVar9 = 2;
          uRam20109716 = 1;
        }
        else {
          iVar2 = FUN_0ca4eea8(*piVar6,0x2cc70858,0x18);
          if (iVar2 == 0) {
            iVar2 = 0xcd;
            uVar9 = 3;
          }
          else {
            iVar2 = FUN_0ca4eea8(*piVar6,0x2cc6f518,0x12);
            uVar9 = (uint)(iVar2 == 0);
            if (uVar9 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = 0x41;
            }
            iVar2 = iVar2 + 10;
          }
        }
        FUN_0ca4ecfc(iVar2 + 0x20109710,*piVar6,0x41);
        FUN_0c54c4dc(*(undefined4 *)(uVar9 * 4 + 0x2cdd3b2c),*piVar6);
      }
      uVar8 = uVar8 + 1;
    } while (param_2 != uVar8);
    uVar9 = (uint)bRam2010975b;
    uVar11 = (uint)bRam2010979c;
    uVar8 = uVar9;
    if (uVar9 != 0) {
      uVar8 = 1;
    }
    uVar4 = uVar11;
    if (uVar11 != 0) {
      uVar4 = 1;
    }
    if (cRam2010971a != '\0') {
      uVar4 = uVar4 + 1;
    }
    if (cRam201097dd != '\0') {
      uVar4 = uVar4 + 1;
    }
    uRam20109718 = (undefined1)uVar8;
    if (uVar4 == 0) {
      uVar3 = 0x2cc47d74;
      if (uVar9 != 0) {
        uVar3 = 0x2010975b;
      }
      goto LAB_0c6e137c;
    }
    uVar8 = uVar8 | 2;
    if (cRam2010971a == '\0') {
      uVar7 = 0x2cc47d74;
    }
    else {
      uVar7 = 0x2010971a;
    }
    uVar3 = 0x2010975b;
    if (uVar9 == 0) {
      uVar3 = 0x2cc47d74;
    }
    uVar10 = 0x2010979c;
    uVar5 = 0x201097dd;
    if (uVar11 == 0) {
      uVar10 = 0x2cc47d74;
    }
    if (cRam201097dd == '\0') {
      uVar5 = 0x2cc47d74;
    }
    uRam20109718 = (undefined1)uVar8;
  }
  FUN_0ca4ef40(6,0,0x2cc73374,0x2cc6f468,0x2cdd3ab0,uVar8,uVar7,uVar3,uVar10,uVar5);
  uRam20109712 = 0;
  uRam20109717 = 0;
  uRam20109719 = 0;
  uRam20109714 = 0;
  if ((cRam201097dd != '\0') && (iVar2 = FUN_0c6e00c8(), iVar2 != 0)) {
    FUN_0c986410(iVar2,0x28,0,0);
  }
  func_0x0c596e18(0x2010981e,0,0x41);
  FUN_0c6e283c(0x2010981e,0x41);
  if ((cRam2010971a != '\0') &&
     ((cRam2010981e == '\0' || (iVar2 = func_0x0c597140(0x2010981e), iVar2 != 0)))) {
    FUN_0c6dbd94(0x2010971a,0);
  }
  if (cRam20109711 != '\0') {
    if (iRam20109888 != 0) {
      return 0;
    }
    iVar2 = FUN_0c6e00c8();
    if (iVar2 == 0) {
      return 0;
    }
    iRam20109888 = FUN_0c98609c(iVar2,0x200dda64);
    if (iRam20109888 == 0) {
      return 0;
    }
    FUN_0c986ae0(iVar2,1,0,0);
    return 0;
  }
  FUN_0ca461b4(0x20109860,0,0);
  FUN_0ca461b4(0x20109870,0,0);
  uRam20109710 = 1;
  iVar2 = FUN_0c6e00c8();
  if (iVar2 == 0) {
    if (iRam20109888 != 0) goto LAB_0c6e134a;
  }
  else {
    iRam20109888 = FUN_0c98609c(iVar2,0x200dda64);
    if (iRam20109888 != 0) {
      FUN_0c986ae0(iVar2,1,0,0);
LAB_0c6e134a:
      FUN_0ca45004(auStack_44);
      FUN_0ca45074(auStack_44,0x1000);
      iVar2 = FUN_0ca45480(0x20109880,auStack_44,0xc6e0e15,0);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cc733d4,0x2cc6f468,0x2cdd3b14);
        FUN_0ca46224(0x20109860);
        FUN_0ca46224(0x20109870);
        uRam20109710 = 0;
        FUN_0ca45040(auStack_44);
        return 0xffffffff;
      }
      FUN_0ca45040(auStack_44);
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc733a8,0x2cc6f468,0x2cdd3b14);
  uRam20109710 = 0;
  FUN_0ca46224(0x20109860);
  FUN_0ca46224(0x20109870);
  return 0xffffffff;
}


