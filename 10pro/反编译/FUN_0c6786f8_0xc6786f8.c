// FUN_0c6786f8 @ 0xc6786f8  (thumb)

void FUN_0c6786f8(void)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 uStack_259;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 uStack_24c;
  undefined2 uStack_24b;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined1 uStack_23c;
  undefined2 uStack_23b;
  undefined1 auStack_238 [8];
  undefined2 uStack_230;
  undefined4 uStack_22c;
  undefined1 uStack_226;
  undefined1 uStack_138;
  undefined1 auStack_137 [7];
  undefined2 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 auStack_117 [16];
  undefined1 auStack_107 [16];
  undefined1 uStack_f7;
  undefined1 auStack_f6 [6];
  undefined1 uStack_f0;
  
  FUN_0c130d20(6,0x2cc1b6b0,0x2cd52b14);
  if (sRam20128d5e != 0) {
    FUN_0c6755c8();
    sRam20128d5e = 0;
    FUN_0c130d20(6,0x2cc1b6dc,0x2cd52b14,0);
  }
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x497);
  *(undefined1 *)((int)puVar3 + 0x4f) = 4;
  *(undefined1 *)(puVar3 + 0x26) = 4;
  *(undefined1 *)((int)puVar3 + 0xe1) = 4;
  *(undefined1 *)((int)puVar3 + 0x12a) = 4;
  *(undefined1 *)((int)puVar3 + 0x173) = 4;
  *(undefined1 *)(puVar3 + 0x6f) = 4;
  *(undefined1 *)((int)puVar3 + 0x205) = 4;
  *(undefined1 *)((int)puVar3 + 0x24e) = 4;
  *(undefined1 *)((int)puVar3 + 0x297) = 4;
  *(undefined1 *)(puVar3 + 0xb8) = 4;
  *(undefined1 *)((int)puVar3 + 0x329) = 4;
  *(undefined1 *)((int)puVar3 + 0x372) = 4;
  *(undefined1 *)((int)puVar3 + 0x3bb) = 4;
  *(undefined1 *)(puVar3 + 0x101) = 4;
  *(undefined1 *)((int)puVar3 + 0x44d) = 4;
  *(undefined1 *)((int)puVar3 + 0x496) = 4;
  FUN_0c130d20(6,0x2cc1b700,0x2cd52b14,0x497);
  uStack_259 = 0x80;
  func_0x0c4c8980(auStack_238,0,0x100);
  uStack_258 = 0;
  uStack_254 = 0;
  uStack_250 = 0;
  uStack_24c = 0;
  uStack_24b = 0;
  FUN_0c65e2f8(0);
  FUN_0c65ee4c(6,&uStack_259);
  iVar4 = FUN_0c65d384(5,10000,auStack_238);
  FUN_0c130d20(6,0x2cc1b72c,0x2cd52b14,iVar4);
  if (iVar4 == 0) {
    puVar5 = (undefined2 *)async_complete_screen_state_change(1,2);
    *puVar5 = 0x100;
    FUN_0c6751c4(iRam200e0bac + 0xa8,0x14);
    FUN_0c130d20(6,0x2cc1b758,0x2cd52b14);
    FUN_0c674cf8(auStack_238,0x100);
    *puVar3 = uStack_22c;
    *(undefined2 *)(puVar3 + 1) = uStack_230;
    *(undefined1 *)((int)puVar3 + 6) = uStack_226;
    FUN_0c6785b4(auStack_238,&uStack_258);
    puVar6 = puVar3 + 2;
    uVar9 = 0;
    puVar8 = puVar3;
    do {
      puVar8 = (undefined4 *)((int)puVar8 + 0x49);
      FUN_0c130d20(6,0x2cc1b794,0x2cd52b14,uVar9);
      if (uStack_250._3_1_ == -0x80) {
        iVar4 = FUN_0c65f38c();
        if (iVar4 == 1) {
          FUN_0c130d20(6,0x2cc1b7b8,0x2cd52afc);
          *(undefined1 *)((int)puVar6 + 0x47) = 4;
          func_0x0c4c8980(&uStack_138,0,0x100);
          FUN_0c130d20(6,0x2cc1b7d0,0x2cd52afc);
          iVar4 = newPayCode(&uStack_258,(uVar9 & 0x3f) << 2,0x200e0bd4,1);
          if (iVar4 == 0) {
            FUN_0c130d20(6,0x2cc1b7f4,0x2cd52afc);
            uVar1 = uRam200e0bd8;
            *(undefined4 *)((int)puVar6 + 0x41) = uRam200e0bd4;
            *(undefined1 *)(puVar6 + 0x10) = 1;
            *(undefined1 *)((int)puVar6 + -1) = 0;
            *(undefined1 *)((int)puVar6 + 0x47) = 0;
            *(undefined2 *)((int)puVar6 + 0x45) = uVar1;
            iVar4 = FUN_0c676ae4(puVar8,uVar9,puVar6);
            if (iVar4 < 0) {
              FUN_0c130d20(3,0x2cc1a57c,0x2cd52afc,0x2cc1b818);
              *(undefined1 *)((int)puVar6 + 0x47) = 2;
            }
          }
          else {
            FUN_0c130d20(6,0x2cc1b850,0x2cd52afc);
            if (((iVar4 == 2) || ((iVar4 + 0x50U & 0xff) < 2)) && (cRam20128e98 == '\0')) {
              cRam20128e98 = '\x01';
              YUV_TILED_INPUT(0x3939360e,0x2cc1b87c,uVar9,iVar4);
            }
            if (uVar9 == 0xf) {
              *(undefined1 *)((int)puVar6 + -1) = 1;
              *(undefined1 *)((int)puVar6 + 0x47) = 3;
            }
            else {
              iVar4 = FUN_0c65d384(5,1000,&uStack_138);
              if (iVar4 != 0) goto LAB_0c678b02;
              uStack_258 = CONCAT31((int3)uStack_12c,4);
              uStack_254._0_1_ = (undefined1)((uint)uStack_12c >> 0x18);
              uStack_24b = uStack_130;
              uStack_24c = uStack_126;
              FUN_0c130d20(6,0x2cc1b894,0x2cd52afc,uVar9);
              *(undefined1 *)((int)puVar6 + 0x47) = 3;
              cVar2 = cRam20128e9a;
              *(undefined1 *)((int)puVar6 + -1) = 1;
              if (cVar2 == '\0') {
                cRam20128e9a = '\x01';
                YUV_TILED_INPUT(0x39393610,0x2cc1b8c4,uVar9);
              }
              FUN_0c130d20(6,0x2cc19f90,0x2cd52afc);
            }
          }
        }
        else {
          FUN_0c130d20(6,0x2cc1b8d0,0x2cd52ad8);
          func_0x0c4c8980(&uStack_138,0,0x100);
          *(undefined1 *)((int)puVar6 + 0x47) = 4;
          uStack_248 = 0;
          uStack_244 = 0;
          uStack_240 = 0;
          uStack_23c = 0;
          uStack_23b = 0;
          iVar4 = FUN_0c65d384(5,1000,&uStack_138);
          if (iVar4 == 0) {
            FUN_0c130d20(6,0x2cc1b7d0,0x2cd52ad8);
            iVar4 = FUN_0c65f38c();
            iVar7 = (uVar9 & 0x3f) << 2;
            if (iVar4 == 1) {
              uStack_244._0_1_ = (undefined1)((uint)uStack_12c >> 0x18);
              uStack_23b = uStack_130;
              uStack_23c = uStack_126;
              uStack_248 = CONCAT31((int3)uStack_12c,4);
              FUN_0c6785b4(&uStack_138,&uStack_248);
              iVar4 = newPayCode(&uStack_248,iVar7,0x200e0bd4,1);
            }
            else {
              iVar4 = FUN_0c65d5b8(iVar7,0x200e0bd4,0x10);
            }
            if (iVar4 == 0) {
              FUN_0c130d20(6,0x2cc1b7f4,0x2cd52ad8);
              *(undefined1 *)(puVar6 + 0x10) = 1;
              *(undefined1 *)((int)puVar6 + -1) = 0;
              *(undefined1 *)((int)puVar6 + 0x47) = 0;
              uVar1 = uRam200e0bd8;
              *(undefined4 *)((int)puVar6 + 0x41) = uRam200e0bd4;
              *(undefined2 *)((int)puVar6 + 0x45) = uVar1;
              iVar4 = FUN_0c676ae4(puVar8,uVar9,puVar6);
              if (iVar4 < 0) {
                FUN_0c130d20(3,0x2cc1a57c,0x2cd52ad8,0x2cc1b818);
                *(undefined1 *)((int)puVar6 + 0x47) = 2;
              }
            }
            else {
              if (((iVar4 == 2) || ((iVar4 + 0x50U & 0xff) < 2)) && (cRam20128e98 == '\0')) {
                cRam20128e98 = '\x01';
                YUV_TILED_INPUT(0x3939360e,0x2cc1b87c,uVar9);
              }
              FUN_0c130d20(6,0x2cc1b894,0x2cd52ad8,uVar9);
              *(undefined1 *)((int)puVar6 + 0x47) = 3;
              cVar2 = cRam20128e9a;
              *(undefined1 *)((int)puVar6 + -1) = 1;
              if (cVar2 == '\0') {
                cRam20128e9a = '\x01';
                YUV_TILED_INPUT(0x39393610,0x2cc1b8c4,uVar9);
              }
              FUN_0c130d20(6,0x2cc19f90,0x2cd52ad8);
            }
          }
          else {
LAB_0c678b02:
            *(undefined1 *)((int)puVar6 + 0x47) = 1;
          }
        }
      }
      else {
        FUN_0c130d20(6,0x2cc1b8fc,0x2cd52b14);
        *(undefined1 *)((int)puVar6 + 0x47) = 3;
      }
      func_0x0c4c8db0(&uStack_138,(int)puVar6 + -1,0x49);
      FUN_0c130d20(6,0x2cc1b928,0x2cd52ac4,uStack_138);
      FUN_0c674cf8(auStack_137,0x10);
      FUN_0c674cf8(&uStack_127,0x10);
      FUN_0c674cf8(auStack_117,0x10);
      FUN_0c674cf8(auStack_107,0x10);
      FUN_0c130d20(6,0x2cc1b94c,0x2cd52ac4,uStack_f7);
      FUN_0c674cf8(auStack_f6,6);
      FUN_0c130d20(6,0x2cc1b96c,0x2cd52ac4,uStack_f0);
      if ((*(char *)((int)puVar6 + 0x47) != '\0') && (*(char *)((int)puVar6 + 0x47) != '\x03')) {
        YUV_TILED_INPUT(0x39393801,0x2cc1b98c,uVar9);
        break;
      }
      uVar9 = uVar9 + 1;
      puVar6 = (undefined4 *)((int)puVar6 + 0x49);
    } while (uVar9 != 0x10);
  }
  else {
    YUV_TILED_INPUT(0x3939360d,0x2cc1d3a8,iVar4);
  }
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52b14);
  FUN_0c65da28(0);
  iVar4 = FUN_0c65e2f8(7,0);
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52b14,iVar4);
  }
  iVar4 = FUN_0c6751c4(iRam200e0bac + 0xa8,1,puVar3);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52b14,0x2cc1ba00);
    aod_alarm_cb(puVar3);
  }
  FUN_0c130d20(6,0x2cc19f90,0x2cd52b14);
  return;
}


