//  @ 0xc437798  (thumb)

void FUN_0c437798(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char acStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int aiStack_d0 [4];
  undefined1 auStack_c0 [12];
  int iStack_b4;
  undefined1 auStack_94 [12];
  int iStack_88;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_f8 = param_1;
  iStack_f4 = param_2;
  func_0x0c03b094(0,&uStack_e0);
  uStack_f0 = uStack_e0;
  uStack_ec = uStack_dc;
  func_0x0c0712d4(&uStack_f0,auStack_94);
  func_0x0c0712d4(&uStack_f8,auStack_c0);
  func_0x0c46169c(aiStack_d0);
  iVar1 = func_0x0c0712b4(&uStack_f8);
  uVar9 = uStack_f8 + 0x7080;
  uVar8 = aiStack_d0[0] + 0x7080;
  iVar10 = iStack_f4 + (uint)(0xffff8f7f < uStack_f8);
  iVar11 = uVar8 - uVar9;
  uStack_f8 = uVar9;
  iStack_f4 = iVar10;
  func_0x0c2ea340(acStack_e8,9);
  if (iVar11 < 0x3c) {
    iVar11 = func_0x0c0645e0(0x2c76ea87);
    uVar5 = 0x2c64bb12;
    goto LAB_0c437818;
  }
  if (iVar11 < 0xe10) {
    if (iStack_b4 != iStack_88) {
      if (acStack_e8[0] == '\0') {
LAB_0c437838:
        uVar5 = func_0x0c0645e0(0x2c76ea97);
        func_0x0c068350(param_3,0x40,0x2c76eaa8,uVar5,*(undefined4 *)(iVar1 + 8),
                        *(undefined4 *)(iVar1 + 4));
        return;
      }
      if (acStack_e8[0] == '\x01') {
        if (*(int *)(iVar1 + 8) < 0xc) {
          uVar5 = 0x2c692ecb;
        }
        else {
          uVar5 = 0x2c692eba;
        }
        uVar5 = func_0x0c0645e0(uVar5);
        iVar11 = *(int *)(iVar1 + 8);
        if (iVar11 < 0xd) {
          if (iVar11 == 0) {
            iVar11 = 0xc;
          }
        }
        else {
          iVar11 = iVar11 + -0xc;
        }
        uStack_68 = 0;
        func_0x0c4349c0(auStack_64,0,0x3c);
        func_0x0c068350(&uStack_68,0x40,uVar5,iVar11,*(undefined4 *)(iVar1 + 4));
        iVar2 = func_0x0c0645e0(0x2c76ea97);
        goto LAB_0c4378a0;
      }
    }
    iVar11 = iVar11 / 0x3c;
    uVar5 = func_0x0c0645fa(0x2c76eacb,0x2c76eab5,iVar11);
LAB_0c437818:
    func_0x0c068350(param_3,0x40,uVar5,iVar11);
    return;
  }
  uVar8 = uVar8 - uVar8 % 0x15180;
  iVar6 = (int)uVar8 >> 0x1f;
  if (acStack_e8[0] == '\0') {
    if (((int)((iVar6 - iVar10) - (uint)(uVar8 < uVar9)) < 0 ==
         (SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)(uVar8 < uVar9)))) ||
       (iVar11 == 0xe10)) {
      if (((int)((iVar10 - iVar6) - (uint)(uVar9 < uVar8)) < 0 !=
           (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)(uVar9 < uVar8)))) &&
         (uVar8 = uVar8 - 0x15180, iVar11 = (int)uVar8 >> 0x1f,
         (int)((iVar11 - iVar10) - (uint)(uVar8 < uVar9)) < 0 !=
         (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar8 < uVar9)))))
      goto LAB_0c437838;
      uVar3 = func_0x0c0645e0(0x2c76eae0);
      uVar5 = *(undefined4 *)(iVar1 + 4);
      iVar11 = *(int *)(iVar1 + 0x10);
      iVar2 = *(int *)(iVar1 + 8);
      uVar4 = *(undefined4 *)(iVar1 + 0xc);
LAB_0c437926:
      func_0x0c068350(param_3,0x40,uVar3,iVar11 + 1,uVar4,iVar2,uVar5);
      return;
    }
    puVar7 = *(undefined4 **)(iVar1 + 4);
    uVar5 = 0x2c6bc2c8;
    iVar2 = *(int *)(iVar1 + 8);
    goto LAB_0c4378ea;
  }
  if (acStack_e8[0] != '\x01') {
    return;
  }
  if (*(int *)(iVar1 + 8) < 0xc) {
    uVar5 = 0x2c692ecb;
  }
  else {
    uVar5 = 0x2c692eba;
  }
  uVar5 = func_0x0c0645e0(uVar5);
  if (*(int *)(iVar1 + 8) < 0xc) {
    uVar3 = 0x2c76eafb;
  }
  else {
    uVar3 = 0x2c76eb14;
  }
  uVar3 = func_0x0c0645e0(uVar3);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 < 0xd) {
    if (iVar2 == 0) {
      iVar2 = 0xc;
    }
  }
  else {
    iVar2 = iVar2 + -0xc;
  }
  if (((int)((iVar6 - iVar10) - (uint)(uVar8 < uVar9)) < 0 !=
       (SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)(uVar8 < uVar9)))) &&
     (iVar11 != 0xe10)) {
    puVar7 = *(undefined4 **)(iVar1 + 4);
    goto LAB_0c4378ea;
  }
  if (((int)((iVar10 - iVar6) - (uint)(uVar9 < uVar8)) < 0 ==
       (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)(uVar9 < uVar8)))) ||
     (uVar8 = uVar8 - 0x15180, iVar11 = (int)uVar8 >> 0x1f,
     (int)((iVar11 - iVar10) - (uint)(uVar8 < uVar9)) < 0 ==
     (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar8 < uVar9))))) {
    uVar5 = *(undefined4 *)(iVar1 + 4);
    iVar11 = *(int *)(iVar1 + 0x10);
    uVar4 = *(undefined4 *)(iVar1 + 0xc);
    goto LAB_0c437926;
  }
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c068350(&uStack_68,0x40,uVar5,iVar2,*(undefined4 *)(iVar1 + 4));
  iVar2 = func_0x0c0645e0(0x2c76ea97);
LAB_0c4378a0:
  puVar7 = &uStack_68;
  uVar5 = 0x2c6550d3;
LAB_0c4378ea:
  func_0x0c068350(param_3,0x40,uVar5,iVar2,puVar7);
  return;
}


