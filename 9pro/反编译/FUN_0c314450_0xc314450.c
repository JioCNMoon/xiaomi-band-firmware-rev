//  @ 0xc314450  (thumb)

void FUN_0c314450(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  byte bVar19;
  
  bVar1 = *(byte *)(param_1 + 0x121);
  uVar16 = (uint)bVar1;
  if ((bVar1 & 0xc0) != 0) {
    return;
  }
  bVar15 = *(byte *)(param_1 + 0x120);
  piVar11 = *(int **)(*piRam200d4e84 + 0x10);
  for (piVar13 = piVar11; piVar13 != (int *)0x0; piVar13 = (int *)piVar13[-2]) {
    if ((((char)piVar13[3] == -0x3e) && (*(char *)((int)piVar13 + 0x29) == '\x06')) &&
       (*piVar13 == param_1)) {
      if (uVar16 != 0) goto LAB_0c3146e2;
      *(undefined1 *)((int)piVar13 + 0x29) = 0x41;
      iVar3 = func_0x0c3186b4(param_1,0x2043);
      iVar18 = piVar13[1];
      if (iVar3 != 0) {
        pbVar14 = *(byte **)(param_1 + 0x13c);
        if (pbVar14 != (byte *)0x0) {
          *(undefined4 *)(param_1 + 0x13c) = 0;
          goto LAB_0c3147aa;
        }
        pbVar14 = (byte *)func_0x0c071170(0x1b);
        func_0x0c4349c0(pbVar14,0,0x1b);
        pbVar12 = pbVar14 + 0xb;
        pbVar14[9] = 1;
        if ((iVar18 == 0) || ((int)((uint)*(ushort *)(iVar18 + 0x50) << 0x17) < 0)) {
          uVar16 = 0x28;
          *pbVar14 = 1;
          uVar6 = 0x18;
        }
        else {
          func_0x0c4349f0(pbVar14 + 3,iVar18 + 0x40,6);
          bVar15 = *(byte *)(iVar18 + 0x46);
          *pbVar14 = bVar1;
          pbVar14[2] = bVar15 & 1;
          uVar6 = *(undefined2 *)(iVar18 + 0x48);
          uVar16 = (uint)*(ushort *)(iVar18 + 0x4a);
        }
        iVar3 = 3;
        uVar4 = 1;
        goto LAB_0c31451c;
      }
      pbVar14 = (byte *)func_0x0c071170(0x1a);
      func_0x0c4349c0(pbVar14,0,0x1a);
      pbVar12 = *(byte **)(param_1 + 0x13c);
      if ((pbVar12 == (byte *)0x0) || (-1 < (int)((uint)pbVar12[9] << 0x1f))) {
        if ((iVar18 == 0) || ((int)((uint)*(ushort *)(iVar18 + 0x50) << 0x17) < 0)) {
          bVar1 = 1;
          pbVar14[0xe] = 0x18;
          pbVar14[0xf] = 0;
          sVar8 = 0x28;
        }
        else {
          func_0x0c4349f0(pbVar14 + 6,iVar18 + 0x40);
          pbVar14[5] = *(byte *)(iVar18 + 0x46);
          *(undefined2 *)(pbVar14 + 0xe) = *(undefined2 *)(iVar18 + 0x48);
          sVar8 = *(short *)(iVar18 + 0x4a);
          bVar1 = 0;
        }
        *(short *)(pbVar14 + 0x10) = sVar8;
        uVar9 = (sVar8 + 0x16) * 2;
        if (uVar9 < 500) {
          uVar9 = 500;
        }
        *(ushort *)(pbVar14 + 0x14) = uVar9;
        pbVar14[0x16] = 10;
        pbVar14[0x17] = 0;
        pbVar14[0x18] = 10;
        pbVar14[0x19] = 0;
        pbVar14[4] = bVar1;
        pbVar14[0x12] = 0;
        pbVar14[0x13] = 0;
        pbVar14[0] = 0x30;
        pbVar14[1] = 0;
        pbVar14[2] = 0x30;
        pbVar14[3] = 0;
      }
      else {
        pbVar14[4] = *pbVar12;
        pbVar14[5] = *(byte *)(*(int *)(param_1 + 0x13c) + 2);
        func_0x0c4349f0(pbVar14 + 6,*(int *)(param_1 + 0x13c) + 3,6);
        *(undefined2 *)pbVar14 = *(undefined2 *)(pbVar12 + 0xb);
        *(undefined2 *)(pbVar14 + 2) = *(undefined2 *)(pbVar12 + 0xd);
        *(undefined2 *)(pbVar14 + 0xe) = *(undefined2 *)(pbVar12 + 0xf);
        *(undefined2 *)(pbVar14 + 0x10) = *(undefined2 *)(pbVar12 + 0x11);
        *(undefined2 *)(pbVar14 + 0x12) = *(undefined2 *)(pbVar12 + 0x13);
        *(undefined2 *)(pbVar14 + 0x14) = *(undefined2 *)(pbVar12 + 0x15);
        *(undefined2 *)(pbVar14 + 0x16) = *(undefined2 *)(pbVar12 + 0x17);
        *(undefined2 *)(pbVar14 + 0x18) = *(undefined2 *)(pbVar12 + 0x19);
      }
      bVar1 = FUN_0c314288(param_1,4,0);
      pbVar14[0xc] = bVar1;
      uVar2 = 0xa10c600d;
      *(undefined1 *)(param_1 + 0x121) = 1;
      goto LAB_0c3147c4;
    }
  }
  for (; (piVar11 != (int *)0x0 && ((param_1 != *piVar11 || ((char)piVar11[3] != -0x3e))));
      piVar11 = (int *)piVar11[-2]) {
  }
  if ((bVar15 & 0x40) == 0) {
    if (uVar16 - 3 < 2) {
      FUN_0c3132e0(param_1);
      return;
    }
LAB_0c314708:
    uVar2 = 0;
LAB_0c3146ec:
    func_0x0c4286b8(1,uVar2);
LAB_0c3146f2:
    if ((bVar15 & 0x80) == 0) {
      if ((uVar16 == 2) || (uVar16 == 4)) {
        FUN_0c314198(param_1,0);
        return;
      }
LAB_0c314756:
      uVar5 = 0;
LAB_0c314752:
      uVar2 = 4;
LAB_0c3146ca:
      func_0x0c4286b8(uVar2,uVar5);
      return;
    }
    switch(uVar16) {
    case 0:
      iVar3 = FUN_0c30e1d8(piVar11,0xff,*(undefined1 *)(param_1 + 0x128));
      if (iVar3 == 0) {
        uVar5 = 1;
        uVar2 = 5;
        goto LAB_0c3146ca;
      }
      break;
    case 1:
      goto LAB_0c314756;
    case 2:
    case 4:
      uVar5 = 1;
      goto LAB_0c314752;
    case 3:
      iVar3 = FUN_0c30e1d8(piVar11,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x128)
                          );
      if (iVar3 == 0) {
LAB_0c3146e2:
        FUN_0c314230(param_1);
        return;
      }
      break;
    default:
      goto LAB_0c3147d0;
    }
    FUN_0c314198(param_1,1);
    uVar2 = 1;
  }
  else {
    switch(uVar16) {
    case 0:
      iVar3 = FUN_0c30e1d8(piVar11,*(undefined1 *)(param_1 + 0x123),0xff);
      if (iVar3 == 0) {
        uVar5 = 1;
        uVar2 = 2;
        goto LAB_0c3146ca;
      }
      break;
    case 1:
      goto LAB_0c314708;
    case 2:
      iVar3 = FUN_0c30e1d8(piVar11,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x128)
                          );
      if (iVar3 == 0) goto LAB_0c3146e2;
      break;
    case 3:
    case 4:
      uVar2 = 1;
      goto LAB_0c3146ec;
    default:
      goto LAB_0c3146f2;
    }
    FUN_0c3132e0(param_1,1);
    uVar2 = 0;
  }
  FUN_0c30e450(param_1,uVar2);
