// FUN_0c016ad4 @ 0xc016ad4  (thumb)

undefined4
FUN_0c016ad4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined8 uVar15;
  undefined2 uVar16;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  uint uStack_2c;
  
  iVar12 = (int)cRam2cd5489c;
  puVar13 = (undefined4 *)(param_1 + 0x800);
  func_0x0c0295c4(4,0x2009ef00,0x200a17da,iVar12,0x2009ef00);
  AlgoWA(param_1,param_1 + 0x7d6,&uStack_3c);
  if (*(int *)(param_1 + 0x800) == 0 && *(int *)(param_1 + 0x804) == 0) {
    func_0x0c0295c4(4,0x2009ef00,0x200a1803,iVar12,0x2009ef00);
    return 1;
  }
  uVar7 = uStack_2c & 0xff;
  uVar2 = func_0x0c029344(CONCAT13((undefined1)uStack_34,uStack_38._1_3_),
                          CONCAT13(uStack_30,uStack_34._1_3_),1000000000,0);
  func_0x0c0295c4(4,0x2009ef00,0x200a182a,iVar12,0x2009ef00,uStack_2e,uVar2,uVar7);
  uVar1 = *(ushort *)(param_1 + 0x7d2);
  *(undefined2 *)(param_1 + 0x7d2) = 0;
  if ((uStack_2c & 0xff) + 0x11 == (uint)uVar1) {
    FUN_0c016294(param_1,uStack_3c,uStack_38,uStack_34,
                 CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30))),
                 uStack_2c & 0xff);
    uVar16 = *(undefined2 *)(param_1 + 0x7d2);
    uVar5 = 0x200a186b;
  }
  else {
    uVar16 = 0;
    uVar5 = 0x200a1889;
  }
  func_0x0c0295c4(4,0x2009ef00,uVar5,iVar12,0x2009ef00,uVar16,uVar2,uVar7);
  uVar7 = *(uint *)(param_1 + 0x800);
  uVar8 = *(uint *)(param_1 + 0x7e8);
  uVar9 = *(uint *)(param_1 + 0x7d8);
  func_0x0c0295c4(4,0x2009ef00,0x200a18b1,iVar12,0x2009ef00,uVar9,uVar8,uVar7);
  if (*(int *)(param_1 + 0x7d8) == 0 && *(int *)(param_1 + 0x7dc) == 0) {
    uVar2 = 0x200a18ea;
  }
  else {
    uVar8 = (uint)**(byte **)(param_1 + 0xf20);
    uVar9 = (uint)*(ushort *)(param_1 + 0x808);
    func_0x0c0295c4(4,0x2009ef00,0x200a1906,iVar12,0x2009ef00,uVar9,uVar8,uVar7);
    for (iVar14 = 0;
        (pbVar10 = *(byte **)(param_1 + 0xf20), iVar14 < (int)(uint)*pbVar10 && (iVar14 != 0x78));
        iVar14 = iVar14 + 1) {
      uVar7 = (uint)pbVar10[iVar14 * 0xc + 4];
      uVar8 = *(uint *)(pbVar10 + iVar14 * 0xc + 0xc);
      uVar9 = *(uint *)(pbVar10 + iVar14 * 0xc + 8);
      func_0x0c0295c4(4,0x2009ef00,0x2009f1c8,iVar12,0x2009ef00,uVar9,uVar8,uVar7);
    }
    uVar6 = *(uint *)(param_1 + 0x7e0);
    uVar3 = *(uint *)(param_1 + 0x7e4);
    uVar4 = *(uint *)(param_1 + 0x7e8);
    uVar11 = *(uint *)(param_1 + 0x7ec);
    if (uVar3 <= uVar11 && (uint)(uVar4 <= uVar6) <= uVar3 - uVar11) {
      func_0x0c0295c4(4,0x2009ef00,0x200a1931,iVar12,0x2009ef00,uVar6,uVar4,uVar7);
      FUN_0c0168ac(param_1);
      uVar15 = func_0x0c029344(param_3,param_4,1000000000,0);
      uVar4 = (uint)uVar15;
      uVar6 = *(uint *)(param_1 + 0x7e8);
      uVar2 = *(undefined4 *)(param_1 + 0x804);
      uVar8 = (int)((ulonglong)uVar15 >> 0x20) - *(int *)(param_1 + 0x7ec);
      uVar9 = (uint)(uVar4 < uVar6);
      uVar1 = *(ushort *)(param_1 + 0x7d2);
      *param_5 = *puVar13;
      param_5[1] = uVar2;
      uVar3 = uVar7;
      if (uVar8 == uVar9 && (uint)(0xe10 < uVar4 - uVar6) <= uVar8 - uVar9) {
        param_5[4] = (uint)uVar1;
        param_5[5] = 0;
        *(undefined1 *)(param_5 + 2) = 2;
        uVar5 = *(undefined4 *)(param_1 + 0x7e8);
        uVar2 = 0x200a197e;
LAB_0c016cee:
        func_0x0c0295c4(4,0x2009ef00,uVar2,iVar12,0x2009ef00,uVar4,uVar5,uVar3);
        return 4;
      }
      param_5[4] = (uint)uVar1;
      param_5[5] = 0;
      *(undefined1 *)(param_5 + 2) = 1;
      uVar5 = *(undefined4 *)(param_1 + 0x7e8);
      uVar2 = 0x200a1953;
LAB_0c016caa:
      func_0x0c0295c4(4,0x2009ef00,uVar2,iVar12,0x2009ef00,uVar4,uVar5,uVar3);
      return 3;
    }
    if (uVar3 == 0 && uVar6 == 0) {
      uVar2 = 0x200a19ad;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x7f8);
      if ((uVar4 != 0 || uVar3 != 0) || (uVar11 != 0 || *(int *)(param_1 + 0x7fc) != 0)) {
        func_0x0c0295c4(4,0x2009ef00,0x200a1a10,iVar12,0x2009ef00,uVar6,uVar4,uVar3);
        uVar8 = *(uint *)(param_1 + 0x7f8);
        uVar7 = *(uint *)(param_1 + 0x7fc);
        uVar15 = func_0x0c029344(param_3,param_4,1000000000,0);
        iVar14 = (int)((ulonglong)uVar15 >> 0x20);
        uVar4 = (uint)uVar15;
        if (*(uint *)(param_1 + 0x7e4) <= uVar7 &&
            (uint)(uVar8 <= *(uint *)(param_1 + 0x7e0)) <= *(uint *)(param_1 + 0x7e4) - uVar7) {
          uVar7 = iVar14 - uVar7;
          if (uVar7 != uVar4 < uVar8 || uVar7 - (uVar4 < uVar8) < (uint)(0xe10 < uVar4 - uVar8)) {
            func_0x0c0295c4(4,0x2009ef00,0x200a1953,iVar12,0x2009ef00,uVar4,uVar8,uVar3);
            return 5;
          }
          func_0x0c0295c4(4,0x2009ef00,0x200a197e,iVar12,0x2009ef00,uVar4,uVar8,uVar3);
          uVar2 = *puVar13;
          uVar5 = *(undefined4 *)(param_1 + 0x804);
          param_5[4] = (uint)*(ushort *)(param_1 + 0x7d2);
          *param_5 = uVar2;
          param_5[1] = uVar5;
          *(undefined1 *)(param_5 + 2) = 2;
          param_5[5] = 0;
          return 6;
        }
        uVar1 = *(ushort *)(param_1 + 0x7d2);
        uVar9 = *(uint *)(param_1 + 0x7e8);
        uVar7 = iVar14 - *(int *)(param_1 + 0x7ec);
        uVar8 = (uint)(uVar4 < uVar9);
        uVar2 = *(undefined4 *)(param_1 + 0x804);
        *param_5 = *puVar13;
        param_5[1] = uVar2;
        if (uVar7 == uVar8 && (uint)(0xe10 < uVar4 - uVar9) <= uVar7 - uVar8) {
          param_5[4] = (uint)uVar1;
          param_5[5] = 0;
          *(undefined1 *)(param_5 + 2) = 2;
          uVar5 = *(undefined4 *)(param_1 + 0x7e8);
          uVar2 = 0x200a1a77;
          goto LAB_0c016cee;
        }
        param_5[4] = (uint)uVar1;
        param_5[5] = 0;
        *(undefined1 *)(param_5 + 2) = 1;
        uVar5 = *(undefined4 *)(param_1 + 0x7e8);
        uVar2 = 0x200a1a44;
        goto LAB_0c016caa;
      }
      uVar2 = 0x200a19db;
    }
  }
  func_0x0c0295c4(4,0x2009ef00,uVar2,iVar12,0x2009ef00,uVar9,uVar8,uVar7);
  uVar2 = *(undefined4 *)(param_1 + 0x804);
  uVar1 = *(ushort *)(param_1 + 0x7d2);
  *param_5 = *puVar13;
  param_5[1] = uVar2;
  param_5[4] = (uint)uVar1;
  param_5[5] = 0;
  *(undefined1 *)(param_5 + 2) = 3;
  return 8;
}


