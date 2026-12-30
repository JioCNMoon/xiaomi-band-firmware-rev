// FUN_0c316b40 @ 0xc316b40  (thumb)

/* WARNING: Instruction at (ram,0x0c316b6c) overlaps instruction at (ram,0x0c316b6a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c316b40(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  undefined1 *puVar4;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar5;
  uint *puVar6;
  char in_NG;
  bool bVar7;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr15;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  int iStack_10;
  
  do {
    if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (unaff_r4 + -0xb5 < 0) {
      FUN_0c130d20();
      return unaff_r5;
    }
    if (unaff_r4 + -0xb5 < 0) {
      coprocessor_moveto2(0xc,0xb,param_3,param_1,in_cr3);
      unaff_r4 = param_2 >> 1;
      if (unaff_r4 + -0xd0 < 0) {
        coprocessor_function2(1,7,0,in_cr15,in_cr1,in_cr4);
      }
      else {
        do {
          uVar2 = (int)unaff_r5 >> 1;
          if (uVar2 < 0xd0) {
            FUN_0c130ab8();
            puVar4 = unaff_r7 + 0x24;
            FLEXA_HANDSHAKE_FAIL();
            func_0x0c4c8980(puVar4,0,0x21);
            func_0x0c4c85b0();
            FUN_0c317178();
            FUN_0c130ab8(uVar2 + 0xc0,puVar4,0x40);
            func_0x0c4c85b0();
            FUN_0c317178();
            FUN_0c130ab8(uVar2 + 0x100,puVar4,0x40);
            iVar5 = NOT_ALIGNED(0x2cb5d41c,puVar4);
            if (iVar5 < 0) {
              FUN_0c130d20(4,0x2cb5d430,0x2cd0104c,0x4a);
              FUN_0c130ab8(puVar4,0x2cb42b40,0x20);
            }
            gatts_miwear_read_request_callback(unaff_r7 + 4,0x20);
            iVar5 = uVar2 + 0x20;
            FUN_0c130ab8(iVar5,puVar4);
            FUN_0c130a40(iVar5,0x2cbc09d8,0x20);
            FUN_0c130a40(iVar5,unaff_r7 + 4,0x20);
            uVar1 = gatts_connection_update_callback(0x2cb5d44c);
            iVar5 = FUN_0c130c74(uVar1,0x2f);
            FUN_0c130ab8(uVar2 + 0x40,iVar5 + 1,0x20);
            aod_alarm_cb(uVar1);
            FUN_0c130ab8(uVar2,0x2cb3ec40,0x20);
            FUN_0c130ab8(uVar2 + 0x80,0x2cbf28f0,0x20);
            return 0;
          }
          if (uVar2 < 0xb5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        } while (uVar2 < 0xb5);
        if (uVar2 < 0xb5) {
          FUN_0c130d20(3,0x2cb5d3cc,0x2cd0106c,0x81);
          return unaff_r5;
        }
        if (uVar2 < 0xb5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
FUN_0c316ae8:
        iStack_10 = param_4;
        FUN_0c12ab30(_FUN_0c316b40);
        FUN_0c12a810(uRam0c316b44,param_1 + 0x60);
        FUN_0c12a810(0x2cb5d4b8,param_1 + 0x100);
        FUN_0c12a810(0x2cb5d4cc,param_1 + 0x40);
        param_2 = param_1 + 0xa0;
        unaff_r4 = param_1;
      }
code_r0x0c316b16:
      FUN_0c12a810(0x2cb5d4e0,param_2);
      FUN_0c12a810(0x2cb5d4f4,unaff_r4);
      FUN_0c12a810(0x2cb5d508,unaff_r4 + 0x80);
      FUN_0c12a810(0x2cb5d51c,unaff_r4 + 0x20);
      uVar2 = FUN_0c12ab30(0x2cb5d530);
      return uVar2;
    }
    if (unaff_r4 + -0xb5 < 0) goto FUN_0c316ae8;
    if (unaff_r4 + -0xb5 < 0) goto code_r0x0c316b16;
    in_NG = unaff_r4 + -0xb5 < 0;
  } while ((bool)in_NG);
  if (unaff_r4 + -0xb5 < 0) {
    if (unaff_r4 + -0xb5 < 0) {
      iVar5 = param_1;
      param_2 = unaff_r8;
      puVar6 = (uint *)register0x00000054;
      if (unaff_r4 + -0xb5 < 0) goto code_r0x0c316b62;
    }
    else {
      unaff_r9 = 0;
      puVar6 = (uint *)auStack_94;
      unaff_r6 = param_1 + 0x700;
      unaff_r5 = param_1 + 0x858;
      unaff_r7 = auStack_8c;
      iVar5 = param_1 + 0x938;
      uStack_88 = param_3;
      FUN_0c1a5e4c(unaff_r6);
      FUN_0c1a6bc8(unaff_r5);
      unaff_r10 = param_1 + 0x6f8;
      unaff_r4 = param_1;
      unaff_r11 = iVar5;
    }
    ENOPROTOOPT(iVar5);
    FUN_0c1924c4(unaff_r4 + 0xa78);
    *puVar6 = unaff_r9;
    FUN_0c18c230(unaff_r11,&UNK_0c252541,unaff_r4 + 0xa78,unaff_r9);
    FUN_0c1a6bd8(unaff_r5,unaff_r9,unaff_r9,unaff_r9);
    FUN_0c1a5f00(unaff_r5,&UNK_0c24c439,unaff_r11);
    FUN_0c1a5ef0(unaff_r5,unaff_r9);
    FUN_0c1a68b4(unaff_r6,unaff_r5);
    FUN_0c195c2c(unaff_r10);
    uVar2 = FUN_0c195c40(unaff_r10,param_2,*(undefined4 *)(unaff_r7 + 4),unaff_r9);
    if (uVar2 != 0) {
      *puVar6 = param_2;
      puVar6[1] = uVar2;
      FUN_0c130d20(3,0x2cb5d560,0x2cd0115c,0x66);
      return uVar2;
    }
    *puVar6 = 0;
    FUN_0c1a5f10(unaff_r6,unaff_r10,&UNK_0c255d75,&UNK_0c255d01);
    FUN_0c1a6098(unaff_r6,param_2);
    lVar8 = gatts_miwear_write_request_callback();
    while( true ) {
      uVar2 = FUN_0c1a6344(unaff_r6);
      if (uVar2 == 0) {
        return 0;
      }
      lVar9 = gatts_miwear_write_request_callback();
      uVar3 = (uint)((ulonglong)(lVar9 - lVar8) >> 0x20);
      bVar7 = 10000 < (uint)(lVar9 - lVar8);
      if (uVar3 != 0 || uVar3 < bVar7) break;
      if ((uVar2 & 0xffffff7f) != 0xffff9700) {
        FUN_0c19336c(uVar2,unaff_r7 + 8,0x80);
        *puVar6 = -uVar2;
        puVar6[1] = (uint)(unaff_r7 + 8);
        FUN_0c130d20(3,0x2cb5d5b4,0x2cd01140,0x49);
        if (-1 < (int)uVar2) {
          return uVar2;
        }
        goto LAB_0c316cd2;
      }
      FUN_0c135d0c(1000,uVar3 - !bVar7);
    }
    *puVar6 = 10000;
    FUN_0c130d20(3,0x2cb5d588,0x2cd01140,0x3c);
    uVar2 = 0xffffff92;
LAB_0c316cd2:
    *puVar6 = uVar2;
    FUN_0c130d20(3,0x2cb5d5e0,0x2cd0115c,0x6f);
    return uVar2;
  }
  *(undefined1 **)(param_4 + 0xc) = unaff_r7;
code_r0x0c316b62:
  iStack_10 = param_4;
  CAEV(param_1 + 0x6f8);
  FUN_0c1a6ad8(param_1 + 0x700);
  FUN_0c1a6d58(param_1 + 0x858);
  FUN_0c18c208(param_1 + 0x938);
  uVar2 = FUN_0c192514(param_1 + 0xa78);
  return uVar2;
}


