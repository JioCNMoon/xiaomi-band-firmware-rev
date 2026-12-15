// FUN_0c8b2178 @ 0xc8b2178  (thumb)

undefined4
FUN_0c8b2178(int param_1,int param_2,undefined4 param_3,int param_4,char param_5,int param_6,
            byte param_7)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  int iStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  uVar10 = (uint)param_7;
  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc6fa8,0x2cc66bd0,0x2cdfc054);
  }
  else {
    iVar13 = iRam20116fbc + 0x70;
    for (piVar11 = *(int **)(iRam20116fbc + 0x70); (int *)iVar13 != piVar11;
        piVar11 = (int *)*piVar11) {
      iVar3 = func_0x0c597140(piVar11 + 2,param_1);
      if (iVar3 == 0) {
        uVar12 = (uint)*(byte *)(piVar11 + 0x22);
        if (uVar12 < 3) {
          func_0x0c596e18(auStack_228,0,0x100);
          FUN_0ca46938(auStack_228,0x100,0x2ccc5be8,*(undefined4 *)(uVar12 * 4 + 0x20116f94),param_1
                       ,0x2ccb23b8);
          iVar13 = func_0x0c5975d8(auStack_228);
          iVar3 = func_0x0c5975d8(param_4);
          if (0xfe < (uint)(iVar3 + iVar13)) {
            FUN_0ca4ef40(3,0,0x2ccc6fd4,0x2cc66bd0,0x2cdfc054,param_4);
            return 0xffffffff;
          }
          FUN_0ca4ee80(auStack_228,param_4);
          iVar13 = FUN_0ca28f60(param_2,auStack_228);
          if (iVar13 < 0) {
            FUN_0ca4ef40(3,0,0x2ccc7004,0x2cc66bd0,0x2cdfc054,param_2,auStack_228);
            return 0xffffffff;
          }
          iVar13 = FUN_0c8fd2c8(auStack_228);
          if (iVar13 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc6d9c,0x2cc66bd0,0x2cdfc054);
          }
          uStack_244 = 0;
          uStack_240 = 0;
          uStack_23c = 0;
          iStack_238 = 0;
          iStack_234 = 0;
          uStack_230 = 0;
          uStack_22c = 0;
          if ((uVar10 != 0xf) && (uVar4 = FUN_0c874aec(), uVar4 != uVar10)) {
            if (iVar13 != 0) {
              FUN_0ca57f88(iVar13);
            }
            FUN_0ca4ef40(3,0,0x2ccc71e8,0x2cc66bd0,0x2cdfc054,uVar10);
            return 0xffffffff;
          }
          uStack_244._0_2_ = CONCAT11(param_7,(undefined1)uStack_244);
          uVar2 = FUN_0c8fcb48();
          uStack_240 = CONCAT22(uStack_240._2_2_,uVar2);
          uVar2 = FUN_0c8fcb58();
          sVar1 = (short)uStack_240;
          uStack_240 = CONCAT22(uVar2,(short)uStack_240);
          uStack_244 = CONCAT31(uStack_244._1_3_,0x19);
          iVar3 = func_0x0c595d38(uVar10);
          uStack_23c = CONCAT22(uStack_23c._2_2_,(short)(iVar3 + 7 >> 3) * sVar1);
          iStack_234 = iVar13;
          iVar3 = func_0x0c595d38(uStack_244._1_1_);
          iStack_238 = (uStack_240 >> 0x10) *
                       (uStack_240 & 0xffff) * ((uint)(iVar3 << 0x15) >> 0x18);
          func_0x0c596e18(auStack_128,0,0x100);
          FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar12 * 4 + 0x20116f94),param_1
                       ,0x2ccb23b8);
          FUN_0ca4ee80(auStack_128,param_4);
          FUN_0ca4ee80(auStack_128,0x2cc88768);
          FUN_0c8fd1e0(auStack_128,0,&uStack_244,0xc);
          FUN_0c8fd1e0(auStack_128,0x10,iVar13,iStack_238);
          FUN_0ca2a488(auStack_228);
          if (iVar13 != 0) {
            FUN_0ca57f88(iVar13);
          }
          iVar13 = FUN_0c8aebfc(param_1);
          if (iVar13 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfc054);
            return 0xffffffff;
          }
          iVar3 = *(int *)(iVar13 + 0x34);
          if (param_5 == '\0') {
            iVar6 = (iVar3 + 1) * 0x14;
            iVar5 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar13 + 0x30),iVar6);
            *(int *)(iVar13 + 0x30) = iVar5;
            if (iVar5 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc6104,0x2cc66bd0,0x2cdfc02c);
              goto LAB_0c8b2510;
            }
            iVar5 = func_0x0c5975d8(param_3);
            iVar7 = ps_record_2(iVar5 + 1);
            if (iVar7 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc7174,0x2cc66bd0,0x2cdfc02c);
              goto LAB_0c8b2510;
            }
            FUN_0ca46938(iVar7,iVar5 + 1,0x2cbe8de4,param_3);
            iVar5 = func_0x0c5975d8(param_4);
            iVar8 = ps_record_2(iVar5 + 1);
            if (iVar8 != 0) {
              FUN_0ca46938(iVar8,iVar5 + 1,0x2cbe8de4,param_4);
              iVar6 = iVar6 + -0x14;
              *(int *)(*(int *)(iVar13 + 0x30) + iVar6) = iVar7;
              *(int *)(*(int *)(iVar13 + 0x30) + iVar6 + 4) = iVar8;
              *(undefined4 *)(*(int *)(iVar13 + 0x30) + iVar6 + 8) = 0;
              *(undefined1 *)(*(int *)(iVar13 + 0x30) + iVar6 + 0xc) =
                   *(undefined1 *)(param_6 + 0xc);
              *(undefined1 *)(*(int *)(iVar13 + 0x30) + iVar6 + 0xd) =
                   *(undefined1 *)(param_6 + 0xd);
              *(undefined4 *)(*(int *)(iVar13 + 0x30) + iVar6 + 0x10) =
                   *(undefined4 *)(param_6 + 0x10);
              *(int *)(iVar13 + 0x34) = iVar3 + 1;
              goto LAB_0c8b236a;
            }
            uVar9 = 0x2cdfc02c;
          }
          else {
            if (iVar3 == 0) goto LAB_0c8b2510;
            iVar5 = func_0x0c5975d8(param_4);
            iVar6 = ps_record_2(iVar5 + 1);
            if (iVar6 != 0) {
              FUN_0ca46938(iVar6,iVar5 + 1,0x2cbe8de4,param_4);
              *(int *)(*(int *)(iVar13 + 0x30) + iVar3 * 0x14 + -0xc) = iVar6;
LAB_0c8b236a:
              iVar3 = FUN_0c8af6f4(param_1,iVar13);
              if (iVar3 < 0) {
                FUN_0c8adf90(iVar13);
                return 0xffffffff;
              }
              FUN_0c8adf90(iVar13);
              return 0;
            }
            uVar9 = 0x2cdfc004;
          }
          FUN_0ca4ef40(3,0,0x2ccc7058,0x2cc66bd0,uVar9);
LAB_0c8b2510:
          FUN_0c8adf90(iVar13);
          FUN_0ca4ef40(3,0,0x2ccc707c,0x2cc66bd0,0x2cdfc054);
          return 0xffffffff;
        }
        goto LAB_0c8b244c;
      }
    }
    uVar12 = 3;
LAB_0c8b244c:
    FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfc054,uVar12);
  }
  return 0xffffffff;
}


