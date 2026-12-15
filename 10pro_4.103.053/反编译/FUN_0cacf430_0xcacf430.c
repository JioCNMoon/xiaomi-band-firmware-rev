// FUN_0cacf430 @ 0xcacf430  (thumb)

undefined4
FUN_0cacf430(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  uint3 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  byte bStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined4 uStack_52;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  byte bStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_3a;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  
  uVar10 = (uint)param_5;
  if (param_1 != 0) {
    iVar9 = (int)cRam2ce47c6a;
    if (*(byte *)(param_1 + 1) == uVar10) {
      FUN_0c561638(2,0x2cd107a4,0x2cd10da0,iVar9,0x2cd107a4,(uint)*(byte *)(param_1 + 1));
    }
    else {
      *(byte *)(param_1 + 1) = param_5;
      uVar13 = uVar10;
      FUN_0c561638(2,0x2cd107a4,0x2cd10d34,iVar9,0x2cd107a4,uVar10);
      bVar4 = bStack_40;
      uVar2 = uStack_44;
      uVar15 = (undefined2)(uVar13 >> 0x10);
      if (uVar10 == 0) {
        if ((*(int *)(param_1 + 4) != 0) && (*(short *)(*(int *)(param_1 + 4) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,4);
        }
        if ((*(int *)(param_1 + 0x10) != 0) && (*(short *)(*(int *)(param_1 + 0x10) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,7);
        }
        if ((*(int *)(param_1 + 8) != 0) && (*(short *)(*(int *)(param_1 + 8) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,5);
        }
        if ((*(int *)(param_1 + 0x14) != 0) && (*(short *)(*(int *)(param_1 + 0x14) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,8);
        }
        if ((*(int *)(param_1 + 0x1c) != 0) && (*(short *)(*(int *)(param_1 + 0x1c) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,0xc);
        }
        if ((*(int *)(param_1 + 0x18) != 0) && (*(short *)(*(int *)(param_1 + 0x18) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,0x10);
        }
        if ((*(int *)(param_1 + 0x20) != 0) && (*(short *)(*(int *)(param_1 + 0x20) + 0x12) != 0)) {
          FUN_0cacdac8(param_1,0xf);
        }
        puVar8 = *(undefined1 **)(param_1 + 0x24);
        if ((puVar8 != (undefined1 *)0x0) && (*(short *)(puVar8 + 0x12) != 0)) {
          FUN_0cacda44(param_1,9,puVar8,puVar8);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          puVar8[9] = 0;
          puVar8[10] = 0;
          puVar8[0xb] = 0;
          puVar8[0xc] = 0;
          puVar8[0xd] = 0;
          puVar8[0xe] = 0;
          puVar8[0xf] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = 0;
        }
        puVar8 = *(undefined1 **)(param_1 + 0x28);
        if ((puVar8 != (undefined1 *)0x0) && (*(short *)(puVar8 + 0x12) != 0)) {
          FUN_0cacda44(param_1,10,puVar8,puVar8);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          puVar8[9] = 0;
          puVar8[10] = 0;
          puVar8[0xb] = 0;
          puVar8[0xc] = 0;
          puVar8[0xd] = 0;
          puVar8[0xe] = 0;
          puVar8[0xf] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = 0;
        }
        puVar8 = *(undefined1 **)(param_1 + 0x2c);
        if ((puVar8 != (undefined1 *)0x0) && (*(short *)(puVar8 + 0x12) != 0)) {
          FUN_0cacda44(param_1,0x11,puVar8,puVar8);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          puVar8[9] = 0;
          puVar8[10] = 0;
          puVar8[0xb] = 0;
          puVar8[0xc] = 0;
          puVar8[0xd] = 0;
          puVar8[0xe] = 0;
          puVar8[0xf] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = 0;
        }
        puVar8 = *(undefined1 **)(param_1 + 0x30);
        if ((puVar8 != (undefined1 *)0x0) && (*(short *)(puVar8 + 0x12) != 0)) {
          FUN_0cacda44(param_1,0x12,puVar8,puVar8);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          puVar8[9] = 0;
          puVar8[10] = 0;
          puVar8[0xb] = 0;
          puVar8[0xc] = 0;
          puVar8[0xd] = 0;
          puVar8[0xe] = 0;
          puVar8[0xf] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = 0;
        }
        puVar8 = *(undefined1 **)(param_1 + 0x34);
        if ((puVar8 != (undefined1 *)0x0) && (*(short *)(puVar8 + 0x12) != 0)) {
          FUN_0cacda44(param_1,0x13,puVar8,puVar8);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          puVar8[9] = 0;
          puVar8[10] = 0;
          puVar8[0xb] = 0;
          puVar8[0xc] = 0;
          puVar8[0xd] = 0;
          puVar8[0xe] = 0;
          puVar8[0xf] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = 0;
        }
      }
      else {
        uStack_48 = 0x12;
        uStack_64 = 1;
        uStack_60 = 0x40000;
        puVar12 = &uStack_64;
        uStack_3f = 0;
        uStack_3b = 0;
        uStack_4c = 0xfffafbfc;
        uStack_3a._2_2_ = (undefined2)((uint)puVar12 >> 0x10);
        bStack_40 = (byte)((uint)param_4 >> 0x18);
        bVar5 = bStack_40;
        uStack_44 = (undefined1)((uint)param_3 >> 0x18);
        uVar3 = uStack_44;
        if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
          pcVar11 = (code *)0x0;
          uStack_44 = uVar2;
          bStack_40 = bVar4;
        }
        else {
          uStack_3c = 0;
          uStack_47 = (undefined1)param_3;
          uStack_46 = (undefined2)((uint)param_3 >> 8);
          uStack_43 = (undefined1)param_4;
          uStack_42 = (undefined2)((uint)param_4 >> 8);
          uStack_3e = 100;
          uVar14 = CONCAT22(uVar15,uStack_3a._2_2_);
          uStack_3d = 4;
          uStack_3a = puVar12;
          (**(code **)(param_1 + 0x3c))
                    (0xfffafbfc,CONCAT22(uStack_46,CONCAT11(uStack_47,0x12)),
                     CONCAT22(uStack_42,CONCAT11(uStack_43,uStack_44)),
                     CONCAT13(4,CONCAT12(100,(ushort)bStack_40)),(int)puVar12 * 0x10000,uVar14,
                     *(undefined4 *)(param_1 + 0x40));
          uVar15 = 0;
          FUN_0c561638(2,0x2cd107a4,0x2cd10d5c,iVar9,0x2cd107a4,100,param_3,param_4,4);
          pcVar11 = *(code **)(param_1 + 0x3c);
          puVar12 = uStack_3a;
        }
        uStack_60 = CONCAT31(uStack_60._1_3_,0x12);
        uStack_64 = 0xfffafbfc;
        uStack_57 = 0;
        uStack_53 = 0;
        uStack_3a = puVar12;
        func_0x0cbbb510(&uStack_4c,0,0x22);
        iVar6 = *(int *)(param_1 + 4);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        iVar7 = *(int *)(param_1 + 8);
        if (iVar7 != 0) {
          iVar7 = (int)*(short *)(iVar7 + 0x14);
        }
        uStack_4c = CONCAT22((short)iVar7,(short)iVar6);
        iVar6 = *(int *)(param_1 + 0xc);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_48 = (undefined1)iVar6;
        uStack_47 = (undefined1)((uint)iVar6 >> 8);
        iVar6 = *(int *)(param_1 + 0x10);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_46 = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x24);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_42 = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x28);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        bStack_40 = (byte)iVar6;
        uStack_3f = (undefined1)((uint)iVar6 >> 8);
        iVar6 = *(int *)(param_1 + 0x1c);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_3c = (undefined1)iVar6;
        uStack_3b = (undefined1)((uint)iVar6 >> 8);
        iVar6 = *(int *)(param_1 + 0x20);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_36 = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x18);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_34 = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x2c);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_32 = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x30);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_30 = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x34);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_2e = (undefined2)iVar6;
        iVar6 = *(int *)(param_1 + 0x38);
        if (iVar6 != 0) {
          iVar6 = (int)*(short *)(iVar6 + 0x14);
        }
        uStack_2c = (undefined2)iVar6;
        uStack_52._0_2_ = SUB42(&uStack_4c,0);
        uStack_52._2_2_ = (undefined2)((uint)&uStack_4c >> 0x10);
        if (pcVar11 != (code *)0x0) {
          uStack_54 = 0;
          uStack_60._1_3_ = (undefined3)param_3;
          uStack_5c._1_3_ = (undefined3)param_4;
          uStack_5c = CONCAT31(uStack_5c._1_3_,uVar3);
          uStack_56 = 99;
          uVar1 = CONCAT21((undefined2)uStack_52,uStack_53);
          uStack_55 = 0x11;
          uVar14 = CONCAT22(uVar15,uStack_52._2_2_);
          bStack_58 = bVar5;
          uStack_52 = &uStack_4c;
          (*pcVar11)(uStack_64,uStack_60,uStack_5c,
                     CONCAT13(0x11,CONCAT12(99,CONCAT11(uStack_57,bVar5))),(uint)uVar1 << 8,uVar14,
                     *(undefined4 *)(param_1 + 0x40));
          FUN_0c561638(2,0x2cd107a4,0x2cd10d7c,iVar9,0x2cd107a4,99,param_3,param_4,0x11);
        }
      }
    }
    return 0;
  }
  return 3;
}


