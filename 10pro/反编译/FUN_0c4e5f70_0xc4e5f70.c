// FUN_0c4e5f70 @ 0xc4e5f70  (thumb)

int FUN_0c4e5f70(int param_1,char *param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 in_stack_ffffff68;
  undefined1 uVar16;
  uint uStack_5c;
  uint uStack_58;
  int iStack_4c;
  int iStack_48;
  byte bStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar16 = (undefined1)((uint)in_stack_ffffff68 >> 0x18);
  if ((*(int *)(param_2 + 0x30) == 0) && (*(int *)(param_2 + 0x34) == 0)) {
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x20);
  }
  if ((*(short *)(param_2 + 0x68) == 7) || (*(short *)(param_2 + 0x68) == 0x15)) {
    uVar3 = func_0x0c4c7e80(param_1);
    func_0x0c4c8238(uVar3,0x200d608c,2);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8f10(uVar3,2,0);
    func_0x0c4c8fa8(uVar3,8,0);
    func_0x0c4c8388(uVar3,5,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x330000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x3333);
    func_0x0c4c8ed0(uVar3,uStack_38,0);
    func_0x0c4c9188(uVar3,2,0,0x179);
  }
  else {
    FUN_0c4e5868(param_1,param_2,2);
  }
  iVar4 = FUN_0c98a9e0(param_1);
  func_0x0c4c8628(iVar4,0x128,0x88);
  func_0x0c4c89c0(iVar4,0);
  func_0x0c4c7c60(iVar4,0);
  func_0x0c4c80a0(iVar4,0);
  func_0x0c4c93c0(iVar4,0);
  func_0x0c4c8900(iVar4,0);
  func_0x0c4c83f8(iVar4,0);
  FUN_0c98a9fc(iVar4,1);
  FUN_0c98ad0c(iVar4,0);
  func_0x0c4c8f10(iVar4,2,0x50000);
  func_0x0c4c8530(iVar4,1,0x20000);
  func_0x0c4c82d0(iVar4,1,0x20000);
  uVar12 = *(uint *)(param_2 + 0x1c);
  uVar14 = *(uint *)(param_2 + 0x20);
  uVar7 = (uint)*(ushort *)(param_2 + 0x4c);
  if ((int)uVar14 < (int)uVar12) {
    uVar8 = -*(int *)(param_2 + 0x18);
    iVar10 = -*(int *)(param_2 + 0x34);
    iVar11 = -*(int *)(param_2 + 0x30);
    uStack_5c = -uVar12;
    uStack_58 = -uVar14;
  }
  else {
    iVar11 = *(int *)(param_2 + 0x30);
    iVar10 = *(int *)(param_2 + 0x34);
    uVar8 = *(uint *)(param_2 + 0x18);
    uStack_5c = uVar12;
    uStack_58 = uVar14;
  }
  FUN_0c98abcc(iVar4,2,0,uVar7 - 1);
  FUN_0c98abcc(iVar4,0,iVar11,iVar10);
  if (uStack_58 == 0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      FUN_0c130d20(6,0x2cbbb870,0x2cb7aa24,0x2cd2ad90);
LAB_0c4e6332:
      iStack_48 = 0;
      goto LAB_0c4e621a;
    }
    if (*(short *)(param_2 + 0x68) == 7) {
      if (param_2[0x24] != '\0') {
        FUN_0c130d20(4,0x2cbbb888,0x2cb7aa24,0x2cd2ad90,7,0);
        goto LAB_0c4e6332;
      }
      uVar13 = uStack_5c;
      FUN_0c130d20(4,0x2cbbba2c,0x2cb7aa24,0x2cd2ad90,uStack_5c,0,uVar8);
      uVar16 = (undefined1)(uVar13 >> 0x18);
    }
    else if (*(short *)(param_2 + 0x68) == 0x15) {
      uVar13 = uStack_5c;
      FUN_0c130d20(4,0x2cbbb8c0,0x2cb7aa24,0x2cd2ad90,uStack_5c,0,uVar8);
      uVar16 = (undefined1)(uVar13 >> 0x18);
    }
  }
  else if (*(short *)(param_2 + 0x68) == 7) {
    uVar13 = uStack_5c;
    FUN_0c130d20(4,0x2cbbba2c,0x2cb7aa24,0x2cd2ad90,uStack_5c,uStack_58,uVar8);
    uVar16 = (undefined1)(uVar13 >> 0x18);
    if ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) <
        (int)((uStack_5c ^ (int)uStack_5c >> 0x1f) - ((int)uStack_5c >> 0x1f))) {
      uVar3 = *(undefined4 *)(param_2 + 0x14);
joined_r0x0c4e63b0:
      if (uStack_5c != uStack_58) {
        FUN_0c4e52e0(param_1,uStack_58,uStack_5c,uVar8,uVar3);
        uVar16 = (undefined1)((uint)uVar3 >> 0x18);
      }
    }
  }
  else if (*(short *)(param_2 + 0x68) == 0x15) {
    uVar13 = uStack_5c;
    FUN_0c130d20(4,0x2cbbb8c0,0x2cb7aa24,0x2cd2ad90,uStack_5c,uStack_58,uVar8);
    uVar16 = (undefined1)(uVar13 >> 0x18);
    if ((int)uStack_5c < (int)uVar8) {
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      goto joined_r0x0c4e63b0;
    }
  }
  FUN_0c98aad8(iVar4,uVar7);
  FUN_0c98af34(iVar4,1);
  uStack_3c = CONCAT22(CONCAT11(uStack_3c._3_1_,param_2[0x16]),*(undefined2 *)(param_2 + 0x14));
  switch(*param_2) {
  case '\x04':
  case '\x05':
    uStack_3c = CONCAT13(uStack_3c._3_1_,0xff2750);
    break;
  case '\x06':
  case '\f':
  case '\r':
    uStack_3c = CONCAT13(uStack_3c._3_1_,0x3d174);
    break;
  case '\x0e':
    uStack_3c = CONCAT13(uStack_3c._3_1_,0xff9f1d);
    break;
  case '\x0f':
    uStack_3c = CONCAT13(uStack_3c._3_1_,0xbefa);
  }
  iStack_48 = FUN_0c98e00c(iVar4,uStack_3c,0);
  uVar8 = 0;
  FUN_0c98afcc(iVar4,iStack_48,uStack_3c,0x4c,
               CONCAT22(CONCAT11(uVar16,(char)((uint)uStack_3c >> 0x10)),(short)uStack_3c),0);
  if (uVar7 == 0) {
    uVar15 = 0;
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    uVar15 = 0;
    if ((int)uVar14 < (int)uVar12) {
      do {
        uVar9 = uVar8 & 0xff;
        iVar6 = FUN_0c4e5eec(param_2 + 0x4c,uVar9);
        iVar5 = -iVar6;
        FUN_0c98e370(iVar4,iStack_48,uVar8 & 0xffff,iVar5);
        if (iVar10 + iVar6 < 0 != SBORROW4(iVar10,iVar5)) {
          iVar10 = iVar5;
          uVar13 = uVar9;
        }
        uVar8 = uVar8 + 1;
        if (iVar5 < iVar11) {
          iVar11 = iVar5;
          uVar15 = uVar9;
        }
      } while (uVar7 != uVar8);
    }
    else {
      do {
        uVar9 = uVar8 & 0xff;
        iVar5 = FUN_0c4e5eec(param_2 + 0x4c,uVar9);
        FUN_0c98e370(iVar4,iStack_48,uVar8 & 0xffff,iVar5);
        if (iVar10 < iVar5) {
          iVar10 = iVar5;
          uVar13 = uVar9;
        }
        uVar8 = uVar8 + 1;
        if (iVar5 < iVar11) {
          iVar11 = iVar5;
          uVar15 = uVar9;
        }
      } while (uVar7 != uVar8);
    }
  }
  FUN_0c98abcc(iVar4,0,iVar11 + -2,iVar10 + 2);
  FUN_0c130d20(6,0x2cbbb8f8,0x2cb7aa24,0x2cd2ad90,*(undefined2 *)(param_2 + 0x68),uVar7,
               *(undefined4 *)(param_2 + 0x18),(int)uVar14 < (int)uVar12,uStack_5c,uStack_58,uVar15,
               uVar13,iVar11,iVar10,*(undefined4 *)(param_2 + 0x14));
