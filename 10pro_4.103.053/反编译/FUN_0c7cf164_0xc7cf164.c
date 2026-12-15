// FUN_0c7cf164 @ 0xc7cf164  (thumb)

void FUN_0c7cf164(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong lStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    return;
  }
  uVar1 = func_0x0c596428(param_2);
  *(undefined1 *)(iVar5 + 0x55) = uVar1;
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(iVar5 + 0x60) == '\0') {
    return;
  }
  if (*(int *)(iVar5 + 4) == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    return;
  }
  bVar7 = *(byte *)(iVar5 + 0x55);
  uVar8 = (uint)bVar7;
  if (uVar8 < 5) {
    FUN_0ca4ef40(6,0,0x2cca03e4,0x2cc91f4c,0x2cde673c,uVar8,*(undefined1 *)(iVar5 + 0x54));
    if (*(byte *)(iVar5 + 0x54) != uVar8) {
      if (*(byte *)(iVar5 + 0x54) == 0) goto LAB_0c7cf00c;
      if (uVar8 == 0) goto LAB_0c7cf008;
LAB_0c7cee72:
      *(byte *)(iVar5 + 0x54) = bVar7;
      func_0x0c5963e8(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(uVar8 * 0x14 + 0x200e6a78));
      uStack_6c = CONCAT22(CONCAT11(uStack_6c._3_1_,
                                    *(undefined1 *)
                                     ((uint)*(byte *)(iVar5 + 0x54) * 0x14 + 0x200e6a82)),
                           *(undefined2 *)((uint)*(byte *)(iVar5 + 0x54) * 0x14 + 0x200e6a80));
      func_0x0c5966a0(*(undefined4 *)(iVar5 + 8),uStack_6c,0);
      uVar9 = *(undefined4 *)(iVar5 + 8);
      uVar2 = FUN_0ca41974(*(undefined4 *)((uint)*(byte *)(iVar5 + 0x54) * 0x14 + 0x200e6a84));
      func_0x0c595c20(uVar9,uVar2);
      func_0x0c5974f0(*(undefined4 *)(iVar5 + 8));
      iVar3 = func_0x0c596de8(*(undefined4 *)(iVar5 + 8));
      if (iVar3 < 0x145) {
        func_0x0c596ca0(*(undefined4 *)(iVar5 + 8),0);
        func_0x0c595b38(*(undefined4 *)(iVar5 + 8),2,0);
      }
      else {
        func_0x0c5964c0(*(undefined4 *)(iVar5 + 8),0x144);
        func_0x0c596ca0(*(undefined4 *)(iVar5 + 8),3);
        func_0x0c595b38(*(undefined4 *)(iVar5 + 8),1,0);
      }
      func_0x0c5963e8(*(undefined4 *)(iVar5 + 0x1c),
                      *(undefined4 *)((uint)*(byte *)(iVar5 + 0x54) * 0x14 + 0x200e6a7c));
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca03e4,0x2cc91f4c,0x2cde673c,0,*(undefined1 *)(iVar5 + 0x54));
    if (*(char *)(iVar5 + 0x54) != '\0') {
LAB_0c7cf008:
      uVar8 = 0;
LAB_0c7cf00c:
      bVar7 = (byte)uVar8;
      FUN_0c7cd5ec(iVar5,*(undefined4 *)(iVar5 + 4));
      goto LAB_0c7cee72;
    }
  }
  FUN_0c7cdd08(*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x5c),&uStack_68,&uStack_64);
  func_0x0c597470(*(undefined4 *)(iVar5 + 0xc),0,uStack_68,uStack_64);
  if (*(int *)(iVar5 + 0x2c) != 0) {
    func_0x0c597748();
    uVar8 = (uint)*(byte *)(iVar5 + 0x55);
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    if (uVar8 < 5) {
      uVar12 = uVar8;
      FUN_0ca4ef40(6,0,0x2cca040c,0x2cc91f4c,0x2cde6714,uVar8);
      if (uVar8 != 0) {
        iVar11 = *(int *)(iVar5 + 0x58);
        iVar3 = *(int *)(iVar5 + 0x5c);
        if ((iVar11 == 0) || (iVar3 == 0)) {
          FUN_0ca4ef40(3,0,0x2cca0444,0x2cc91f4c,0x2cde6714,uVar12);
        }
        else {
          func_0x0c596ad8(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),0x7fffffff);
          func_0x0c596ad8(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),0x7fffffff);
          puVar10 = (ushort *)(iVar3 + -2);
          puVar6 = (ushort *)(iVar11 + -2);
          do {
            puVar6 = puVar6 + 1;
            uVar8 = (uint)*puVar6;
            if (uVar8 == 0xffff) {
              uVar8 = 0x7fffffff;
            }
            func_0x0c597070(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar8);
            puVar10 = puVar10 + 1;
            uVar8 = (uint)*puVar10;
            if (uVar8 == 0xffff) {
              uVar8 = 0x7fffffff;
            }
            func_0x0c597070(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),uVar8);
          } while (puVar6 != (ushort *)(iVar11 + 0xc));
          iVar3 = FUN_0c7ce080(iVar5,*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0xc));
          *(int *)(iVar5 + 0x2c) = iVar3;
          if (iVar3 != 0) {
            func_0x0c597290(iVar3,1,5,0x94);
          }
        }
        goto LAB_0c7cef68;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cca040c,0x2cc91f4c,0x2cde6714,0);
    }
    func_0x0c596ad8(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),0x7fffffff);
    func_0x0c596ad8(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x14),0x7fffffff);
  }
LAB_0c7cef68:
  FUN_0c7cda3c(iVar5,*(undefined4 *)(iVar5 + 4),uStack_68,uStack_64);
  lStack_60 = FUN_0ca4fa14(0);
  if (lStack_60 != -1) {
    iVar3 = FUN_0ca52f8c(&lStack_60,&uStack_54);
    if (iVar3 != 0) {
      iVar3 = 0;
      piVar4 = (int *)(iVar5 + 0x34);
      do {
        piVar4 = piVar4 + 1;
        if (*piVar4 != 0) {
          FUN_0c7cd7b4(*piVar4,uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c
                       ,uStack_38,uStack_34,uStack_30,uStack_2c,iVar3);
          FUN_0c7cd8bc(*piVar4,iVar3);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 3);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cca0478,0x2cc91f4c,0x2cde673c);
  return;
}


