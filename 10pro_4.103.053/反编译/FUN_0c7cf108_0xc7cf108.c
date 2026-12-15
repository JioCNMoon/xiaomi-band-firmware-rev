// FUN_0c7cf108 @ 0xc7cf108  (thumb)

void FUN_0c7cf108(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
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
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(iVar3 + 0x60) == '\0') {
    return;
  }
  if (*(int *)(iVar3 + 4) == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    return;
  }
  bVar6 = *(byte *)(iVar3 + 0x55);
  uVar7 = (uint)bVar6;
  if (uVar7 < 5) {
    FUN_0ca4ef40(6,0,0x2cca03e4,0x2cc91f4c,0x2cde673c,uVar7,*(undefined1 *)(iVar3 + 0x54));
    if (*(byte *)(iVar3 + 0x54) != uVar7) {
      if (*(byte *)(iVar3 + 0x54) == 0) goto LAB_0c7cf00c;
      if (uVar7 == 0) goto LAB_0c7cf008;
LAB_0c7cee72:
      *(byte *)(iVar3 + 0x54) = bVar6;
      func_0x0c5963e8(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(uVar7 * 0x14 + 0x200e6a78));
      uStack_6c = CONCAT22(CONCAT11(uStack_6c._3_1_,
                                    *(undefined1 *)
                                     ((uint)*(byte *)(iVar3 + 0x54) * 0x14 + 0x200e6a82)),
                           *(undefined2 *)((uint)*(byte *)(iVar3 + 0x54) * 0x14 + 0x200e6a80));
      func_0x0c5966a0(*(undefined4 *)(iVar3 + 8),uStack_6c,0);
      uVar8 = *(undefined4 *)(iVar3 + 8);
      uVar1 = FUN_0ca41974(*(undefined4 *)((uint)*(byte *)(iVar3 + 0x54) * 0x14 + 0x200e6a84));
      func_0x0c595c20(uVar8,uVar1);
      func_0x0c5974f0(*(undefined4 *)(iVar3 + 8));
      iVar2 = func_0x0c596de8(*(undefined4 *)(iVar3 + 8));
      if (iVar2 < 0x145) {
        func_0x0c596ca0(*(undefined4 *)(iVar3 + 8),0);
        func_0x0c595b38(*(undefined4 *)(iVar3 + 8),2,0);
      }
      else {
        func_0x0c5964c0(*(undefined4 *)(iVar3 + 8),0x144);
        func_0x0c596ca0(*(undefined4 *)(iVar3 + 8),3);
        func_0x0c595b38(*(undefined4 *)(iVar3 + 8),1,0);
      }
      func_0x0c5963e8(*(undefined4 *)(iVar3 + 0x1c),
                      *(undefined4 *)((uint)*(byte *)(iVar3 + 0x54) * 0x14 + 0x200e6a7c));
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca03e4,0x2cc91f4c,0x2cde673c,0,*(undefined1 *)(iVar3 + 0x54));
    if (*(char *)(iVar3 + 0x54) != '\0') {
LAB_0c7cf008:
      uVar7 = 0;
LAB_0c7cf00c:
      bVar6 = (byte)uVar7;
      FUN_0c7cd5ec(iVar3,*(undefined4 *)(iVar3 + 4));
      goto LAB_0c7cee72;
    }
  }
  FUN_0c7cdd08(*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c),&uStack_68,&uStack_64);
  func_0x0c597470(*(undefined4 *)(iVar3 + 0xc),0,uStack_68,uStack_64);
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x0c597748();
    uVar7 = (uint)*(byte *)(iVar3 + 0x55);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    if (uVar7 < 5) {
      uVar11 = uVar7;
      FUN_0ca4ef40(6,0,0x2cca040c,0x2cc91f4c,0x2cde6714,uVar7);
      if (uVar7 != 0) {
        iVar10 = *(int *)(iVar3 + 0x58);
        iVar2 = *(int *)(iVar3 + 0x5c);
        if ((iVar10 == 0) || (iVar2 == 0)) {
          FUN_0ca4ef40(3,0,0x2cca0444,0x2cc91f4c,0x2cde6714,uVar11);
        }
        else {
          func_0x0c596ad8(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),0x7fffffff);
          func_0x0c596ad8(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14),0x7fffffff);
          puVar9 = (ushort *)(iVar2 + -2);
          puVar5 = (ushort *)(iVar10 + -2);
          do {
            puVar5 = puVar5 + 1;
            uVar7 = (uint)*puVar5;
            if (uVar7 == 0xffff) {
              uVar7 = 0x7fffffff;
            }
            func_0x0c597070(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),uVar7);
            puVar9 = puVar9 + 1;
            uVar7 = (uint)*puVar9;
            if (uVar7 == 0xffff) {
              uVar7 = 0x7fffffff;
            }
            func_0x0c597070(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14),uVar7);
          } while (puVar5 != (ushort *)(iVar10 + 0xc));
          iVar2 = FUN_0c7ce080(iVar3,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0xc));
          *(int *)(iVar3 + 0x2c) = iVar2;
          if (iVar2 != 0) {
            func_0x0c597290(iVar2,1,5,0x94);
          }
        }
        goto LAB_0c7cef68;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cca040c,0x2cc91f4c,0x2cde6714,0);
    }
    func_0x0c596ad8(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),0x7fffffff);
    func_0x0c596ad8(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14),0x7fffffff);
  }
LAB_0c7cef68:
  FUN_0c7cda3c(iVar3,*(undefined4 *)(iVar3 + 4),uStack_68,uStack_64);
  lStack_60 = FUN_0ca4fa14(0);
  if (lStack_60 != -1) {
    iVar2 = FUN_0ca52f8c(&lStack_60,&uStack_54);
    if (iVar2 != 0) {
      iVar2 = 0;
      piVar4 = (int *)(iVar3 + 0x34);
      do {
        piVar4 = piVar4 + 1;
        if (*piVar4 != 0) {
          FUN_0c7cd7b4(*piVar4,uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c
                       ,uStack_38,uStack_34,uStack_30,uStack_2c,iVar2);
          FUN_0c7cd8bc(*piVar4,iVar2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 3);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cca0478,0x2cc91f4c,0x2cde673c);
  return;
}


