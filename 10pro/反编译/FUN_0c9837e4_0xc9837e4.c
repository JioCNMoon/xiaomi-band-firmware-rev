// FUN_0c9837e4 @ 0xc9837e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c9837e4(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint auStack_30 [2];
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  byte bStack_25;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  pbVar7 = (byte *)*param_1;
  uVar2 = func_0x0ca008f0(*(undefined4 *)(pbVar7 + (uint)pbVar7[0xc4] * 8 + 8));
  if (299 < uVar2) {
    bStack_25 = *pbVar7;
    uStack_26 = 0;
    uStack_24 = 0;
    uStack_27 = (undefined1)((int)uVar2 / 100);
    uStack_28 = 0xc;
    auStack_30[1] = CONCAT13(bStack_25,(uint3)CONCAT11(uStack_27,0xc));
    uStack_22 = 0;
    iVar3 = FUN_0c144230(uRam200eb478,auStack_30 + 1);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar3,*puVar4);
    }
    if (uVar2 < 0x1771) {
      if (uVar2 < 0xbb9) {
        if (2000 < uVar2) {
          if (*(int *)(pbVar7 + 0xc0) == 0xe) {
            return;
          }
          pbVar7[0xc0] = 0xe;
          pbVar7[0xc1] = 0;
          pbVar7[0xc2] = 0;
          pbVar7[0xc3] = 0;
          bStack_25 = *pbVar7;
          uStack_26 = 0;
          uStack_24 = 0;
          uStack_28 = 0xe;
          uStack_27 = 0x14;
          auStack_30[1] = CONCAT13(bStack_25,0x140e);
          uStack_22 = 0;
          iVar3 = FUN_0c144230(uRam200eb478,auStack_30 + 1,4);
          if (iVar3 < 0) {
            puVar4 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar3,*puVar4);
          }
          FUN_0c130d20(6,0x2ccaa1bc,0x2cb2f858,0x2cdb97c0,*pbVar7);
          return;
        }
        if (uVar2 < 0x3e9) {
          pbVar7[0xc0] = 0xc;
          pbVar7[0xc1] = 0;
          pbVar7[0xc2] = 0;
          pbVar7[0xc3] = 0;
          return;
        }
        if (*(int *)(pbVar7 + 0xc0) == 0xd) {
          return;
        }
        pbVar7[0xc0] = 0xd;
        pbVar7[0xc1] = 0;
        pbVar7[0xc2] = 0;
        pbVar7[0xc3] = 0;
        bStack_25 = *pbVar7;
        uStack_26 = 0;
        uStack_24 = 0;
        uStack_28 = 0xd;
        uStack_27 = 10;
        auStack_30[1] = CONCAT13(bStack_25,0xa0d);
        uStack_22 = 0;
        iVar3 = FUN_0c144230(uRam200eb478,auStack_30 + 1,4);
        if (iVar3 < 0) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar3,*puVar4);
        }
        FUN_0c130d20(6,0x2ccaa1dc,0x2cb2f858,0x2cdb97c0,*pbVar7);
        return;
      }
      iVar3 = *(int *)(pbVar7 + 0xc0);
    }
    else {
      bVar1 = *pbVar7;
      uVar5 = (uint)bRam2013e920;
      uVar6 = 1 << (uint)bVar1 & 0xff;
      bRam2013e920 = (byte)(uVar5 | uVar6);
      if ((uVar5 | uVar6) != uVar6) {
        FUN_0c124180(0x2ccaa134,0xa9,0);
        *(short *)(uVar6 + 0x28) = (short)auStack_30;
        *(uint *)(pbVar7 + (int)auStack_30) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar3 = *(int *)(pbVar7 + 0xc0);
      if (10000 < uVar2) {
        if (iVar3 == 0x10) {
          return;
        }
        uStack_26 = 0;
        uStack_24 = 0;
        uStack_28 = 0x10;
        uStack_27 = 100;
        auStack_30[1] = CONCAT13(bVar1,0x6410);
        pbVar7[0xc0] = 0x10;
        pbVar7[0xc1] = 0;
        pbVar7[0xc2] = 0;
        pbVar7[0xc3] = 0;
        uStack_22 = 0;
        bStack_25 = bVar1;
        iVar3 = FUN_0c144230(uRam200eb478,auStack_30 + 1,4);
        if (iVar3 < 0) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar3,*puVar4);
        }
        FUN_0c130d20(6,0x2ccaa17c,0x2cb2f858,0x2cdb97c0,*pbVar7);
        return;
      }
    }
    if (iVar3 != 0xf) {
      pbVar7[0xc0] = 0xf;
      pbVar7[0xc1] = 0;
      pbVar7[0xc2] = 0;
      pbVar7[0xc3] = 0;
      bStack_25 = *pbVar7;
      uStack_26 = 0;
      uStack_24 = 0;
      uStack_28 = 0xf;
      uStack_27 = 0x1e;
      auStack_30[1] = CONCAT13(bStack_25,0x1e0f);
      uStack_22 = 0;
      iVar3 = FUN_0c144230(uRam200eb478,auStack_30 + 1,4);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2ccaa108,0x2cb2f858,0x2cdb97b0,iVar3,*puVar4);
      }
      FUN_0c130d20(6,0x2ccaa19c,0x2cb2f858,0x2cdb97c0,*pbVar7);
    }
  }
  return;
}