LAB_0c4e621a:
  func_0x0c4c9188(iVar4,2,0,0xf1);
  iVar10 = *(int *)(param_2 + 0x5c);
  if ((*param_2 == '\x05') && (iVar10 != 0)) {
    iVar10 = *(int *)(param_2 + 0x40);
  }
  *(int *)(param_2 + 0x40) = iVar10;
  param_2[0x44] = '\0';
  param_2[0x45] = '\0';
  param_2[0x46] = '\0';
  param_2[0x47] = '\0';
  param_2[0x38] = '\0';
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  param_2[0x3c] = '\0';
  param_2[0x3d] = '\0';
  param_2[0x3e] = '\0';
  param_2[0x3f] = '\0';
  FUN_0c4e5b84(param_1,param_2);
  if (*param_2 == '\x05') {
    uVar1 = *(undefined2 *)(param_2 + 0x68);
    if ((((param_1 == 0) || (iVar4 == 0)) || (iStack_48 == 0)) || (uVar7 == 0)) {
      FUN_0c130d20(3,0x2cbbb968,0x2cb7aa24,0x2cd2ad78);
      return iVar4;
    }
    iVar10 = *(int *)(param_2 + 4);
    FUN_0c130d20(6,0x2cbbb980,0x2cb7aa24,0x2cd2ad78,(char)uVar1,
                 *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8));
    if (((char)uVar1 == 'I') && (*(int *)(*(int *)(iVar10 + 0x50) + 8) == 0x32b)) {
      iVar11 = *(int *)(param_2 + 0x5c);
      bStack_3d = 0;
      uStack_34 = 0;
      FUN_0c5fd4d4(iVar11,&bStack_3d,&uStack_34);
      if (uVar7 == bStack_3d) {
        func_0x0c4c8090(iVar4);
        if (iVar11 == 0) {
          iVar11 = 0;
          do {
            sVar2 = *(short *)(iVar10 + (iVar11 + 0x11c) * 2 + 0x54);
            if (sVar2 != 0) {
              FUN_0c4e148c((int)sVar2);
              FUN_0c130d20(3,0x2cbbb968,0x2cb7aa24,0x2cd2ad60);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 != 5);
        }
        else {
          iVar5 = 0;
          do {
            sVar2 = *(short *)(iVar10 + (iVar5 + 0x11c) * 2 + 0x54);
            if (sVar2 != 0) {
              iVar6 = FUN_0c4e148c((int)sVar2);
              uVar7 = uStack_34;
              if (iVar6 == 0) {
                iStack_4c = -1;
              }
              else {
                iStack_4c = (int)*(short *)(iVar6 + 2);
              }
              uVar12 = *(uint *)(iVar10 + (iVar5 + 0x90) * 4 + 0x56);
              uVar14 = (uint)bStack_3d;
              if ((uVar14 == 0) || (uStack_34 == 0)) {
                FUN_0c130d20(3,0x2cbbb968,0x2cb7aa24,0x2cd2ad60);
              }
              else {
                if (iVar11 == 1) {
                  uVar8 = 0;
                }
                else if ((uVar12 == iVar11 - 1U) ||
                        (uVar8 = uVar12 / uStack_34, (int)uVar14 <= (int)uVar8)) {
                  uVar8 = uVar14 - 1;
                }
                func_0x0c4c8090(iVar4);
                iStack_30 = 0;
                iStack_2c = 0;
                FUN_0c98b0e4(iVar4,iStack_48,uVar8 & 0xffff,&iStack_30);
                FUN_0c130d20(6,0x2cbbb9a4,0x2cb7aa24,0x2cd2ad60,iVar11,uVar14,uVar7,uVar12,uVar8,
                             iStack_30,iStack_2c,iStack_4c);
                uVar3 = FUN_0c4e57a8(param_1,iStack_4c,0xc,3);
                func_0x0c4c8ef0(uVar3,iVar4,1,iStack_30 + -6,iStack_2c + -6);
                func_0x0c4c8960(uVar3,0x40000);
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 5);
        }
      }
      else {
        FUN_0c130d20(4,0x2cbbb9f0,0x2cb7aa24,0x2cd2ad78,iVar11,(uint)bStack_3d,uStack_34,uVar7);
      }
    }
  }
  return iVar4;
}


