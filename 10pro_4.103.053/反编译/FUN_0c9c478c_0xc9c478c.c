// FUN_0c9c478c @ 0xc9c478c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9c48f8) */
/* WARNING: Removing unreachable block (ram,0x0c9c4a02) */

uint * FUN_0c9c478c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  uVar6 = 0x14;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_3c = 0x14;
  uVar7 = 10;
  do {
    uVar1 = uStack_34;
    if (-1 < (int)(uVar6 << 0x1f)) {
      uVar1 = (int)&uStack_3c + 1;
    }
    uVar1 = FUN_0ca46938(uVar1,uVar7 + 1,0x2cc37c98,uVar6,CONCAT44(param_2,param_1));
    uStack_4c = uStack_38;
    if ((int)uVar1 < 0) {
      uVar1 = uVar7 * 2 + 1;
    }
    else if (uVar1 <= uVar7) break;
    if ((int)(uStack_3c << 0x1f) < 0) {
      uVar7 = uStack_34;
      uVar6 = uVar1;
      if (uStack_38 < uVar1) {
        uVar7 = uVar1 - uStack_38;
        uVar5 = uStack_3c & 0xfffffffe;
        uVar6 = uVar5 - 1;
        if (uVar6 - uStack_38 < uVar7) {
          if (-uVar6 - 0x11 < uVar1 - uVar6) goto LAB_0c9c4a5a;
          uStack_48 = uStack_34;
          if (uVar6 < 0x7fffffe7) {
            uVar5 = uVar6 * 2;
            if (uVar6 * 2 < uVar1) {
              uVar5 = uVar1;
            }
            if (10 < uVar5) goto LAB_0c9c48c8;
            uVar5 = 0xb;
            uStack_44 = 5;
            goto LAB_0c9c48d2;
          }
          uVar3 = FUN_0c9c1e5c();
          uStack_44 = 0x7ffffff7;
          if (uStack_4c != 0) goto LAB_0c9c4936;
LAB_0c9c492a:
          FUN_0c9c1eac(uStack_48,uVar5);
LAB_0c9c48e4:
          uStack_3c = uStack_44 << 1 | 1;
          uStack_38 = uStack_4c;
          uStack_34 = uVar3;
        }
        iVar2 = uStack_34 + uStack_38;
        uVar6 = uStack_34;
        goto LAB_0c9c4834;
      }
LAB_0c9c47f2:
      uStack_38 = uVar6;
      *(undefined1 *)(uVar7 + uVar1) = 0;
    }
    else {
      uStack_4c = (uint)((byte)uStack_3c >> 1);
      if (uVar1 <= (byte)uStack_3c >> 1) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
        uVar7 = (int)&uStack_3c + 1;
        uVar6 = uStack_38;
        goto LAB_0c9c47f2;
      }
      uVar7 = uVar1 - uStack_4c;
      if (10 - uStack_4c < uVar7) {
        if (uVar1 - 10 < 0xffffffe5 || uVar1 == 0xffffffef) {
          uVar6 = 10;
          uVar5 = uVar1;
          if (uVar1 < 0x14) {
            uVar5 = 0x14;
          }
          uStack_48 = (int)&uStack_3c + 1;
LAB_0c9c48c8:
          uVar5 = uVar5 + 0x10 & 0xfffffff0;
          uStack_44 = uVar5 >> 1;
LAB_0c9c48d2:
          uVar3 = FUN_0c9c1e5c(uVar5);
          if (uStack_4c != 0) {
LAB_0c9c4936:
            func_0x0cbbb490(uVar3,uStack_48);
          }
          if (uVar6 != 10) {
            uVar5 = uVar6 + 1;
            goto LAB_0c9c492a;
          }
          goto LAB_0c9c48e4;
        }
        goto LAB_0c9c4a5a;
      }
      uVar6 = (int)&uStack_3c + 1;
      iVar2 = uVar6 + uStack_4c;
LAB_0c9c4834:
      func_0x0cbbb510(iVar2,0,uVar7);
      uVar7 = uVar1;
      if (-1 < (int)(uStack_3c << 0x1f)) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
        uVar7 = uStack_38;
      }
      uStack_38 = uVar7;
      *(undefined1 *)(uVar6 + uVar1) = 0;
    }
    uVar6 = uStack_3c & 0xff;
    uVar7 = uVar1;
  } while( true );
  if ((int)(uStack_3c << 0x1f) < 0) {
    uVar7 = uStack_34;
    uVar6 = uVar1;
    if (uStack_38 < uVar1) {
      uVar7 = uVar1 - uStack_38;
      uVar6 = uStack_3c & 0xfffffffe;
      uVar5 = uVar6 - 1;
      if (uVar5 - uStack_38 < uVar7) {
        if (-uVar5 - 0x11 < uVar1 - uVar5) {
LAB_0c9c4a5a:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uStack_44 = uStack_34;
        if (uVar5 < 0x7fffffe7) {
          uVar6 = uVar5 * 2;
          if (uVar5 * 2 < uVar1) {
            uVar6 = uVar1;
          }
          if (10 < uVar6) goto LAB_0c9c4a1e;
          uVar3 = 5;
          uVar6 = 0xb;
          goto LAB_0c9c49de;
        }
        uVar4 = FUN_0c9c1e5c();
        uVar3 = 0x7ffffff7;
        if (uStack_4c != 0) goto LAB_0c9c4a48;
LAB_0c9c4a3c:
        FUN_0c9c1eac(uStack_44,uVar6);
LAB_0c9c49ee:
        uStack_3c = uVar3 << 1 | 1;
        uStack_38 = uStack_4c;
        uStack_34 = uVar4;
      }
      iVar2 = uStack_34 + uStack_38;
      uVar6 = uStack_34;
LAB_0c9c4960:
      func_0x0cbbb510(iVar2,0,uVar7);
      uVar7 = uVar1;
      if (-1 < (int)(uStack_3c << 0x1f)) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
        uVar7 = uStack_38;
      }
      uStack_38 = uVar7;
      *(undefined1 *)(uVar6 + uVar1) = 0;
      goto LAB_0c9c4896;
    }
  }
  else {
    uStack_4c = (uint)((byte)uStack_3c >> 1);
    if ((byte)uStack_3c >> 1 < uVar1) {
      uVar7 = uVar1 - uStack_4c;
      if (10 - uStack_4c < uVar7) {
        if (0xffffffe4 < uVar1 - 10 && uVar1 != 0xffffffef) goto LAB_0c9c4a5a;
        uVar5 = 10;
        uVar6 = uVar1;
        if (uVar1 < 0x14) {
          uVar6 = 0x14;
        }
        uStack_44 = (int)&uStack_3c + 1;
LAB_0c9c4a1e:
        uVar6 = uVar6 + 0x10 & 0xfffffff0;
        uVar3 = uVar6 >> 1;
LAB_0c9c49de:
        uVar4 = FUN_0c9c1e5c(uVar6);
        if (uStack_4c != 0) {
LAB_0c9c4a48:
          func_0x0cbbb490(uVar4,uStack_44);
        }
        if (uVar5 != 10) {
          uVar6 = uVar5 + 1;
          goto LAB_0c9c4a3c;
        }
        goto LAB_0c9c49ee;
      }
      uVar6 = (int)&uStack_3c + 1;
      iVar2 = uVar6 + uStack_4c;
      goto LAB_0c9c4960;
    }
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
    uVar7 = (int)&uStack_3c + 1;
    uVar6 = uStack_38;
  }
  uStack_38 = uVar6;
  *(undefined1 *)(uVar7 + uVar1) = 0;
LAB_0c9c4896:
  *param_3 = uStack_3c;
  param_3[1] = uStack_38;
  param_3[2] = uStack_34;
  return param_3;
}


