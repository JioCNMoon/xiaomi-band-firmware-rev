// FUN_0c32f94c @ 0xc32f94c  (thumb)

int FUN_0c32f94c(uint param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 uVar15;
  uint auStack_38 [5];
  byte *pbVar11;
  
  if (param_3 == 0) {
    FUN_0c1315c8(auStack_38,0);
    param_3 = auStack_38[0];
  }
  FUN_0c32fd4c(6,0x2cb623b0,param_3);
  if (param_1 == 3) {
    iVar13 = param_3 + 0xbc48e484;
LAB_0c32f980:
    FUN_0c32fd4c(6,0x2cb623c4,iVar13);
    iVar3 = FUN_0c32fdb4(0xfc0);
    if (iVar3 == 0) {
      return -1;
    }
    auStack_38[0] = 0xfc0;
    func_0x0c4c8980(iVar3,0,0xfc0);
    iVar13 = FUN_0c32f12c(param_1,param_2,iVar13,iVar3,auStack_38);
    if (iVar13 != 0) goto LAB_0c32f9e8;
    if (auStack_38[0] < 0xfc1) {
      *param_5 = 0xfc0;
      if ((5 < param_1) || (uVar7 = (uint)*(byte *)(param_1 + 0x2cd05824), uVar7 == 0xff)) {
        FUN_0c32fd4c(3,0x2cb6240c,param_1);
LAB_0c32f9dc:
        FUN_0c32fd4c(3,0x2cb6244c,param_1);
        iVar13 = 0xff;
        goto LAB_0c32f9e8;
      }
LAB_0c32faaa:
      uVar1 = auStack_38[0];
      uVar8 = uVar7 + 3 & 0xff;
      if (auStack_38[0] < uVar7) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        uVar14 = uVar7;
        do {
          *(undefined2 *)(param_4 + uVar12) = 0xd3;
          ((byte *)(param_4 + uVar12))[2] = (byte)uVar7;
          func_0x0c4c8db0(uVar12 + 3 + param_4,iVar3 + (uVar14 - uVar7 & 0xffff),uVar7);
          if (uVar8 == 0) {
            uVar2 = 0;
            uVar9 = 0;
            uVar15 = 0;
          }
          else {
            uVar5 = 0;
            pbVar11 = (byte *)(param_4 + uVar12);
            do {
              pbVar10 = pbVar11 + 1;
              uVar6 = *(uint *)((((uint)*pbVar11 ^ uVar5 >> 0x10) & 0xff) * 4 + 0x2cd05870);
              uVar5 = uVar6 ^ uVar5 << 8;
              pbVar11 = pbVar10;
            } while ((byte *)(param_4 + uVar8 + uVar12) != pbVar10);
            uVar15 = (undefined1)(uVar5 >> 0x10);
            uVar9 = (undefined1)(uVar5 >> 8);
            uVar2 = (undefined1)uVar6;
          }
          *(undefined1 *)(param_4 + uVar12 + uVar8) = uVar15;
          iVar13 = uVar12 + uVar8 + param_4;
          *(undefined1 *)(iVar13 + 1) = uVar9;
          *(undefined1 *)(iVar13 + 2) = uVar2;
          if ((*param_5 - 6) - uVar7 < uVar12) {
            FUN_0c32fd4c(3,0x2cb62430);
            goto LAB_0c32f9dc;
          }
          uVar14 = uVar14 + uVar7 & 0xffff;
          uVar12 = uVar7 + 6 + uVar12 & 0xffff;
        } while (uVar14 <= uVar1);
      }
      iVar13 = 0;
      *param_5 = uVar12;
      goto LAB_0c32f9e8;
    }
  }
  else {
    if (param_1 == 2) {
      iVar13 = param_3 + 0xc840c292;
      goto LAB_0c32f980;
    }
    if (param_1 != 1) {
      iVar13 = param_3 + 0xed2ac292;
      goto LAB_0c32f980;
    }
    FUN_0c32fd4c(6,0x2cb623c4,param_3 + 0xcf190630);
    iVar3 = FUN_0c32fdb4(0xfc0);
    if (iVar3 == 0) {
      return -1;
    }
    auStack_38[0] = 0xfc0;
    func_0x0c4c8980(iVar3,0,0xfc0);
    iVar4 = FUN_0c32fdb4(0x480);
    if (iVar4 == 0) {
      iVar13 = 0xff;
      goto LAB_0c32f9e8;
    }
    func_0x0c4c8980(iVar4,0,0x480);
    iVar13 = FUN_0c32f51c(param_2,param_3 + 0xcf190630,iVar4);
    if (iVar13 != 0) {
      FUN_0c32fd4c(3,0x2cb62358,1,iVar13);
      FUN_0c32fdd0(iVar4);
      goto LAB_0c32f9e8;
    }
    iVar13 = FUN_0c32f60c(iVar4,iVar3,auStack_38);
    FUN_0c32fdd0(iVar4);
    if (iVar13 != 0) goto LAB_0c32f9e8;
    if (auStack_38[0] < 0xfc1) {
      uVar7 = 0x2d;
      *param_5 = 0xfc0;
      goto LAB_0c32faaa;
    }
  }
  FUN_0c32fd4c(3,0x2cb623dc,param_1);
  iVar13 = 0;
LAB_0c32f9e8:
  FUN_0c32fdd0(iVar3);
  return iVar13;
}


