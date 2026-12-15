// FUN_0c1ef77c @ 0xc1ef77c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ef77c(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  short *psVar11;
  short sVar12;
  uint uVar13;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  cVar3 = cRam200fe6f4;
  cVar4 = *(char *)(param_3 + 4);
  if (cVar4 != '\x02') {
    if (cVar4 != '\x03') {
      if (cVar4 != '\x01') {
        iVar7 = FUN_0ca4ef40(3,0,0x2cbd265c,0x2cbcb8a4,0x2cbd2354,0x2cd7b410,cVar4);
        return iVar7;
      }
      if (*(char *)(param_3 + 5) != '\0') {
        uVar1 = *(undefined1 *)(param_3 + 6);
        bVar2 = *(byte *)(param_3 + 7);
        uStack_28 = FUN_0c1daf18();
        uStack_2c = (uint)bVar2;
        FUN_0ca4ef40(6,0,0x2cbd2544,0x2cbcb8a4,0x2cbd2354,0x2cd7b410,uVar1);
        iVar7 = FUN_0c1daf18();
        cVar4 = *(char *)(param_3 + 7);
        if (iVar7 != 0) {
          if (*(char *)(param_3 + 6) == '\x01') {
            uVar10 = 0x2cd7b650;
            uVar8 = 0x2cd7b608;
          }
          else {
            uVar10 = 0x2cd7b698;
            uVar8 = 0x2cd7b6e0;
          }
          if (cVar4 == '\x01') {
            uVar8 = uVar10;
          }
          iVar7 = FUN_0c1ef468(uVar8,6,0xc,4,1);
          return iVar7;
        }
        if (*(char *)(param_3 + 6) == '\x01') {
          uVar8 = 9;
          uVar10 = _FUN_0c1efa5c;
          if (cVar4 == '\x01') {
            uVar10 = _FUN_0c1efa60;
          }
        }
        else if (cVar4 == '\x01') {
          uVar8 = 10;
          uVar10 = _FUN_0c1efa3c;
        }
        else {
          uVar8 = 9;
          uVar10 = _FUN_0c1efa40;
        }
        iVar7 = FUN_0c1ef468(uVar10,uVar8,7,2,0);
        return iVar7;
      }
      iVar7 = FUN_0ca4ef40(3,0,0x2cbd2510,0x2cbcb8a4,0x2cbd2354,0x2cd7b410);
      return iVar7;
    }
    psVar11 = *(short **)(param_3 + 0x18);
    if ((psVar11 == (short *)0x0) || (*psVar11 != 2)) {
      iVar7 = FUN_0ca4ef40(3,0,0x2cbd25c8,0x2cbcb8a4,0x2cbd2354,0x2cd7b410);
      return iVar7;
    }
    sVar12 = psVar11[1];
    uVar13 = (uint)(ushort)psVar11[1];
    if (sVar12 == 0xe9) {
      sVar12 = 0x20;
    }
    else if (sVar12 < 0xea) {
      if (sVar12 != 0) {
        if (sVar12 != 0x30) {
LAB_0c1ef9c4:
          iVar7 = FUN_0ca4ef40(3,0,0x2cbd25ec,0x2cbcb8a4,0x2cbd2354,0x2cd7b3b8,uVar13);
          return iVar7;
        }
        sVar12 = 2;
      }
    }
    else if (sVar12 == 0xea) {
      sVar12 = 0x10;
    }
    else {
      if (sVar12 != 0x224) goto LAB_0c1ef9c4;
      sVar12 = 0x80;
    }
    FUN_0ca4ef40(6,0,0x2cbd261c,0x2cbcb8a4,0x2cbd2354,0x2cd7b3b8,uVar13);
    uStack_1c = CONCAT11((char)sVar12,1);
    if (cRam200fe6f2 != '\x02') {
      iVar7 = FUN_0ca4ef40(3,0,0x2cbd24ec,0x2cbcb8a4,0x2cbd2354,0x2cd7b3a8,uVar13);
      return iVar7;
    }
    FUN_0ca4ef40(6,0,0x2cbd263c,0x2cbcb8a4,0x2cbd2354,0x2cd7b3a8,uVar13);
    uVar10 = FUN_0c1daf54();
    uVar8 = FUN_0c1d9c60();
    iVar7 = FUN_0c34dfdc(uVar8,uVar10,1,&uStack_1c,2);
    if (iVar7 != 0) {
      return iVar7;
    }
    uStack_1c = (ushort)(byte)uStack_1c;
    uVar8 = FUN_0c1d9c60();
    iVar7 = FUN_0c34dfdc(uVar8,uVar10,1,&uStack_1c,2);
    return iVar7;
  }
  if (*(char *)(param_3 + 8) == '\0') {
    iVar7 = FUN_0ca4ef40(3,0,0x2cbd2578,0x2cbcb8a4,0x2cbd2354,0x2cd7b410);
    return iVar7;
  }
  cVar4 = *(char *)(param_3 + 0xc);
  if (cVar4 == '\x02') {
    uVar13 = *(uint *)(param_3 + 0x10);
    uVar9 = *(uint *)(param_3 + 0x14);
    if (cRam200fe6f2 != '\x02') {
      uVar10 = 0x2cd7b3d4;
LAB_0c1ef9f2:
      iVar7 = FUN_0ca4ef40(3,0,0x2cbd24ec,0x2cbcb8a4,0x2cbd2354,uVar10);
      return iVar7;
    }
    if (cRam200fe6f4 != '\0') {
      if (999 < (int)uVar13) {
        uVar13 = 1000;
      }
      if (999 < (int)uVar9) {
        uVar9 = 1000;
      }
      uRam200fe6f8 = uVar13 & ~((int)uVar13 >> 0x1f);
      uRam200fe6fc = uVar9 & ~((int)uVar9 >> 0x1f);
      cVar4 = '\x01';
      goto code_r0x0c1ef538;
    }
  }
  else {
    if (cVar4 == '\x03') {
      if (cRam200fe6f2 != '\x02') {
        uVar10 = 0x2cd7b3c8;
        goto LAB_0c1ef9f2;
      }
      if (cRam200fe6f4 == '\0') {
        return param_1;
      }
      cVar4 = '\0';
      cRam200fe6f4 = '\0';
      goto code_r0x0c1ef538;
    }
    if (cVar4 != '\x01') {
      iVar7 = FUN_0ca4ef40(3,0,0x2cbd25a0,0x2cbcb8a4,0x2cbd2354,0x2cd7b410,cVar4);
      return iVar7;
    }
    uVar13 = *(uint *)(param_3 + 0x10);
    uVar9 = *(uint *)(param_3 + 0x14);
  }
  if (cRam200fe6f2 == '\x02') {
    if (999 < (int)uVar13) {
      uVar13 = 1000;
    }
    if (999 < (int)uVar9) {
      uVar9 = 1000;
    }
    uRam200fe6f8 = uVar13 & ~((int)uVar13 >> 0x1f);
    uRam200fe6fc = uVar9 & ~((int)uVar9 >> 0x1f);
    cVar4 = '\x01';
    if (cRam200fe6f4 != '\0') {
code_r0x0c1ef538:
      uVar9 = uRam200fe6fc;
      uVar13 = uRam200fe6f8;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_2c = 0;
      iVar7 = FUN_0c1daf18();
      bVar2 = (byte)(uVar13 >> 8);
      if (iVar7 == 0) {
        uVar8 = 2;
        uStack_2c._0_3_ = (uint3)(byte)(cVar4 + 2U) << 8;
        uStack_2c = CONCAT13((char)uVar13,(uint3)uStack_2c);
        uStack_28._0_2_ = CONCAT11((char)uVar9,bVar2);
        uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)(uVar9 >> 8)),(undefined2)uStack_28);
        uStack_2c = CONCAT31(uStack_2c._1_3_,2);
        uVar5 = FUN_0c1daf54();
        uVar10 = 7;
        iVar7 = FUN_0c1dafb8();
      }
      else {
        uVar8 = 4;
        uStack_24 = 6;
        uStack_28._0_2_ = CONCAT11((char)uVar13,cVar4 + 2U);
        uStack_28 = CONCAT22(CONCAT11((char)((int)uVar9 >> 4),bVar2 & 0xf | (byte)(uVar9 << 4)),
                             (undefined2)uStack_28);
        uStack_2c = CONCAT31((uint3)(byte)sRam200fe700,4);
        uStack_2c._0_3_ = CONCAT12((char)((ushort)sRam200fe700 >> 8),(undefined2)uStack_2c);
        uStack_2c = (uint)(uint3)uStack_2c;
        sRam200fe700 = sRam200fe700 + 0x96;
        uVar5 = FUN_0c1daf54();
        uVar10 = 0xc;
        iVar7 = FUN_0c1dafb8();
      }
      if (iVar7 == 0) {
        uVar5 = FUN_0c1dafa4();
      }
      uVar6 = FUN_0c1d9c60();
      iVar7 = FUN_0c34dfdc(uVar6,uVar5,uVar8,&uStack_2c,uVar10);
      if (iVar7 != 0) {
        FUN_0ca4ef40(3,0,0x2cbd2490,0x2cbcb8a4,0x2cbd2354,0x2cd7b3e0,cVar4,uVar13,uVar9);
        iVar7 = -1;
      }
      return iVar7;
    }
    cRam200fe6f4 = '\x01';
    iVar7 = FUN_0c1ef538();
    if (iVar7 != 0) {
      cRam200fe6f4 = cVar3;
    }
  }
  else {
    iVar7 = FUN_0ca4ef40(3,0,0x2cbd24ec,0x2cbcb8a4);
  }
  return iVar7;
}


