// FUN_0c2cf604 @ 0xc2cf604  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2cf604(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  bool bVar13;
  undefined8 uVar14;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint auStack_34 [7];
  
  iStack_48 = param_3;
  iStack_44 = param_4;
  num_connects(&iStack_48);
  piVar1 = (int *)FUN_0c1d7e94(_FUN_0c2cf77c);
  *(undefined1 *)(piVar1 + 0x12) = 1;
  iVar2 = iRam200ab940 + 1;
  *piVar1 = iRam200ab940;
  iRam200ab940 = iVar2;
  FUN_0c2cef50(piVar1 + 2,param_1 + 8);
  uStack_40 = *(undefined4 *)(param_1 + 0x40);
  uStack_3c = *(undefined4 *)(param_1 + 0x44);
  FUN_0c06b0e8(6,0x2c6de2a8,0x2c6e4987,0x2c6e1012);
  bVar7 = *(byte *)(piVar1 + 5);
  uVar11 = (uint)bVar7;
  *(undefined1 *)((int)piVar1 + 0x21) = 1;
  if (uVar11 == 1) {
    iVar2 = piVar1[2];
    bVar12 = *(char *)((int)piVar1 + 0xb) + 1;
    *(byte *)((int)piVar1 + 0xb) = bVar12;
    uVar14 = formatArray((short)iVar2,*(undefined1 *)((int)piVar1 + 10));
    if ((int)uVar14 < (int)(uint)bVar12) {
      uVar11 = (int)((ulonglong)uVar14 >> 0x20) + 1;
      *(byte *)((int)piVar1 + 0xb) = bVar7;
      *(char *)((int)piVar1 + 10) = (char)uVar11;
      if (0xc < (uVar11 & 0xff)) {
        *(short *)(piVar1 + 2) = (short)iVar2 + 1;
        *(byte *)((int)piVar1 + 10) = bVar7;
      }
    }
  }
  else {
    uVar10 = uVar11 - 5;
    if (uVar10 < 2) {
      iVar2 = formatArray((short)piVar1[2],*(undefined1 *)((int)piVar1 + 10));
      if (uVar11 == 6) {
        cVar8 = *(char *)((int)piVar1 + 0xb) + '\a';
      }
      else {
        func_0x0c4349c0(auStack_34,0,0x1c);
        iVar3 = FUN_0c0712b4(&uStack_40);
        iVar5 = 0;
        iVar6 = *(int *)(iVar3 + 0x18);
        uVar11 = 0;
        iVar3 = iVar6;
        if (iVar6 < 1) {
          iVar3 = 6;
        }
        bVar7 = *(byte *)((int)piVar1 + 0x16);
        if (0 < iVar6) {
          iVar3 = iVar3 + -1;
        }
        do {
          bVar13 = ((int)(uint)bVar7 >> (uVar11 & 0xff)) << 0x1f < 0;
          if (bVar13) {
            auStack_34[iVar5] = uVar11;
          }
          uVar11 = uVar11 + 1;
          if (bVar13) {
            iVar5 = iVar5 + 1;
          }
        } while (uVar11 != 7);
        puVar4 = auStack_34;
        for (iVar6 = 0; iVar6 != iVar5; iVar6 = iVar6 + 1) {
          if (iVar3 < (int)*puVar4) {
            iVar5 = *puVar4 - iVar3;
            if (iVar5 != 0) goto LAB_0c2cf74c;
            break;
          }
          puVar4 = puVar4 + 1;
        }
        iVar5 = (auStack_34[0] + 7) - iVar3;
LAB_0c2cf74c:
        cVar8 = (char)iVar5 + *(char *)((int)piVar1 + 0xb);
      }
      *(char *)((int)piVar1 + 0xb) = cVar8;
      if (iVar2 < (int)(uint)*(byte *)((int)piVar1 + 0xb)) {
        *(byte *)((int)piVar1 + 0xb) = *(byte *)((int)piVar1 + 0xb) - (char)iVar2;
        bVar7 = *(char *)((int)piVar1 + 10) + 1;
        *(byte *)((int)piVar1 + 10) = bVar7;
        if (0xc < bVar7) {
          *(short *)(piVar1 + 2) = (short)piVar1[2] + 1;
          *(undefined1 *)((int)piVar1 + 10) = 1;
        }
      }
    }
    else if (uVar11 == 7) {
      bVar7 = *(char *)((int)piVar1 + 10) + 1;
      *(byte *)((int)piVar1 + 10) = bVar7;
      if (0xc < bVar7) {
        *(undefined1 *)((int)piVar1 + 10) = 1;
        *(short *)(piVar1 + 2) = (short)piVar1[2] + 1;
      }
    }
    else {
      bVar13 = uVar11 == 8;
      if (bVar13) {
        uVar10 = (uint)*(ushort *)(piVar1 + 2);
      }
      sVar9 = (short)uVar10;
      if (bVar13) {
        sVar9 = sVar9 + 1;
      }
      if (bVar13) {
        *(short *)(piVar1 + 2) = sVar9;
      }
    }
  }
  *(undefined1 *)((int)piVar1 + 0x22) = 1;
  piVar1[10] = iStack_48;
  piVar1[0xb] = iStack_44;
  FUN_0c2cf414(piVar1,0);
  FUN_0c46e9f0(piVar1);
  return;
}


