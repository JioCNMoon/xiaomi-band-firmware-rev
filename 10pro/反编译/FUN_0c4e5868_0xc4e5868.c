// FUN_0c4e5868 @ 0xc4e5868  (thumb)

void FUN_0c4e5868(undefined4 param_1,char *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = func_0x0c4c7e80();
  func_0x0c4c8238(uVar3,0x200d60ac,2);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8f10(uVar3,2,0);
  func_0x0c4c8fa8(uVar3,8,0);
  func_0x0c4c8388(uVar3,5,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x330000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x3333);
  func_0x0c4c8ed0(uVar3,uStack_30,0);
  func_0x0c4c9188(uVar3,2,0,0x179);
  if ((*(int *)(param_2 + 0x20) == 0) && (*(int *)(param_2 + 0x18) == 0)) {
    FUN_0c130d20(4,0x2cbbb7ac,0x2cb7aa24,0x2cd2ada8,0,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x30));
    return;
  }
  uVar3 = func_0x0c4c7e80(param_1);
  func_0x0c4c8238(uVar3,0x200d609c,2);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8f10(uVar3,2,0);
  func_0x0c4c8fa8(uVar3,8,0);
  func_0x0c4c8388(uVar3,5,0);
  iVar8 = *(int *)(param_2 + 0x2c);
  if (iVar8 == 0) {
    uVar7 = 0x33;
    uVar4 = 0x33;
    uVar6 = 0x33;
  }
  else {
    uVar6 = (undefined1)((uint)iVar8 >> 0x10);
    uVar4 = (undefined1)((uint)iVar8 >> 8);
    uVar7 = (undefined1)iVar8;
  }
  uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,uVar6),CONCAT11(uVar4,uVar7));
  func_0x0c4c8ed0(uVar3,uStack_2c,0);
  uVar14 = *(uint *)(param_2 + 0x1c);
  uVar13 = *(uint *)(param_2 + 0x20);
  iStack_34 = *(int *)(param_2 + 0x18);
  if ((int)uVar14 <= (int)uVar13) {
    uVar1 = *(ushort *)(param_2 + 0x4c);
    uVar12 = 0;
    if (uVar1 != 0) {
      do {
        iVar8 = *(int *)(param_2 + 0x54);
        if (iVar8 == 0) {
          if (-2 < (int)uVar14) {
            uVar14 = 0xffffffff;
          }
          uVar13 = uVar13 | (int)uVar13 >> 0x1f;
          break;
        }
        iVar9 = *(int *)(param_2 + 0x58) * (uVar12 & 0xff);
        switch(param_2[0x4e]) {
        case '\0':
          uVar11 = (uint)*(byte *)(iVar8 + iVar9);
          break;
        case '\x01':
          uVar11 = (uint)*(char *)(iVar8 + iVar9);
          break;
        case '\x02':
          uVar11 = (uint)*(ushort *)(iVar8 + iVar9);
          break;
        case '\x03':
          uVar11 = (uint)*(short *)(iVar8 + iVar9);
          break;
        case '\x04':
        case '\x05':
          uVar11 = *(uint *)(iVar8 + iVar9);
          break;
        case '\x06':
          uVar11 = (uint)*(float *)(iVar8 + iVar9);
          break;
        default:
          FUN_0c130d20(3,0x2cbb1b9c,0x2cb7aa24,0x2cd2ad20,param_2[0x4e]);
          uVar11 = 0;
        }
        if ((int)uVar13 < (int)uVar11) {
          uVar13 = uVar11;
        }
        uVar12 = uVar12 + 1;
        if ((int)uVar11 <= (int)uVar14) {
          uVar14 = uVar11;
        }
      } while (uVar12 != uVar1);
    }
    goto LAB_0c4e5982;
  }
  uVar11 = (uint)*(ushort *)(param_2 + 0x4c);
  iStack_34 = -iStack_34;
  uVar12 = 0;
  uVar14 = -uVar14;
  uVar13 = -uVar13;
  if (uVar11 == 0) goto LAB_0c4e5982;
  do {
    iVar8 = *(int *)(param_2 + 0x54);
    if (iVar8 == 0) {
      if ((int)uVar13 < 1) {
        uVar13 = 1;
      }
      uVar12 = uVar12 + 1;
      if (0 < (int)uVar14) {
        uVar14 = 1;
      }
      if (uVar12 != uVar11) goto LAB_0c4e5b2c;
      if (uVar13 != uVar14) goto LAB_0c4e5988;
      goto LAB_0c4e5ac4;
    }
    iVar9 = *(int *)(param_2 + 0x58) * (uVar12 & 0xff);
    switch(param_2[0x4e]) {
    case '\0':
      uVar10 = (uint)*(byte *)(iVar8 + iVar9);
      break;
    case '\x01':
      uVar10 = (uint)*(char *)(iVar8 + iVar9);
      break;
    case '\x02':
      uVar10 = (uint)*(ushort *)(iVar8 + iVar9);
      break;
    case '\x03':
      uVar10 = (uint)*(short *)(iVar8 + iVar9);
      break;
    case '\x04':
    case '\x05':
      uVar10 = *(uint *)(iVar8 + iVar9);
      break;
    case '\x06':
      uVar10 = (uint)*(float *)(iVar8 + iVar9);
      break;
    default:
      FUN_0c130d20(3,0x2cbb1b9c,0x2cb7aa24,0x2cd2ad20,param_2[0x4e]);
      uVar10 = 0;
    }
    uVar2 = -uVar10;
    if ((int)(uVar13 + uVar10) < 0 != SBORROW4(uVar13,uVar2)) {
      uVar13 = uVar2;
    }
    uVar12 = uVar12 + 1;
    if ((int)(uVar14 + uVar10) < 0 == SBORROW4(uVar14,uVar2)) {
      uVar14 = uVar2;
    }
  } while (uVar12 != uVar11);
  if (uVar13 == uVar14) goto LAB_0c4e5abe;
