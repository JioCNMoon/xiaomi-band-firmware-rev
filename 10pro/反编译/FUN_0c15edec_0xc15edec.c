// FUN_0c15edec @ 0xc15edec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c15ef58) */
/* WARNING: Removing unreachable block (ram,0x0c15f062) */

uint * FUN_0c15edec(undefined4 param_1,undefined4 param_2,uint *param_3)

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
    uVar1 = FUN_0c12a8bc(uVar1,uVar7 + 1,0x2cb79178,uVar6,CONCAT44(param_2,param_1));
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
          if (-uVar6 - 0x11 < uVar1 - uVar6) goto LAB_0c15f0ba;
          uStack_48 = uStack_34;
          if (uVar6 < 0x7fffffe7) {
            uVar5 = uVar6 * 2;
            if (uVar6 * 2 < uVar1) {
              uVar5 = uVar1;
            }
            if (10 < uVar5) goto LAB_0c15ef28;
            uVar5 = 0xb;
            uStack_44 = 5;
            goto LAB_0c15ef32;
          }
          uVar3 = FUN_0c689664();
          uStack_44 = 0x7ffffff7;
          if (uStack_4c != 0) goto LAB_0c15ef96;
LAB_0c15ef8a:
          FUN_0c688864(uStack_48,uVar5);
LAB_0c15ef44:
          uStack_3c = uStack_44 << 1 | 1;
          uStack_38 = uStack_4c;
          uStack_34 = uVar3;
        }
        iVar2 = uStack_34 + uStack_38;
        uVar6 = uStack_34;
        goto LAB_0c15ee94;
      }
LAB_0c15ee52:
      uStack_38 = uVar6;
      *(undefined1 *)(uVar7 + uVar1) = 0;
    }
    else {
      uStack_4c = (uint)((byte)uStack_3c >> 1);
      if (uVar1 <= (byte)uStack_3c >> 1) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
        uVar7 = (int)&uStack_3c + 1;
        uVar6 = uStack_38;
        goto LAB_0c15ee52;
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
LAB_0c15ef28:
          uVar5 = uVar5 + 0x10 & 0xfffffff0;
          uStack_44 = uVar5 >> 1;
LAB_0c15ef32:
          uVar3 = FUN_0c689664(uVar5);
          if (uStack_4c != 0) {
LAB_0c15ef96:
            func_0x0c4c7d80(uVar3,uStack_48);
          }
          if (uVar6 != 10) {
            uVar5 = uVar6 + 1;
            goto LAB_0c15ef8a;
          }
          goto LAB_0c15ef44;
        }
        goto LAB_0c15f0ba;
      }
      uVar6 = (int)&uStack_3c + 1;
      iVar2 = uVar6 + uStack_4c;
LAB_0c15ee94:
      func_0x0c4c8980(iVar2,0,uVar7);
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
LAB_0c15f0ba:
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uStack_44 = uStack_34;
        if (uVar5 < 0x7fffffe7) {
          uVar6 = uVar5 * 2;
          if (uVar5 * 2 < uVar1) {
            uVar6 = uVar1;
          }
          if (10 < uVar6) goto LAB_0c15f07e;
          uVar3 = 5;
          uVar6 = 0xb;
          goto LAB_0c15f03e;
        }
        uVar4 = FUN_0c689664();
        uVar3 = 0x7ffffff7;
        if (uStack_4c != 0) goto LAB_0c15f0a8;
LAB_0c15f09c:
        FUN_0c688864(uStack_44,uVar6);
LAB_0c15f04e:
        uStack_3c = uVar3 << 1 | 1;
        uStack_38 = uStack_4c;
        uStack_34 = uVar4;
      }
      iVar2 = uStack_34 + uStack_38;
      uVar6 = uStack_34;
LAB_0c15efc0:
      func_0x0c4c8980(iVar2,0,uVar7);
      uVar7 = uVar1;
      if (-1 < (int)(uStack_3c << 0x1f)) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
        uVar7 = uStack_38;
      }
      uStack_38 = uVar7;
      *(undefined1 *)(uVar6 + uVar1) = 0;
      goto LAB_0c15eef6;
    }
  }
  else {
    uStack_4c = (uint)((byte)uStack_3c >> 1);
    if ((byte)uStack_3c >> 1 < uVar1) {
      uVar7 = uVar1 - uStack_4c;
      if (10 - uStack_4c < uVar7) {
        if (0xffffffe4 < uVar1 - 10 && uVar1 != 0xffffffef) goto LAB_0c15f0ba;
        uVar5 = 10;
        uVar6 = uVar1;
        if (uVar1 < 0x14) {
          uVar6 = 0x14;
        }
        uStack_44 = (int)&uStack_3c + 1;
LAB_0c15f07e:
        uVar6 = uVar6 + 0x10 & 0xfffffff0;
        uVar3 = uVar6 >> 1;
LAB_0c15f03e:
        uVar4 = FUN_0c689664(uVar6);
        if (uStack_4c != 0) {
LAB_0c15f0a8:
          func_0x0c4c7d80(uVar4,uStack_44);
        }
        if (uVar5 != 10) {
          uVar6 = uVar5 + 1;
          goto LAB_0c15f09c;
        }
        goto LAB_0c15f04e;
      }
      uVar6 = (int)&uStack_3c + 1;
      iVar2 = uVar6 + uStack_4c;
      goto LAB_0c15efc0;
    }
    uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar1 << 1));
    uVar7 = (int)&uStack_3c + 1;
    uVar6 = uStack_38;
  }
  uStack_38 = uVar6;
  *(undefined1 *)(uVar7 + uVar1) = 0;
LAB_0c15eef6:
  *param_3 = uStack_3c;
  param_3[1] = uStack_38;
  param_3[2] = uStack_34;
  return param_3;
}


