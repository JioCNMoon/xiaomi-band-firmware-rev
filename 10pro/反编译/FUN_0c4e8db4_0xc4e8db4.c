// FUN_0c4e8db4 @ 0xc4e8db4  (thumb)

void FUN_0c4e8db4(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 uVar17;
  int iStack_48;
  uint uStack_30;
  
  FUN_0c4e5468(param_2,0,*(undefined4 *)(*(int *)(param_2 + 4) + 0x5e));
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x20);
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  FUN_0c4e54e0(uVar1,param_2);
  FUN_0c4e5868(uVar1,param_2,2);
  uVar2 = FUN_0c98a9e0(uVar1);
  func_0x0c4c8628(uVar2,0x128,0x88);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c83f8(uVar2,0);
  FUN_0c98a9fc(uVar2,4);
  FUN_0c98ad0c(uVar2,0);
  func_0x0c4c8f10(uVar2,2,0x50000);
  func_0x0c4c8530(uVar2,1,0x20000);
  pbVar14 = param_2 + 0x4c;
  func_0x0c4c82d0(uVar2,1,0x20000);
  uVar3 = FUN_0c4e5420(pbVar14);
  iVar10 = *(int *)(param_2 + 0x1c);
  iVar9 = *(int *)(param_2 + 0x20);
  iVar11 = (uVar3 & 0x7fff) * 2;
  iVar15 = iVar9;
  iStack_48 = iVar10;
  if (iVar9 < iVar10) {
    iVar15 = -iVar9;
    iStack_48 = -iVar10;
  }
  iVar12 = *(int *)(param_2 + 0x40);
  FUN_0c98abcc(uVar2,2,0);
  if ((iVar15 != 0) || (*(int *)(param_2 + 0x18) != 0)) {
    FUN_0c98aad8(uVar2,iVar11);
    FUN_0c98af34(uVar2,1);
    uVar13 = (uint)*param_2;
    uStack_30 = (uint)*(uint3 *)(param_2 + 0x14);
    FUN_0c130d20(4,0x2cbbc018,0x2cb7aa24,0x2cd2af10,uVar13);
    uVar17 = (undefined1)(uVar13 >> 0x18);
    switch(*param_2) {
    case 4:
    case 5:
      uStack_30 = 0xff2750;
      break;
    case 6:
    case 0xc:
    case 0xd:
      uStack_30 = 0x3d174;
      break;
    case 0xe:
      uStack_30 = 0xff9f1d;
      break;
    case 0xf:
      uStack_30 = 0xbefa;
    }
    uVar4 = FUN_0c98e00c(uVar2,uStack_30,0);
    FUN_0c98afcc(uVar2,uVar4,uStack_30,0x4c,
                 CONCAT22(CONCAT11(uVar17,(char)(uStack_30 >> 0x10)),(short)uStack_30),0);
    if (uVar3 == 0) {
      iVar9 = func_0x0c4c9448(uVar2,0x50000,0x48);
      FUN_0c98abcc(uVar2,0,iStack_48 - iVar9,iVar9 + iVar15);
    }
    else {
      uVar13 = 0;
      iVar7 = 0;
      if (iVar9 < iVar10) {
        do {
          iVar5 = FUN_0c4e5eec(pbVar14,uVar13 & 0xff);
          iVar8 = -iVar5;
          iVar6 = FUN_0c4e5eec(param_2 + 0x70,uVar13 & 0xff);
          iVar6 = iVar7 + iVar6;
          FUN_0c98e298(uVar2,uVar4,iVar7,iVar8);
          FUN_0c98e298(uVar2,uVar4,iVar6,iVar8);
          if (iVar15 + iVar5 < 0 != SBORROW4(iVar15,iVar8)) {
            iVar15 = iVar8;
          }
          uVar13 = uVar13 + 1;
          if (iStack_48 + iVar5 < 0 == SBORROW4(iStack_48,iVar8)) {
            iStack_48 = iVar8;
          }
          iVar7 = iVar6;
        } while (uVar3 != uVar13);
      }
      else {
        do {
          iVar8 = FUN_0c4e5eec(pbVar14,uVar13 & 0xff);
          iVar6 = FUN_0c4e5eec(param_2 + 0x70,uVar13 & 0xff);
          iVar6 = iVar7 + iVar6;
          FUN_0c98e298(uVar2,uVar4,iVar7,iVar8);
          FUN_0c98e298(uVar2,uVar4,iVar6,iVar8);
          if (iVar15 < iVar8) {
            iVar15 = iVar8;
          }
          uVar13 = uVar13 + 1;
          if (iVar8 <= iStack_48) {
            iStack_48 = iVar8;
          }
          iVar7 = iVar6;
        } while (uVar3 != uVar13);
      }
      iVar7 = func_0x0c4c9448(uVar2,0x50000,0x48);
      FUN_0c98abcc(uVar2,0,iStack_48 - iVar7,iVar7 + iVar15);
      if ((((iVar12 != iVar6) && ((uVar3 & 0x7fff) != 0)) && (iVar10 <= iVar9)) &&
         (iVar7 < iVar12 - iVar6)) {
        FUN_0c98aad8(uVar2,iVar11 + 1U & 0xffff);
        FUN_0c98e298(uVar2,uVar4,iVar6,iStack_48 - iVar7);
      }
    }
  }
  func_0x0c4c9188(uVar2,2,0,0xf1);
  FUN_0c4e5b84(uVar1,param_2);
  uVar16 = FUN_0c125c38(0x2cbbba7c);
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar2 = (undefined4)uVar16;
  if (*param_2 == 0xf) {
    uVar2 = FUN_0c125c38(0x2cbbc058,uVar4,uVar2);
  }
  else if (*param_2 == 0xd) {
    uVar2 = FUN_0c125c38(0x2cbb4888,uVar4,uVar2);
  }
  FUN_0c4e5d68(uVar1,param_2,uVar2);
  return;
}


