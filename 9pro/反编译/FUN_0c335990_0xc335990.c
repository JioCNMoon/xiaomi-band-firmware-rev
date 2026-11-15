//  @ 0xc335990  (thumb)

void FUN_0c335990(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar3 = piRam200d5140;
  if (param_1 != 0) {
    iVar8 = *piRam200d5140;
    uVar1 = *(ushort *)(iVar8 + 6);
    uVar11 = uVar1 & 1;
    if (param_3[2] == 0) {
      if ((uVar1 & 1) != 0) {
        *(ushort *)(iVar8 + 6) = uVar1 & 0xfffe;
        if (*(int *)(*piVar3 + 0x30) != 0) {
          func_0x0c31a5d8();
          *(undefined4 *)(*piRam200d5140 + 0x30) = 0;
        }
        if (*(int *)(*piRam200d5140 + 0x34) != 0) {
          func_0x0c31a5d8();
          *(undefined4 *)(*piRam200d5140 + 0x34) = 0;
        }
        FUN_0c335954(2);
      }
    }
    else if ((uVar1 & 1) == 0) {
      *(ushort *)(iVar8 + 6) = uVar1 | 1;
      uVar13 = *param_3;
      if (uVar13 != 0) {
        uStack_38 = uRam2c6f8140;
        uStack_34 = uRam2c6f8144;
        uStack_30 = CONCAT22(uStack_30._2_2_,uRam2c6f8148);
        uVar4 = func_0x0c31a620(*(undefined4 *)(uVar13 + 4),0x1124,0x101,uVar11,0x2c6f8132);
        puVar5 = (undefined1 *)func_0x0c31a32e(uVar4,4,uVar11,0xf,uVar11);
        puVar5[3] = 6;
        *puVar5 = 0x35;
        puVar5[1] = 0xd;
        puVar5[2] = 0x35;
        puVar5[5] = 1;
        puVar5[7] = 9;
        puVar5[9] = 0x11;
        puVar5[10] = 0x35;
        puVar5[0xb] = 3;
        puVar5[0xe] = 0x11;
        puVar5[4] = 0x19;
        uVar2 = (undefined1)uVar11;
        puVar5[6] = uVar2;
        puVar5[8] = uVar2;
        puVar5[0xc] = 0x19;
        puVar5[0xd] = uVar2;
        puVar5 = (undefined1 *)func_0x0c31a32e(uVar4,0xd,uVar11,0x11,uVar11);
        puVar5[1] = 0xf;
        puVar5[5] = 6;
        puVar5[9] = 9;
        puVar5[0xd] = 3;
        *puVar5 = 0x35;
        puVar5[2] = 0x35;
        puVar5[3] = 0xd;
        puVar5[4] = 0x35;
        puVar5[7] = 1;
        puVar5[0xc] = 0x35;
        puVar5[0x10] = 0x11;
        puVar5[6] = 0x19;
        puVar5[8] = uVar2;
        puVar5[10] = uVar2;
        puVar5[0xb] = 0x13;
        puVar5[0xe] = 0x19;
        puVar5[0xf] = uVar2;
        func_0x0c426acc(uVar4,0x201,*(undefined2 *)(uVar13 + 10));
        func_0x0c31a3da(uVar4,0x202,1,*(undefined1 *)(uVar13 + 0xc));
        func_0x0c31a3da(uVar4,0x203,1,*(undefined1 *)(uVar13 + 0xd));
        func_0x0c31a3da(uVar4,0x204,5,*(ushort *)(uVar13 + 2) & 1);
        func_0x0c31a3da(uVar4,0x205,5,((uint)*(ushort *)(uVar13 + 2) << 0x1e) >> 0x1f);
        uVar14 = (uint)*(ushort *)(uVar13 + 0x16);
        puVar5 = (undefined1 *)(uVar13 + 0x18);
        uVar12 = uVar11;
        while (uVar11 < uVar14) {
          uVar10 = (uint)(byte)puVar5[uVar11 + 1] + (uint)(byte)puVar5[uVar11 + 2] * 0x100 & 0xffff;
          uVar7 = uVar10 + 3;
          uVar11 = uVar11 + uVar7;
          if (uVar14 < uVar11) goto LAB_0c335bc8;
          if (uVar10 < 0xfc) {
            iVar8 = 2;
          }
          else {
            iVar8 = 3;
          }
          if (uVar10 < 0x100) {
            uVar7 = uVar10 + 2;
          }
          if (uVar10 < 0x100) {
            uVar7 = uVar7 & 0xffff;
          }
          uVar12 = iVar8 + 2 + uVar12 + uVar7;
        }
        puVar6 = (undefined1 *)func_0x0c31a32e(uVar4,0x206,0,uVar12 + 3 & 0xffff,0);
        *puVar6 = 0x36;
        puVar6[1] = (char)(uVar12 >> 8);
        puVar15 = puVar6 + 3;
        puVar6[2] = (char)uVar12;
        for (; uVar14 != 0; uVar14 = (uVar14 - uVar11) - 3) {
          uVar11 = (uint)(byte)puVar5[1] + (uint)(byte)puVar5[2] * 0x100 & 0xffff;
          if (uVar11 < 0xfc) {
            *puVar15 = 0x35;
            puVar15[1] = (char)uVar11 + '\x04';
            iVar8 = 2;
          }
          else {
            *puVar15 = 0x36;
            if (uVar11 < 0x100) {
              iVar9 = 2;
            }
            else {
              iVar9 = 3;
            }
            iVar9 = iVar9 + uVar11 + 2;
            puVar15[2] = (char)iVar9;
            iVar8 = 3;
            puVar15[1] = (char)((uint)iVar9 >> 8);
          }
          puVar15[iVar8] = 8;
          puVar15[iVar8 + 1] = *puVar5;
          if (uVar11 < 0x100) {
            puVar15[iVar8 + 2] = 0x25;
            puVar15[iVar8 + 3] = puVar5[1];
            func_0x0c4349f0(puVar15 + iVar8 + 4,puVar5 + 3,uVar11);
            iVar9 = uVar11 + 4;
          }
          else {
            puVar15[iVar8 + 2] = 0x26;
            puVar15[iVar8 + 3] = (char)(uVar11 >> 8);
            puVar15[iVar8 + 4] = (char)uVar11;
            func_0x0c4349f0(puVar15 + iVar8 + 5,puVar5 + 3,uVar11);
            iVar9 = uVar11 + 5;
          }
          puVar15 = puVar15 + iVar8 + iVar9;
          puVar5 = puVar5 + uVar11 + 3;
        }
LAB_0c335bc8:
        func_0x0c31a32e(uVar4,0x207,0,10,&uStack_38);
        if ((int)((uint)*(ushort *)(uVar13 + 2) << 0x1b) < 0) {
          func_0x0c31a3da(uVar4,0x209,5,1);
        }
        if ((int)((uint)*(ushort *)(uVar13 + 2) << 0x1a) < 0) {
          func_0x0c31a3da(uVar4,0x20a,5,1);
        }
        if ((int)((uint)*(ushort *)(uVar13 + 2) << 0x18) < 0) {
          func_0x0c426acc(uVar4,0x20c,*(undefined2 *)(uVar13 + 0xe));
        }
        if ((int)((uint)*(ushort *)(uVar13 + 2) << 0x17) < 0) {
          func_0x0c31a3da(uVar4,0x20d,5,1);
        }
        func_0x0c31a3da(uVar4,0x20e,5,((uint)*(ushort *)(uVar13 + 2) << 0x1d) >> 0x1f);
        if ((int)((uint)*(ushort *)(uVar13 + 2) << 0x16) < 0) {
          func_0x0c426acc(uVar4,0x20f,*(undefined2 *)(uVar13 + 0x12));
        }
        if ((int)((uint)*(ushort *)(uVar13 + 2) << 0x15) < 0) {
          func_0x0c426acc(uVar4,0x210,*(undefined2 *)(uVar13 + 0x14));
        }
        uVar4 = func_0x0c31a4c0(uVar4);
        *(undefined4 *)(uVar13 + 4) = uVar4;
        *(undefined4 *)(*piRam200d5140 + 0x30) = *(undefined4 *)(*param_3 + 4);
      }
      uVar11 = param_3[1];
      if (uVar11 != 0) {
        uVar1 = *(ushort *)(uVar11 + 2);
        uVar4 = func_0x0c31a446(0x2c6f83b8);
        if (*(int *)(uVar11 + 4) == 0) {
          *(undefined4 *)(uVar11 + 4) = 0xffff;
        }
        func_0x0c426aa0(uVar4,*(undefined4 *)(uVar11 + 4));
        func_0x0c426acc(uVar4,0x205,*(undefined2 *)(uVar11 + 0x10));
        func_0x0c31a3da(uVar4,0x204,5,((uint)uVar1 << 0x1d) >> 0x1f);
        func_0x0c426acc(uVar4,0x203,*(undefined2 *)(uVar11 + 0xe));
        func_0x0c426acc(uVar4,0x202,*(undefined2 *)(uVar11 + 0xc));
        func_0x0c426acc(uVar4,0x201,*(undefined2 *)(uVar11 + 10));
        func_0x0c426acc(uVar4,0x200,*(undefined2 *)(uVar11 + 8));
        uVar13 = *(ushort *)(uVar11 + 2) & 2;
        if (((*(ushort *)(uVar11 + 2) & 2) != 0) &&
           (uVar13 = (uint)*(ushort *)(uVar11 + 0x12), uVar13 != 0)) {
          func_0x0c426aee(uVar4,10,8,uVar11 + 0x14);
          iVar8 = func_0x0c434888(uVar11 + 0x14);
          uVar13 = iVar8 + 1;
        }
        if (((int)((uint)*(ushort *)(uVar11 + 2) << 0x1f) < 0) && (*(short *)(uVar11 + 0x12) != 0))
        {
          iVar8 = uVar11 + 0x14 + uVar13;
          func_0x0c426aee(uVar4,0xb,8,iVar8);
          iVar8 = func_0x0c434888(iVar8);
          uVar13 = uVar13 + 1 + iVar8;
        }
        if (uVar13 < *(ushort *)(uVar11 + 0x12)) {
          func_0x0c426aee(uVar4,0x101,4,uVar11 + 0x14 + uVar13);
        }
        uVar4 = func_0x0c31a4c0(uVar4);
        *(undefined4 *)(uVar11 + 4) = uVar4;
        *(undefined4 *)(*piRam200d5140 + 0x34) = *(undefined4 *)(param_3[1] + 4);
      }
    }
    piVar3 = piRam200d5140;
    iVar8 = *piRam200d5140;
    uVar1 = *(ushort *)(iVar8 + 6);
    if (param_3[3] == 0) {
      if ((uVar1 & 2) != 0) {
        *(ushort *)(iVar8 + 6) = uVar1 & 0xfffd;
        *param_3 = *(uint *)(*piVar3 + 0x38);
        piVar3 = piRam200d5140;
        param_3[1] = *(uint *)(*piRam200d5140 + 0x3c);
        *(undefined4 *)(*piVar3 + 0x38) = 0;
        *(undefined4 *)(*piVar3 + 0x3c) = 0;
        FUN_0c332d80();
        FUN_0c335954(4);
      }
    }
    else if ((uVar1 & 2) == 0) {
      if (*param_3 == 0) {
        param_3[3] = 0;
      }
      else {
        *(ushort *)(iVar8 + 6) = uVar1 | 2;
        *(uint *)(*piVar3 + 0x38) = *param_3;
        *(uint *)(*piVar3 + 0x3c) = param_3[1];
        *param_3 = uVar1 & 2;
        param_3[1] = uVar1 & 2;
        FUN_0c3329d8();
      }
    }
    if (*(int *)*piRam200d5140 != 0) {
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = *(undefined4 *)(*piRam200d5140 + 0x30);
      uStack_2c = *(undefined4 *)(*piRam200d5140 + 0x34);
      (**(code **)*piRam200d5140)(0xffffffff,0xd,&uStack_38);
    }
  }
  func_0x0c070790(*param_3);
  func_0x0c070790(param_3[1]);
  func_0x0c070790(param_3);
  return;
}


