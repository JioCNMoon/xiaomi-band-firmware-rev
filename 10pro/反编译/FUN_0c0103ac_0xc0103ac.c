// FUN_0c0103ac @ 0xc0103ac  (thumb)

undefined4
FUN_0c0103ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined2 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined3 uVar5;
  undefined1 uVar6;
  byte bVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  uint uVar13;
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
  
  uVar4 = uStack_3c;
  uVar6 = uStack_4c;
  uVar9 = uStack_50;
  if (param_1 == 0) {
    return 5;
  }
  uStack_3c._1_3_ = (undefined3)param_5;
  uVar5 = uStack_3c._1_3_;
  uStack_4c = (undefined1)((uint)param_6 >> 0x18);
  uVar3 = uStack_4c;
  uStack_50._1_3_ = (undefined3)param_6;
  uVar2 = uStack_50._1_3_;
  uVar1 = (undefined1)((uint)param_5 >> 0x18);
  if (*(char *)(param_1 + 0x4f4) == '\0') {
    uStack_58 = 0xfffcfafb;
    uStack_54 = CONCAT31(uStack_3c._1_3_,0x11);
    uStack_50 = CONCAT31(uStack_50._1_3_,uVar1);
    uStack_5c = 0x1000001;
    uStack_3c = uVar4;
    uVar6 = FUN_0c010ab0();
    uStack_5c._0_2_ = CONCAT11(uVar6,(undefined1)uStack_5c);
    uVar6 = FUN_0c010ab4();
    uStack_5c._0_3_ = CONCAT12(uVar6,(undefined2)uStack_5c);
    uVar6 = FUN_0c010ab8();
    uStack_44._0_1_ = (undefined1)((uint)&uStack_5c >> 0x18);
    *(undefined1 *)(param_1 + 0x4f4) = 1;
    uStack_5c = CONCAT13(uVar6,(undefined3)uStack_5c);
    uStack_4a = 0x65;
    uStack_48 = CONCAT31((int3)&uStack_5c,4);
    bStack_4b = FUN_0c010110(uStack_58,uStack_54,uStack_50,
                             CONCAT22(0x65,CONCAT11(bStack_4b,uStack_4c)),uStack_48,
                             (undefined1)uStack_44);
    bStack_4b = bStack_4b ^ 1;
    if (*(int *)(param_1 + 0x4ec) == 0) {
      return 6;
    }
    iVar10 = (int)cRam2cd5489c;
    if (*(int *)(param_1 + 0x4f0) == 0) {
      uVar9 = 0x200a0925;
    }
    else {
      uVar12 = FUN_0c010094(param_5,param_6);
      (**(code **)(param_1 + 0x4f0))();
      *(undefined8 *)(param_1 + 0x4f8) = uVar12;
      func_0x0c0295c4(4,0x200a0881,0x200a0904,iVar10,0x200a0881,(int)uVar12);
      (**(code **)(param_1 + 0x4ec))
                (uStack_58,uStack_54,uStack_50,CONCAT22(uStack_4a,CONCAT11(bStack_4b,uStack_4c)),
                 uStack_48,uStack_44 & 0xff);
      iVar11 = (int)cRam2cd5489a;
      fVar8 = (float)func_0x0c02951c(param_5,param_6);
      if (fVar8 == 1e+16 || fVar8 < 1e+16 != NAN(fVar8)) {
        uVar9 = 1000;
      }
      else {
        uVar9 = 1000000000;
      }
      uVar9 = func_0x0c029344(param_5,param_6,uVar9,0);
      uVar13 = 0;
      func_0x0c0295c4(2,0x200a0881,0x200a0943,iVar11,0x200a0881,0x65,uVar9,4);
      uStack_40 = 0xfffcfafb;
      uStack_32 = 0x13;
      uStack_31 = 0;
      uStack_3c = CONCAT31(uVar5,0x11);
      uStack_38 = CONCAT31(uVar2,uVar1);
      uStack_30 = 1;
      uStack_2c = uStack_2c & 0xffffff00;
      uStack_34 = uVar3;
      bVar7 = FUN_0c010110(0xfffcfafb,uStack_3c,uStack_38,
                           (uint)CONCAT12(0x13,CONCAT11(bStack_33,uVar3)),1,uVar13 & 0xffffff00);
      bStack_33 = bVar7 ^ 1;
      if (*(code **)(param_1 + 0x4ec) != (code *)0x0) {
        (**(code **)(param_1 + 0x4ec))
                  (uStack_40,uStack_3c,uStack_38,
                   CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bVar7,uStack_34))) ^ 0x100,
                   uStack_30,uStack_2c & 0xff);
        func_0x0c0295c4(2,0x200a0881,0x200a0943,iVar11,0x200a0881,0x13,uVar9,1);
        *(undefined1 *)(param_1 + 0x4f4) = 1;
        uVar9 = uStack_50;
        uVar6 = uStack_4c;
        goto LAB_0c010578;
      }
      uVar9 = 0x200a0961;
    }
    func_0x0c0295c4(4,0x200a0881,uVar9,iVar10,0x200a0881);
  }
  else {
LAB_0c010578:
    uStack_4c = uVar6;
    uStack_50 = uVar9;
    uStack_40 = 0xfffcfafb;
    uStack_38 = CONCAT31(uVar2,uVar1);
    uStack_31 = (undefined1)((ushort)param_7 >> 8);
    uStack_3c = CONCAT31(uVar5,0x11);
    uStack_30 = CONCAT31((int3)param_8,(char)param_7);
    uStack_2c._0_1_ = (undefined1)((uint)param_8 >> 0x18);
    uStack_32 = (undefined1)param_2;
    uStack_34 = uVar3;
    bVar7 = FUN_0c010110(0xfffcfafb,uStack_3c,uStack_38,
                         CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bStack_33,uVar3))),uStack_30
                         ,(undefined1)uStack_2c);
    bStack_33 = bVar7 ^ 1;
    if (*(code **)(param_1 + 0x4ec) != (code *)0x0) {
      (**(code **)(param_1 + 0x4ec))
                (uStack_40,uStack_3c,uStack_38,
                 CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bVar7,uStack_34))) ^ 0x100,uStack_30
                 ,uStack_2c & 0xff);
      func_0x0c02951c(param_5,param_6);
      uVar9 = func_0x0c029344(param_5,param_6);
      func_0x0c0295c4(2,0x200a0881,0x200a0943,(int)cRam2cd5489a,0x200a0881,param_2,uVar9,param_7);
      return 3;
    }
  }
  return 6;
}