LAB_0c4e5988:
  uVar15 = FUN_0c67ddd8(uVar13 - uVar14);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = FUN_0c67ddd8(iStack_34);
  uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar5);
  _fusion_center_update_image((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar5);
  iVar8 = FUN_0c67e40c();
  uVar15 = FUN_0c67ddd8((uVar13 - iVar8) + param_3);
  uVar15 = _fusion_async_cb((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40610000);
  uVar16 = FUN_0c67ddd8((uVar13 - uVar14) + param_3 * 2);
  uVar15 = _fusion_center_update_image
                     ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                      (int)((ulonglong)uVar16 >> 0x20));
  fusion_center_subscribe_all((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x406e0000);
  iVar8 = FUN_0c67e40c();
  if (0x88 < iVar8 - 0xf1U) {
    func_0x0c4c8960(uVar3,1,iVar8 - 0xf1U,iVar8);
    iVar8 = 0x179;
  }
LAB_0c4e59f2:
  func_0x0c4c9188(uVar3,2,0,iVar8);
  iVar8 = FUN_0c3ff4a4();
  if ((iVar8 != 0) && (*param_2 != '\x05')) {
    func_0x0c4c9188(uVar3,2,0,0xfd);
    return;
  }
  return;
LAB_0c4e5b2c:
  do {
    uVar12 = uVar12 + 1;
  } while ((int)uVar12 < (int)uVar11);
LAB_0c4e5982:
  if (uVar13 == uVar14) {
LAB_0c4e5abe:
    if ((uVar13 != 0) || (iStack_34 == 0)) {
LAB_0c4e5ac4:
      func_0x0c4c8960(uVar3,1);
      return;
    }
    iVar8 = 0x17b;
    goto LAB_0c4e59f2;
  }
  goto LAB_0c4e5988;
}


