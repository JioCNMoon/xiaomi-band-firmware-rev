// FUN_0c9c44b0 @ 0xc9c44b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9c461c) */
/* WARNING: Removing unreachable block (ram,0x0c9c4726) */

uint * FUN_0c9c44b0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0x14;
  uVar9 = FUN_0ca9d35c(param_1);
  uVar6 = 0x14;
  uVar7 = 10;
  do {
    uVar1 = uStack_2c;
    if (-1 < (int)(uVar6 << 0x1f)) {
      uVar1 = (int)&uStack_34 + 1;
    }
    uVar1 = FUN_0ca46938(uVar1,uVar7 + 1,0x2cc37c98,uVar6,uVar9);
    uVar6 = uStack_2c;
    uStack_48 = uStack_30;
    if ((int)uVar1 < 0) {
      uVar1 = uVar7 * 2 + 1;
    }
    else if (uVar1 <= uVar7) break;
    if ((int)(uStack_34 << 0x1f) < 0) {
      uVar7 = uStack_2c;
      uVar6 = uVar1;
      if (uStack_30 < uVar1) {
        uVar7 = uVar1 - uStack_30;
        uVar5 = uStack_34 & 0xfffffffe;
        uVar6 = uVar5 - 1;
        if (uVar6 - uStack_30 < uVar7) {
          if (-uVar6 - 0x11 < uVar1 - uVar6) goto LAB_0c9c477c;
          uStack_44 = uStack_2c;
          if (uVar6 < 0x7fffffe7) {
            uVar5 = uVar6 * 2;
            if (uVar6 * 2 < uVar1) {
              uVar5 = uVar1;
            }
            if (10 < uVar5) goto LAB_0c9c45ec;
            uVar5 = 0xb;
            uStack_40 = 5;
            goto LAB_0c9c45f6;
          }
          uVar3 = FUN_0c9c1e5c();
          uStack_40 = 0x7ffffff7;
          if (uStack_48 != 0) goto LAB_0c9c465a;
LAB_0c9c464e:
          FUN_0c9c1eac(uStack_44,uVar5);
LAB_0c9c4608:
          uStack_34 = uStack_40 << 1 | 1;
          uStack_30 = uStack_48;
          uStack_2c = uVar3;
        }
        iVar2 = uStack_2c + uStack_30;
        uVar6 = uStack_2c;
        goto LAB_0c9c4556;
      }
LAB_0c9c4514:
      uStack_30 = uVar6;
      *(undefined1 *)(uVar7 + uVar1) = 0;
    }
    else {
      uStack_48 = (uint)((byte)uStack_34 >> 1);
      if (uVar1 <= (byte)uStack_34 >> 1) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
        uVar7 = (int)&uStack_34 + 1;
        uVar6 = uStack_30;
        goto LAB_0c9c4514;
      }
      uVar7 = uVar1 - uStack_48;
      if (10 - uStack_48 < uVar7) {
        if (uVar1 - 10 < 0xffffffe5 || uVar1 == 0xffffffef) {
          uVar6 = 10;
          uVar5 = uVar1;
          if (uVar1 < 0x14) {
            uVar5 = 0x14;
          }
          uStack_44 = (int)&uStack_34 + 1;
LAB_0c9c45ec:
          uVar5 = uVar5 + 0x10 & 0xfffffff0;
          uStack_40 = uVar5 >> 1;
LAB_0c9c45f6:
          uVar3 = FUN_0c9c1e5c(uVar5);
          if (uStack_48 != 0) {
LAB_0c9c465a:
            func_0x0cbbb490(uVar3,uStack_44);
          }
          if (uVar6 != 10) {
            uVar5 = uVar6 + 1;
            goto LAB_0c9c464e;
          }
          goto LAB_0c9c4608;
        }
        goto LAB_0c9c477c;
      }
      uVar6 = (int)&uStack_34 + 1;
      iVar2 = uVar6 + uStack_48;
LAB_0c9c4556:
      func_0x0cbbb510(iVar2,0,uVar7);
      uVar7 = uVar1;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
        uVar7 = uStack_30;
      }
      uStack_30 = uVar7;
      *(undefined1 *)(uVar6 + uVar1) = 0;
    }
    uVar6 = uStack_34 & 0xff;
    uVar7 = uVar1;
  } while( true );
  if ((int)(uStack_34 << 0x1f) < 0) {
    uVar7 = uStack_2c;
    uVar5 = uVar1;
    if (uStack_30 < uVar1) {
      uVar7 = uVar1 - uStack_30;
      uVar5 = uStack_34 & 0xfffffffe;
      uVar3 = uVar5 - 1;
      if (uVar3 - uStack_30 < uVar7) {
        if (-uVar3 - 0x11 < uVar1 - uVar3) {
LAB_0c9c477c:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar3 < 0x7fffffe7) {
          uVar5 = uVar3 * 2;
          if (uVar3 * 2 < uVar1) {
            uVar5 = uVar1;
          }
          if (10 < uVar5) goto LAB_0c9c4740;
          uVar8 = 5;
          uVar5 = 0xb;
          goto LAB_0c9c4702;
        }
        uVar4 = FUN_0c9c1e5c();
        uVar8 = 0x7ffffff7;
        if (uStack_48 != 0) goto LAB_0c9c476a;
LAB_0c9c475e:
        FUN_0c9c1eac(uVar6,uVar5);
LAB_0c9c4712:
        uStack_34 = uVar8 << 1 | 1;
        uStack_30 = uStack_48;
        uStack_2c = uVar4;
      }
      iVar2 = uStack_2c + uStack_30;
      uVar6 = uStack_2c;
LAB_0c9c4684:
      func_0x0cbbb510(iVar2,0,uVar7);
      uVar7 = uVar1;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
        uVar7 = uStack_30;
      }
      uStack_30 = uVar7;
      *(undefined1 *)(uVar6 + uVar1) = 0;
      goto LAB_0c9c45ba;
    }
  }
  else {
    uStack_48 = (uint)((byte)uStack_34 >> 1);
    if ((byte)uStack_34 >> 1 < uVar1) {
      uVar7 = uVar1 - uStack_48;
      if (10 - uStack_48 < uVar7) {
        if (0xffffffe4 < uVar1 - 10 && uVar1 != 0xffffffef) goto LAB_0c9c477c;
        uVar3 = 10;
        uVar5 = uVar1;
        if (uVar1 < 0x14) {
          uVar5 = 0x14;
        }
        uVar6 = (int)&uStack_34 + 1;
LAB_0c9c4740:
        uVar5 = uVar5 + 0x10 & 0xfffffff0;
        uVar8 = uVar5 >> 1;
LAB_0c9c4702:
        uVar4 = FUN_0c9c1e5c(uVar5);
        if (uStack_48 != 0) {
LAB_0c9c476a:
          func_0x0cbbb490(uVar4,uVar6);
        }
        if (uVar3 != 10) {
          uVar5 = uVar3 + 1;
          goto LAB_0c9c475e;
        }
        goto LAB_0c9c4712;
      }
      uVar6 = (int)&uStack_34 + 1;
      iVar2 = uVar6 + uStack_48;
      goto LAB_0c9c4684;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    uVar7 = (int)&uStack_34 + 1;
    uVar5 = uStack_30;
  }
  uStack_30 = uVar5;
  *(undefined1 *)(uVar7 + uVar1) = 0;
LAB_0c9c45ba:
  *param_2 = uStack_34;
  param_2[1] = uStack_30;
  param_2[2] = uStack_2c;
  return param_2;
}