LAB_0c3147d0:
  return;
LAB_0c31451c:
  if ((uVar4 & pbVar14[9]) != 0) {
    if (uVar4 == 1) {
      pbVar12[1] = 0;
      *pbVar12 = 0x30;
      pbVar12[3] = 0;
      pbVar12[2] = 0x30;
LAB_0c31452a:
      bVar19 = (byte)uVar6;
      bVar17 = (byte)(uVar16 >> 8);
      bVar15 = (byte)((ushort)uVar6 >> 8);
      uVar10 = uVar16;
      bVar1 = (byte)uVar16;
    }
    else {
      if (uVar4 != 4) goto LAB_0c31452a;
      bVar15 = 0;
      bVar1 = 0x78;
      *pbVar12 = 0xc0;
      bVar17 = 0;
      bVar19 = 0x48;
      uVar10 = 0x78;
      pbVar12[1] = 0;
      pbVar12[3] = 0;
      pbVar12[2] = 0x48;
    }
    uVar10 = (uVar10 + 0x16) * 2;
    uVar7 = (undefined2)uVar10;
    if ((uVar10 & 0xffff) < 500) {
      uVar7 = 500;
    }
    pbVar12[6] = bVar1;
    pbVar12[5] = bVar15;
    pbVar12[4] = bVar19;
    pbVar12[7] = bVar17;
    pbVar12[0xb] = (byte)((ushort)uVar7 >> 8);
    pbVar12[10] = (byte)uVar7;
    pbVar12[0xd] = 0;
    pbVar12[0xc] = 0;
    pbVar12[0xf] = 0;
    pbVar12[0xe] = 0;
    pbVar12 = pbVar12 + 0x10;
    pbVar14[10] = pbVar14[10] + 0x10;
  }
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 & 0x7f) << 1;
  if (iVar3 == 0) {
LAB_0c3147aa:
    bVar1 = FUN_0c314288(param_1,4,0);
    pbVar14[1] = bVar1;
    uVar2 = 0xa5aa2043;
    *(undefined1 *)(param_1 + 0x121) = 1;
LAB_0c3147c4:
    uVar2 = FUN_0c310e10(pbVar14,0,uVar2);
    FUN_0c312aa4(param_1,uVar2);
    return;
  }
  goto LAB_0c31451c;
}


