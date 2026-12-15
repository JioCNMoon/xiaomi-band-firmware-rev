// FUN_0c144cf0 @ 0xc144cf0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c144cf0(uint param_1,int param_2,int param_3,int param_4,byte param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint auStack_118 [3];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_e4;
  int iStack_e0;
  uint auStack_a0 [13];
  int iStack_6c;
  int iStack_68;
  
  uVar10 = (uint)param_5;
  iVar3 = FUN_0c143e98();
  if (iRam20101320 == 0) {
    FUN_0c175ce8(2,0x2cbda804,0x21a,0x2cd811d4,0x2cbda83c);
    uVar11 = 0;
  }
  else {
    uVar11 = *(uint *)(iRam20101320 + 0x2b8);
  }
  if (param_1 == uVar11) {
    return;
  }
  uVar4 = *(uint *)(iVar3 + 0x2c0);
  if (uVar4 == param_1) {
    return;
  }
  bVar1 = param_2 - 10U < 5;
  if (uVar4 == 0) {
LAB_0c144dd4:
    *(uint *)(iVar3 + 0x2c0) = param_1;
    if ((*(int *)(iVar3 + 700) != 0) && ((int)((uint)*(byte *)(iVar3 + 0x2d4) << 0x1e) < 0)) {
LAB_0c14501e:
      FUN_0c143ae8();
      *(undefined4 *)(iVar3 + 700) = 0;
    }
    *(byte *)(iVar3 + 0x2d4) = *(byte *)(iVar3 + 0x2d4) & 0xfc | bVar1 | (byte)((uVar10 & 1) << 1);
    FUN_0c172504(param_1,0);
    if (uVar11 != 0) goto LAB_0c144f8c;
    FUN_0c13eef0(param_1,0,0);
    func_0x0c195cc4(param_1,0x5f,0);
    if (param_3 != 0 || param_4 != 0) goto LAB_0c144ee8;
    if (param_1 == 0) {
      return;
    }
LAB_0c144e28:
    iVar3 = FUN_0c143e98(param_1);
    if (iVar3 != 0) {
      iVar12 = *(int *)(iVar3 + 0x2b8);
      if (iVar12 == 0) {
        func_0x0c196174(param_1,0x2c,0);
        *(uint *)(iVar3 + 0x2b8) = param_1;
        *(undefined4 *)(iVar3 + 0x2c0) = 0;
        func_0x0c196174(param_1,0x2d,0);
      }
      else {
        func_0x0c196174(iVar12,0x2b,0);
        func_0x0c196174(param_1,0x2c,0);
        *(uint *)(iVar3 + 0x2b8) = param_1;
        *(undefined4 *)(iVar3 + 0x2c0) = 0;
        func_0x0c196174(param_1,0x2d,0);
        func_0x0c196174(iVar12,0x2e,0);
      }
      FUN_0c13fc14(param_1);
    }
    bVar1 = uVar10 == 0;
    uVar10 = uVar11;
    if (bVar1) {
      return;
    }
  }
  else {
    if (uVar4 != uVar11) {
      FUN_0c172504(uVar4,0);
      FUN_0c13eef0(*(undefined4 *)(iVar3 + 0x2c0),0);
      func_0x0c195cc4(*(undefined4 *)(iVar3 + 0x2c0),0x5f,0);
      if ((int)((uint)*(byte *)(iVar3 + 0x2d4) << 0x1e) < 0) {
        FUN_0c143ae8(uVar11);
      }
      if (iRam20101320 == 0) {
        FUN_0c175ce8(2,0x2cbda804,0x21a,0x2cd811d4,0x2cbda83c);
        uVar11 = 0;
      }
      else {
        uVar11 = *(uint *)(iRam20101320 + 0x2b8);
      }
      iVar12 = *(int *)(iVar3 + 0x2c0);
      if ((iVar12 != 0) && (iVar5 = FUN_0c143e98(iVar12), iVar5 != 0)) {
        iVar6 = *(int *)(iVar5 + 0x2b8);
        if (iVar6 == 0) {
          func_0x0c196174(iVar12,0x2c,0);
          *(int *)(iVar5 + 0x2b8) = iVar12;
          *(undefined4 *)(iVar5 + 0x2c0) = 0;
          func_0x0c196174(iVar12,0x2d);
        }
        else {
          func_0x0c196174(iVar6,0x2b,0);
          func_0x0c196174(iVar12,0x2c,0);
          *(undefined4 *)(iVar5 + 0x2c0) = 0;
          *(int *)(iVar5 + 0x2b8) = iVar12;
          func_0x0c196174(iVar12,0x2d);
          func_0x0c196174(iVar6,0x2e,0);
        }
        FUN_0c13fc14(iVar12);
      }
      goto LAB_0c144dd4;
    }
    *(uint *)(iVar3 + 0x2c0) = param_1;
    if (*(int *)(iVar3 + 700) != 0) {
      bVar9 = *(byte *)(iVar3 + 0x2d4);
      bVar7 = bVar9 & 2;
      if ((bVar9 & 2) == 0) goto LAB_0c144f78;
      goto LAB_0c14501e;
    }
    bVar9 = *(byte *)(iVar3 + 0x2d4);
    bVar7 = 0;
LAB_0c144f78:
    *(byte *)(iVar3 + 0x2d4) = bVar9 & 0xfc | bVar1 | (byte)((uVar10 & 1) << 1);
    FUN_0c172504(param_1,bVar7);
LAB_0c144f8c:
    FUN_0c172504(uVar11,0);
    FUN_0c13eef0(param_1,0);
    FUN_0c13eef0(uVar11,0);
    func_0x0c195cc4(param_1,0x5f,0);
    func_0x0c195cc4(uVar11,0x5f,0);
    if (param_3 != 0 || param_4 != 0) {
LAB_0c144ee8:
      FUN_0c1723e0(auStack_118);
      uStack_10c = 0x1c02ff31;
      param_4 = -param_4;
      uStack_108 = 0x1c02fe79;
      auStack_118[0] = param_1;
      iStack_e4 = param_3;
      iStack_e0 = param_4;
      FUN_0c1723e0(auStack_a0);
      switch(param_2) {
      case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      auStack_a0[0] = uVar11;
      iStack_6c = param_3;
      iStack_68 = param_4;
      if (uVar11 != 0) {
        func_0x0c196174(uVar11,0x2b,0);
        FUN_0c172428(auStack_118);
        FUN_0c172428(auStack_a0);
        return;
      }
      FUN_0c172428(auStack_118);
      return;
    }
    if (param_1 != 0) goto LAB_0c144e28;
  }
  if (uVar10 == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(uVar11 + 0x33) << 0x1b) < 0) {
    return;
  }
  FUN_0c13fc14();
  iVar3 = *(int *)(uVar11 + 4);
  if (iVar3 == 0) {
    uVar10 = FUN_0c175b60(0x20101310);
    do {
      if (uVar10 == 0) {
        FUN_0c175ce8(2,0x2cbda514,0x14e,0x2cd81030);
        return;
      }
      if (*(int *)(uVar10 + 0x2d0) != 0) {
        iVar12 = 0;
        puVar8 = (uint *)(*(int *)(uVar10 + 0x2b4) + -4);
        do {
          puVar8 = puVar8 + 1;
          iVar12 = iVar12 + 1;
          if (uVar11 == *puVar8) {
            bVar9 = *(byte *)(uVar11 + 0x33);
            if (uVar11 == *(uint *)(uVar10 + 0x2b8)) {
              if ((bVar9 & 0x10) != 0) goto LAB_0c1439f0;
              uVar4 = 1;
            }
            else {
              uVar4 = bVar9 & 0x10;
              if ((bVar9 & 0x10) != 0) {
                return;
              }
            }
            goto LAB_0c1439b8;
          }
        } while (*(int *)(uVar10 + 0x2d0) != iVar12);
      }
      uVar10 = FUN_0c175b80(0x20101310,uVar10);
    } while( true );
  }
  uVar10 = *(byte *)(uVar11 + 0x33) & 0x10;
  uVar4 = uVar10;
  if ((*(byte *)(uVar11 + 0x33) & 0x10) == 0) {
LAB_0c1439b8:
    *(byte *)(uVar11 + 0x33) = *(byte *)(uVar11 + 0x33) | 0x10;
    uVar2 = FUN_0c16761c();
    if (uVar11 == uVar2) {
      FUN_0c167608(0);
    }
    iVar12 = func_0x0c196174(uVar11,0x27,0);
    if (iVar12 == 0) {
      *(byte *)(uVar11 + 0x33) = *(byte *)(uVar11 + 0x33) & 0xef;
    }
    else {
      FUN_0c1436b0(uVar11);
    }
    if ((iVar3 == 0) || ((int)((uint)*(byte *)(iVar3 + 0x33) << 0x1b) < 0)) goto LAB_0c1439ea;
  }
  else {
    uVar10 = *(byte *)(iVar3 + 0x33) & 0x10;
    uVar4 = uVar10;
    if ((*(byte *)(iVar3 + 0x33) & 0x10) != 0) {
      return;
    }
  }
  FUN_0c14348c(iVar3);
  func_0x0c196174(iVar3,0x28,0);
  func_0x0c196174(iVar3,0x2a,0);
LAB_0c1439ea:
  if (uVar4 == 0) {
    return;
  }
LAB_0c1439f0:
  FUN_0c175ce8(2,0x2cbda514,0x54,0x2cd81070);
  *(undefined4 *)(uVar10 + 0x2b8) = 0;
  return;
}


