// FUN_0c0bbdd0 @ 0xc0bbdd0  (thumb)

void FUN_0c0bbdd0(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_70;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  byte bStack_32;
  byte bStack_2c;
  
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 0x80;
  FUN_0c077ca8(param_1,&iStack_90);
  iVar9 = iStack_88 - iStack_90;
  iVar4 = func_0x0c0c7f18(param_1,0,0x5a);
  iStack_80 = iVar4;
  iVar5 = func_0x0c0c7f18(param_1,0,0x5c);
  iStack_80 = iVar5;
  iVar6 = func_0x0c0c7f18(param_1,0,0x5b);
  uVar11 = (((uint)*(byte *)(param_1 + 0x6c) << 0x1b) >> 0x1f) << 3;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1a) < 0) {
    uVar11 = uVar11 | 1;
  }
  iStack_80 = iVar6;
  iStack_80 = func_0x0c0c7f18(param_1,0,1);
  if (((iStack_80 == 0x200007d1) &&
      (iStack_80 = func_0x0c0c7f18(param_1,0,5), iStack_80 == 0x1fffffff)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x33) << 0x1c))) {
    uVar11 = uVar11 | 2;
  }
  FUN_0c0ac39c(&iStack_98,*(undefined4 *)(param_1 + 0x34),iVar4,iVar6,iVar5,iVar9 + 1,uVar11);
  *(int *)(param_1 + 0x40) = iStack_98;
  *(int *)(param_1 + 0x44) = iStack_94;
  FUN_0c077df8(param_1);
  bVar7 = *(byte *)(param_1 + 0x6c) & 7;
  if (bVar7 == 2) {
    iVar6 = func_0x0c0c7f18(param_1,0,99);
    iStack_80 = iVar6;
    iVar5 = func_0x0c0c7f18(param_1,0,100);
    iStack_80 = iVar5;
    if (iVar5 == 0) {
      iVar5 = FUN_0c0a73d8(0x28,300,10000);
    }
    FUN_0c0a7118(&iStack_80);
    uStack_48 = 300;
    uStack_3c = 0xffff;
    uStack_40 = 300;
    if (iStack_98 <= (iStack_88 - iStack_90) + 1) {
      iStack_80 = param_1;
      FUN_0c0a7210(param_1,0x1c06e1f1);
      *(undefined4 *)(param_1 + 100) = 0;
      iVar9 = (iStack_84 - iStack_8c) + 1;
      if (iStack_94 <= iVar9) goto LAB_0c0bbfa6;
      iStack_54 = (iVar9 - iStack_94) - *(int *)(iVar4 + 0xc);
      iStack_5c = 0;
      iStack_7c = 0x1c06e1e5;
      uStack_58 = 0x80000000;
      iVar9 = FUN_0c0a7388(param_1);
      iVar4 = iStack_54;
      if (iVar9 == 0) {
        if (0 < iStack_50) {
          bStack_32 = bStack_32 & 0xfe;
          iStack_4c = 0;
        }
      }
      else {
        iVar8 = *(int *)(iVar9 + 0x34);
        if ((iVar8 < iStack_50) &&
           (bStack_32 = bStack_32 & 0xfe, iStack_4c = iVar8, (*(byte *)(iVar9 + 0x54) & 1) != 0)) {
          bStack_2c = bStack_2c | 1;
          iStack_54 = iStack_5c;
          iStack_5c = iVar4;
        }
      }
      iStack_50 = iVar5;
      iStack_44 = iVar5;
      if (iVar6 != 0) {
LAB_0c0bc062:
        bVar7 = *(byte *)(param_1 + 0x6c) & 7;
        if (bVar7 == 2) {
          if (iStack_4c < 1) {
            iStack_4c = *(int *)(iVar6 + 0x34);
          }
          uStack_3c = *(undefined2 *)(iVar6 + 0x44);
          uStack_40 = *(undefined4 *)(iVar6 + 0x40);
          uStack_70 = *(undefined4 *)(iVar6 + 0x10);
          uStack_48 = *(undefined4 *)(iVar6 + 0x38);
        }
        else if (bVar7 == 3) {
          if (iStack_4c < 1) {
            iStack_4c = *(int *)(iVar6 + 0x34);
          }
          uStack_3c = *(undefined2 *)(iVar6 + 0x44);
          uStack_40 = *(undefined4 *)(iVar6 + 0x40);
          uStack_70 = *(undefined4 *)(iVar6 + 0x10);
        }
      }
LAB_0c0bc094:
      hYh(&iStack_80);
      goto LAB_0c0bbe94;
    }
    iStack_80 = param_1;
    uStack_9c = func_0x0c0c7f18(param_1,0,0x27);
    uVar11 = uStack_9c & 0xff;
    if (uVar11 == 2) {
      uVar11 = FUN_0c0a8cc4(*(undefined4 *)(param_1 + 0x34));
    }
    iStack_5c = ((iStack_88 - iStack_90) + 1) - iStack_98;
    if (uVar11 == 1) {
      iStack_54 = 0;
    }
    else {
      iStack_54 = iStack_5c;
      iStack_5c = 0;
    }
    iStack_7c = 0x1c06e1f1;
    uStack_58 = 0x80000000;
    iVar4 = FUN_0c0a7388(param_1);
    if (iVar4 == 0) {
      if (0 < iStack_50) {
        bStack_32 = bStack_32 & 0xfe;
        iStack_4c = 0;
      }
    }
    else {
      iVar9 = *(int *)(iVar4 + 0x34);
      if ((iVar9 < iStack_50) &&
         (bStack_32 = bStack_32 & 0xfe, iStack_4c = iVar9, (*(byte *)(iVar4 + 0x54) & 1) != 0)) {
        iVar4 = iStack_5c;
        bStack_2c = bStack_2c | 1;
        iStack_5c = iStack_54;
        iStack_54 = iVar4;
      }
    }
    iStack_50 = iVar5;
    iStack_44 = iVar5;
    if (iVar6 != 0) {
LAB_0c0bbf8c:
      bVar7 = *(byte *)(param_1 + 0x6c) & 7;
      if (bVar7 == 2) {
        if (iStack_4c < 1) {
          iStack_4c = *(int *)(iVar6 + 0x34);
        }
        uStack_3c = *(undefined2 *)(iVar6 + 0x44);
        uStack_40 = *(undefined4 *)(iVar6 + 0x40);
        uStack_70 = *(undefined4 *)(iVar6 + 0x10);
        uStack_48 = *(undefined4 *)(iVar6 + 0x38);
      }
      else if (bVar7 == 3) {
        if (iStack_4c < 1) {
          iStack_4c = *(int *)(iVar6 + 0x34);
        }
        uStack_3c = *(undefined2 *)(iVar6 + 0x44);
        uStack_40 = *(undefined4 *)(iVar6 + 0x40);
        uStack_70 = *(undefined4 *)(iVar6 + 0x10);
      }
    }
  }
  else {
    if (bVar7 != 3) {
      if (bVar7 != 1) goto LAB_0c0bbe94;
      if (((iStack_94 <= (iStack_84 - iStack_8c) + 1) || (iStack_94 <= *(int *)(iVar4 + 0xc))) ||
         (uVar11 = (*pcRam2cce5c68)(*(undefined4 *)(param_1 + 0x34)), uVar11 < 4)) {
        *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
        FUN_0c078744(param_1);
        return;
      }
      iVar9 = FUN_0c09d0c8(iVar4,0x2e);
      iStack_80 = (iVar9 + iVar6) * -3 + (iStack_88 - iStack_90) + 1;
      iStack_7c = *(int *)(iVar4 + 0xc);
      iVar6 = (iStack_84 - iStack_8c) + 1;
      iVar4 = iVar6 - (iVar5 + iStack_7c) * (iVar6 / (iVar5 + iStack_7c));
      if (iVar4 < iStack_7c) {
        iStack_7c = -iVar5;
      }
      iStack_7c = (iVar6 - iVar4) + iStack_7c;
      iVar4 = FUN_0c0bba00(param_1,&iStack_80,0);
      uVar11 = FUN_0c0ada48(*(undefined4 *)(param_1 + 0x34));
      uStack_9c = (*pcRam2cce5c70)(*(undefined4 *)(param_1 + 0x34),iVar4);
      pcVar1 = pcRam2cce5c74;
      uVar12 = uStack_9c + 3;
      if (uVar11 < uVar12) {
        do {
          (*pcVar1)(*(undefined4 *)(param_1 + 0x34),&uStack_9c);
          iVar4 = iVar4 + -1;
          uVar12 = uStack_9c + 3;
        } while (uVar11 < uVar12);
      }
      uVar3 = uStack_9c;
      pcVar2 = pcRam2cce5c80;
      pcVar1 = pcRam2cce5c78;
      uVar10 = 0;
      iVar5 = 4;
      do {
        iVar6 = (*pcVar2)(*(int *)(param_1 + 0x34) + uStack_9c);
        uVar10 = iVar6 + uVar10 & 0xff;
        (*pcVar1)(*(undefined4 *)(param_1 + 0x34),&uStack_9c);
        if (3 < uVar10) {
          iVar5 = *(int *)(param_1 + 0x34) + uVar3;
          if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x19) < 0) goto LAB_0c0bc40e;
          goto LAB_0c0bc416;
        }
      } while ((uStack_9c <= uVar11) && (iVar5 = iVar5 + -1, iVar5 != 0));
      iVar5 = *(int *)(param_1 + 0x34) + uVar3;
      bVar7 = *(byte *)(param_1 + 0x6c);
      if ((bVar7 & 0x40) == 0) {
        *(uint *)(param_1 + 0x38) = bVar7 & 0x40;
        *(byte *)(param_1 + 0x6c) = bVar7 & 0xbf;
LAB_0c0bc312:
        FUN_0c0ada18(param_1 + 0x38,iVar5,uVar10);
      }
      else {
LAB_0c0bc40e:
        if (*(int *)(param_1 + 0x38) != 0) {
          FUN_0c0adae4();
        }
LAB_0c0bc416:
        *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xbf;
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (uVar10 < 5) goto LAB_0c0bc312;
        iVar6 = FUN_0c0adaa8(uVar10 + 1);
        *(int *)(param_1 + 0x38) = iVar6;
        if (iVar6 == 0) {
          FUN_0c0a9fa0(3,0x2cb3a08c,0x4c2,0x2cce6868,0x2cb3a0c8);
          goto LAB_0c0bbe94;
        }
        FUN_0c0ada18(iVar6,iVar5,uVar10);
        *(undefined1 *)(*(int *)(param_1 + 0x38) + uVar10) = 0;
        *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 0x40;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3) = 0x2e;
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3 + 1) = 0x2e;
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar3 + 2) = 0x2e;
      *(undefined1 *)(*(int *)(param_1 + 0x34) + uVar12) = 0;
      *(int *)(param_1 + 0x3c) = iVar4 + 3;
