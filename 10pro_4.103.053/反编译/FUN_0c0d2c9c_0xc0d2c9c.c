// FUN_0c0d2c9c @ 0xc0d2c9c  (thumb)

undefined4
FUN_0c0d2c9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined2 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined1 uVar3;
  undefined3 uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  byte bStack_4b;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  byte bStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uVar7 = uStack_3c;
  uVar5 = uStack_4c;
  uVar12 = uStack_50;
  if (param_1 == 0) {
    return 5;
  }
  *(undefined4 *)(param_1 + 0x500) = *(undefined4 *)(param_1 + 0x4f8);
  *(undefined4 *)(param_1 + 0x504) = *(undefined4 *)(param_1 + 0x4fc);
  uStack_3c._1_3_ = (undefined3)param_5;
  uVar4 = uStack_3c._1_3_;
  uStack_4c = (undefined1)((uint)param_6 >> 0x18);
  uVar3 = uStack_4c;
  uStack_50._1_3_ = (undefined3)param_6;
  uVar2 = uStack_50._1_3_;
  uVar1 = (undefined1)((uint)param_5 >> 0x18);
  if (*(char *)(param_1 + 0x4f0) == '\0') {
    uStack_58 = 0xfffcfafb;
    uStack_54 = CONCAT31(uStack_3c._1_3_,0x11);
    uStack_50 = CONCAT31(uStack_50._1_3_,uVar1);
    uStack_5c = 0x1000001;
    uStack_3c = uVar7;
    uVar5 = FUN_0c0d33bc();
    uStack_5c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_5c);
    uVar5 = FUN_0c0d33c0();
    uStack_5c._0_3_ = CONCAT12(uVar5,(undefined2)uStack_5c);
    uVar5 = FUN_0c0d33c4();
    uStack_44._0_1_ = (undefined1)((uint)&uStack_5c >> 0x18);
    *(undefined1 *)(param_1 + 0x4f0) = 1;
    uStack_5c = CONCAT13(uVar5,(undefined3)uStack_5c);
    uStack_4a = 0x65;
    uStack_48 = CONCAT31((int3)&uStack_5c,4);
    bStack_4b = FUN_0c0d2a44(uStack_58,uStack_54,uStack_50,
                             CONCAT22(0x65,CONCAT11(bStack_4b,uStack_4c)),uStack_48,
                             (undefined1)uStack_44);
    bStack_4b = bStack_4b ^ 1;
    if (*(int *)(param_1 + 0x4ec) == 0) {
      return 6;
    }
    iVar11 = (int)cRam2ce47c6c;
    if (*(int *)(param_1 + 0x508) == 0) {
      uVar12 = 0x200a6a37;
    }
    else {
      uVar14 = FUN_0c0d29b4(param_5,param_6);
      uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar12 = (undefined4)uVar14;
      (**(code **)(param_1 + 0x508))();
      *(undefined8 *)(param_1 + 0x510) = uVar14;
      uVar7 = FUN_0c0d2a20(uVar12,uVar10);
      uVar8 = FUN_0c0d2a28(uVar12,uVar10);
      func_0x0c0eeacc(4,0x200a6986,0x200a69f2,iVar11,0x200a6986,uVar10,uVar12,uVar7,uVar8);
      (**(code **)(param_1 + 0x4ec))
                (uStack_58,uStack_54,uStack_50,CONCAT22(uStack_4a,CONCAT11(bStack_4b,uStack_4c)),
                 uStack_48,uStack_44 & 0xff);
      iVar13 = (int)cRam2ce47c6a;
      fVar9 = (float)func_0x0c0eea7c(param_5,param_6);
      if (fVar9 == 1e+16 || fVar9 < 1e+16 != NAN(fVar9)) {
        uVar12 = 1000;
      }
      else {
        uVar12 = 1000000000;
      }
      uVar12 = func_0x0c0eec04(param_5,param_6,uVar12,0);
      uVar15 = 0;
      func_0x0c0eeacc(2,0x200a6986,0x200a6a55,iVar13,0x200a6986,0x65,uVar12,4,uVar8);
      uStack_40 = 0xfffcfafb;
      uStack_32 = 0x13;
      uStack_31 = 0;
      uStack_3c = CONCAT31(uVar4,0x11);
      uStack_38 = CONCAT31(uVar2,uVar1);
      uStack_30 = 1;
      uStack_2c = uStack_2c & 0xffffff00;
      uStack_34 = uVar3;
      bVar6 = FUN_0c0d2a44(0xfffcfafb,uStack_3c,uStack_38,
                           (uint)CONCAT12(0x13,CONCAT11(bStack_33,uVar3)),1,uVar15 & 0xffffff00);
      bStack_33 = bVar6 ^ 1;
      if (*(code **)(param_1 + 0x4ec) != (code *)0x0) {
        (**(code **)(param_1 + 0x4ec))
                  (uStack_40,uStack_3c,uStack_38,
                   CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bVar6,uStack_34))) ^ 0x100,
                   uStack_30,uStack_2c & 0xff);
        func_0x0c0eeacc(2,0x200a6986,0x200a6a55,iVar13,0x200a6986,0x13,uVar12,1);
        *(undefined1 *)(param_1 + 0x4f0) = 1;
        uVar12 = uStack_50;
        uVar5 = uStack_4c;
        goto LAB_0c0d2e8c;
      }
      uVar12 = 0x200a6a73;
    }
    func_0x0c0eeacc(4,0x200a6986,uVar12,iVar11,0x200a6986);
  }
  else {
LAB_0c0d2e8c:
    uStack_4c = uVar5;
    uStack_50 = uVar12;
    uStack_40 = 0xfffcfafb;
    uStack_38 = CONCAT31(uVar2,uVar1);
    uStack_31 = (undefined1)((ushort)param_7 >> 8);
    uStack_3c = CONCAT31(uVar4,0x11);
    uStack_30 = CONCAT31((int3)param_8,(char)param_7);
    uStack_2c._0_1_ = (undefined1)((uint)param_8 >> 0x18);
    uStack_32 = (undefined1)param_2;
    uStack_34 = uVar3;
    bVar6 = FUN_0c0d2a44(0xfffcfafb,uStack_3c,uStack_38,
                         CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bStack_33,uVar3))),uStack_30
                         ,(undefined1)uStack_2c);
    bStack_33 = bVar6 ^ 1;
    if (*(code **)(param_1 + 0x4ec) != (code *)0x0) {
      (**(code **)(param_1 + 0x4ec))
                (uStack_40,uStack_3c,uStack_38,
                 CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bVar6,uStack_34))) ^ 0x100,uStack_30
                 ,uStack_2c & 0xff);
      func_0x0c0eea7c(param_5,param_6);
      uVar12 = func_0x0c0eec04(param_5,param_6);
      func_0x0c0eeacc(2,0x200a6986,0x200a6a55,(int)cRam2ce47c6a,0x200a6986,param_2,uVar12,param_7);
      return 3;
    }
  }
  return 6;
}


