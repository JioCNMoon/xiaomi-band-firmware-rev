// FUN_0c9a2c14 @ 0xc9a2c14  (thumb)

void FUN_0c9a2c14(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  byte bVar10;
  undefined4 uStack_120;
  ushort uStack_11c;
  undefined1 auStack_11a [2];
  undefined4 uStack_118;
  ushort uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_28;
  
  pbVar5 = (byte *)FUN_0c9a4f14();
  if (pbVar5 != (byte *)0x0) {
    if (cRam2011eb54 == '\t') {
      FUN_0c9a275c(param_1,param_2,param_3 & 0xff);
    }
    if (pbVar5[2] == 5) {
      return;
    }
    uVar1 = (ushort)param_3;
    if (pbVar5[2] == 0x41) {
      if (cRam2011eebe == '\0') {
        if (bRam2011eebf - 3 < 2) {
          if (bRam2011eebf == 3) {
            iVar6 = FUN_0c9a4f54(pbVar5[2]);
            uVar4 = 0;
            if (iVar6 != 0) {
              uVar4 = FUN_0c9a4fdc();
            }
            uStack_120 = CONCAT31(uStack_120._1_3_,uVar4);
            bVar10 = 1;
          }
          else {
            bVar10 = 0;
          }
          pbVar5[1] = bVar10;
          FUN_0c9a543c(*pbVar5,2,0,bVar10,&uStack_120);
          return;
        }
        FUN_0c9a543c(*pbVar5,2,7,0,0);
      }
      else {
        uStack_11c = uVar1;
        if (cRam2011eebe == '\x02') {
          if (bRam2011ebe1 == 3) {
            if (bRam2011eebf == 0) {
              pbVar5[1] = 1;
            }
          }
          else {
            bVar10 = bRam2011ebe1;
            if (bRam2011ebe1 == 4) {
              bVar10 = 0;
            }
            if (bRam2011ebe1 == 4) {
              pbVar5[1] = bVar10;
            }
          }
          uStack_120 = (uint)CONCAT21(CONCAT11(uStack_120._3_1_,bRam2011eebf),*pbVar5) << 8;
          if (param_3 < 0x100) {
            func_0x0cbbb388(auStack_11a,param_2,param_3);
          }
          FUN_0c9a5d88(0xc,&uStack_120,uRam2011ebda);
          return;
        }
        if ((cRam2011eebe == '\x01') && ((bRam2011eebf == 0x10 || (bRam2011eebf - 0x12 < 2)))) {
          uStack_120._0_2_ = CONCAT11(*pbVar5,(undefined1)uStack_120);
          uStack_120._0_3_ = CONCAT12(bRam2011eebf,(short)uStack_120);
          uStack_118 = param_2;
          iVar6 = FUN_0c9a79a8(&uStack_120);
          if (iVar6 == 0) {
            FUN_0c9a5df4(0x11,&uStack_120);
          }
        }
      }
      return;
    }
    iVar6 = FUN_0c9a4f54();
    uVar3 = uStack_120;
    if (iVar6 != 0) {
      if (cRam2011eebe == '\x01') {
        uVar2 = CONCAT21(uStack_118._2_2_,*pbVar5);
        cVar8 = cRam2011ebd6;
        if (cRam2011ebd6 != '\0') {
          cVar8 = -0x20;
        }
        uStack_118._0_3_ = CONCAT12(bRam2011eebf,(short)uVar2 << 8);
        uStack_118 = CONCAT31(uStack_118._1_3_,cVar8);
        if (bRam2011eebf != 0x11) {
          uRam2011eeec = 0;
          uRam2011eef0 = 0;
        }
        uStack_114 = uVar1;
        uStack_110 = param_2;
        FUN_0c9a5d88(0x11,&uStack_118,*(undefined2 *)(iVar6 + 2));
        return;
      }
      if (cRam2011eebe != '\x02') {
        return;
      }
      uVar7 = param_3 & 0xff;
      if (bRam2011eebf == 0) {
        if (bRam2011ebe1 == 3) {
          pbVar5[1] = 1;
          bVar10 = 0;
LAB_0c9a2678:
          uRam2011ebd3 = 1;
          uStack_120._0_2_ = CONCAT11(*pbVar5,bVar10);
          FUN_0c9a5d88(6,&uStack_120,uRam2011ebda);
          return;
        }
        bVar10 = *pbVar5;
        uVar9 = 0;
      }
      else {
        bVar10 = bRam2011ebe1;
        if (bRam2011ebe1 == 3) goto LAB_0c9a2678;
        uVar9 = 3;
        bVar10 = *pbVar5;
      }
      if (bRam2011ebe1 != 2) {
        if (bRam2011ebe1 == 1) {
          uStack_120._0_2_ = CONCAT11(bVar10,(char)uVar9);
          FUN_0c9a5d88(0x15,&uStack_120,uRam2011ebda);
        }
        else {
          uStack_120._0_2_ = (short)CONCAT21(uStack_120._2_2_,bVar10) << 8;
          uStack_120._3_1_ = SUB41(uVar3,3);
          uStack_120._0_3_ = CONCAT12(bRam2011eebf,(short)uStack_120);
          uStack_11c = (ushort)(byte)param_3;
          func_0x0cbbb388(auStack_11a,param_2,uVar7);
          FUN_0c9a5d88(0xc,&uStack_120,uRam2011ebda);
        }
        return;
      }
      uStack_120 = uVar9 | (uint)bVar10 << 8 | (uint)bRam2011ebe0 << 0x10 | uVar7 << 0x18;
      func_0x0cbbb388(&uStack_11c,param_2,uVar7);
      FUN_0c9a5d88(0x14,&uStack_120,uRam2011ebda);
      return;
    }
  }
  if (cRam2011eebe == '\0') {
    uStack_28 = 0;
    FUN_0c9a543c(param_1,2,3);
  }
  return;
}