LAB_0c0bbe94:
      FUN_0c078744(param_1);
      return;
    }
    iVar6 = func_0x0c0c7f18(param_1,0,99);
    iStack_80 = iVar6;
    iVar5 = func_0x0c0c7f18(param_1,0,100);
    iStack_80 = iVar5;
    if (iVar5 == 0) {
      iVar5 = FUN_0c0a73d8(0x28,300,10000);
    }
    FUN_0c0a7118(&iStack_80);
    uStack_3c = 0xffff;
    if (iStack_98 <= (iStack_88 - iStack_90) + 1) {
      iStack_80 = param_1;
      FUN_0c0a7210(param_1,0x1c06e1f1);
      *(undefined4 *)(param_1 + 100) = 0;
      if (iStack_94 <= (iStack_84 - iStack_8c) + 1) goto LAB_0c0bbfa6;
      iStack_54 = -*(int *)(iVar4 + 0xc) - iStack_94;
      iStack_5c = 0;
      iStack_7c = 0x1c06e1e5;
      uStack_58 = 0x80000000;
      iStack_50 = iVar5;
      iVar4 = FUN_0c0a7388(param_1);
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0x34);
      }
      if (iVar6 != 0) goto LAB_0c0bc062;
      if (iVar4 < iStack_50) {
        bStack_32 = bStack_32 & 0xfe;
        iStack_4c = iVar4;
      }
      goto LAB_0c0bc094;
    }
    iStack_80 = param_1;
    uStack_9c = func_0x0c0c7f18(param_1,0,0x27);
    uVar11 = uStack_9c & 0xff;
    if (uVar11 == 2) {
      uVar11 = FUN_0c0a8cc4(*(undefined4 *)(param_1 + 0x34));
    }
    if (uVar11 == 1) {
      iVar4 = FUN_0c09d0c8(iVar4,0x20);
      iStack_54 = 0;
      iStack_5c = iVar4 * -3 - iStack_98;
    }
    else {
      iVar4 = FUN_0c09d0c8(iVar4,0x20);
      iStack_5c = 0;
      iStack_54 = iVar4 * -3 - iStack_98;
    }
    iStack_7c = 0x1c06e1f1;
    uStack_58 = 0x80000000;
    iStack_50 = iVar5;
    iVar4 = FUN_0c0a7388(param_1);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x34);
    }
    if (iVar6 != 0) goto LAB_0c0bbf8c;
    if (iVar4 < iStack_50) {
      bStack_32 = bStack_32 & 0xfe;
      iStack_4c = iVar4;
    }
  }
  hYh(&iStack_80);
LAB_0c0bbfa6:
  FUN_0c0a7210(param_1,0x1c06e1e5);
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_0c078744(param_1);
  return;
}


