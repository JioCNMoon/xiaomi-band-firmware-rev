// FUN_0c5de5d8 @ 0xc5de5d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5de5d8(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 auStack_2d8 [12];
  int iStack_2cc;
  char cStack_2c8;
  undefined1 uStack_2c7;
  short sStack_2c0;
  uint uStack_2b8;
  undefined2 *puStack_2b4;
  int iStack_2b0;
  undefined4 uStack_178;
  undefined2 uStack_172;
  undefined2 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  
  func_0x0c4c8980(&cStack_2c8,0,0x150);
  FUN_0c70ddb8(auStack_2d8,param_1,param_2);
  iVar3 = FUN_0c70eb1c(auStack_2d8,0x2cd9a76c,&cStack_2c8);
  if (iVar3 == 0) {
    if (iStack_2cc == 0) {
      iStack_2cc = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cbf794c,0x2cbf71b0,0x2cd42530,iStack_2cc);
    return;
  }
  if (cStack_2c8 == '\x17') {
    switch(uStack_2c7) {
    case 0x1d:
      if (sStack_2c0 == 0x14) {
        FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd42520);
        if ((short)uStack_2b8 == 0) {
          FUN_0c130d20(4,0x2cbf798c,0x2cbf71b0,0x2cd42520);
        }
        else {
          iVar3 = 0;
          do {
            puVar2 = puStack_2b4;
            FUN_0c130d20(6,0x2cbf79b8,0x2cbf71b0,0x2cd42520,*(undefined4 *)(puStack_2b4 + iVar3 * 8)
                        );
            FUN_0c130d20(6,0x2cbf79d0,0x2cbf71b0,0x2cd42520,*(undefined4 *)(puVar2 + iVar3 * 8 + 2))
            ;
            FUN_0c130d20(6,_FUN_0c5dea20,0x2cbf71b0,0x2cd42520,
                         *(undefined1 *)(puVar2 + iVar3 * 8 + 4));
            FUN_0c130d20(6,0x2cbf7a04,0x2cbf71b0,0x2cd42520,*(undefined4 *)(puVar2 + iVar3 * 8 + 6))
            ;
            cVar1 = *(char *)(puVar2 + iVar3 * 8 + 4);
            if (cVar1 == '\x01') {
              if (iRam20124304 == 0) {
                FUN_0c130d20(6,0x2cbf7a1c,0x2cbf71b0,0x2cd42520,
                             *(undefined4 *)(puVar2 + iVar3 * 8 + 2));
                iVar5 = *(int *)(puVar2 + iVar3 * 8 + 6);
                if (iVar5 == 0) {
                  iVar5 = 0x2cb31d9c;
                }
                cRam20124058 = cVar1;
                FUN_0c130ab8(0x201240d9,iVar5,0x40);
                uRam2012411c = *(undefined4 *)(puVar2 + iVar3 * 8 + 2);
                FUN_0c130ab8(0x20124059,*(undefined4 *)(puVar2 + iVar3 * 8),0x80);
                iRam20124304 = FUN_0c9fd56c(uRam20125700,*(undefined4 *)(puVar2 + iVar3 * 8),
                                            0x2cd4261c,0x2cd42620);
                iRam20124300 = FUN_0c9fd6dc();
                FUN_0c5de2d0();
              }
            }
            else {
              FUN_0c130d20(6,0x2cbf7a38,0x2cbf71b0,0x2cd42520,
                           *(undefined4 *)(puVar2 + iVar3 * 8 + 2));
              uRam20124168 = 0;
              FUN_0c5e0ce8();
              if ((cRam2012415d != '\0') && (iVar5 = FUN_0c5df9d0(0x20124059), iVar5 != 0)) {
                FUN_0c5df90c(0);
              }
              FUN_0c9f6dc8(0x20124059,9);
              FUN_0c5e9a64();
              iVar5 = FUN_0c5e0da0();
              if (iVar5 != 0) {
                func_0x0c4c8980(&uStack_178,0,0x2c);
                uStack_172 = 0x53;
                uStack_16c = 0x200eb708;
                (*pcRam200eb6e0)(&uStack_178);
              }
              func_0x0c4c8980(0x20124058,0,0x110);
              FUN_0c9fd5cc(iRam20124304);
              iRam20124304 = 0;
              iRam20124300 = 0;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uStack_2b8 & 0xffff));
        }
      }
      break;
    case 0x1f:
      if ((sStack_2c0 == 0x16) && (uStack_2b8 != 0)) {
        if (iRam20124300 == 0) {
          FUN_0c130d20(4,0x2cbf7a54,0x2cbf71b0,0x2cd424ec,uStack_2b8);
        }
        else {
          (**(code **)(iRam20124300 + 0x38))(iRam20124304,uStack_2b8);
        }
      }
      break;
    case 0x20:
      FUN_0c130d20(6,0x2cbf7a74,0x2cbf71b0,0x2cd424d8,0x2012416c);
      func_0x0c4c8980(&uStack_178,0,0x150);
      uStack_168 = 0x2012416c;
      uStack_178 = 0x192017;
      uStack_170 = 0x15;
      uStack_2e4 = 0;
      uVar4 = FUN_0c5dde78(&uStack_178,&uStack_2e4);
      uVar6 = uStack_2e4;
      uStack_2e0 = 0;
      uStack_2dc = 0;
      uVar4 = FUN_0c78b030(&uStack_2e0,8,uStack_2e4,uVar4);
      iVar3 = FUN_0c78b2e4(0x2cbf787c,0,uVar4,0);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cbf788c,0x2cbf71b0,0x2cd425a4,iVar3);
      }
      FUN_0c78b00c(uVar4);
      aod_alarm_cb(uVar6);
      break;
    case 0x21:
      if ((sStack_2c0 == 0x16) && (puStack_2b4 != (undefined2 *)0x0)) {
        set_new_video_fg_cfg(puStack_2b4 + 1,*puStack_2b4);
      }
      break;
    case 0x27:
      if (sStack_2c0 == 0x1b) {
        if ((uStack_2b8 == 0) || (iVar3 = func_0x0c4c9518(0x20124059,uStack_2b8), iVar3 == 0)) {
          if ((short)puStack_2b4 != 0) {
            iVar3 = 0;
            do {
              uVar6 = *(undefined4 *)(iStack_2b0 + iVar3 * 8);
              iVar7 = iVar3 * 8;
              iVar8 = iStack_2b0 + iVar3 * 8;
              iVar5 = func_0x0c4c9518(uVar6,0x2cbf7934);
              if (iVar5 == 0) {
                iVar5 = FUN_0c12bcd8(*(undefined4 *)(iVar8 + 4));
                uRam20124161 = iVar5 == 4;
                FUN_0c130d20(6,0x2cbf7ab8,0x2cbf71b0,0x2cd424c8,
                             *(undefined4 *)(iStack_2b0 + iVar7 + 4),uRam20124161);
                FUN_0c9f6cfc(0x20124059,0x201240d9,9);
                uVar6 = *(undefined4 *)(iStack_2b0 + iVar3 * 8);
                iVar8 = iStack_2b0 + iVar7;
              }
              iVar5 = func_0x0c4c9518(uVar6,0x2cbf7940);
              if (iVar5 == 0) {
                FUN_0c130d20(6,0x2cbf7ae8,0x2cbf71b0,0x2cd424c8,*(undefined4 *)(iVar8 + 4));
                iVar5 = FUN_0c12bcd8(*(undefined4 *)(iStack_2b0 + iVar7 + 4));
                if (iVar5 << 0x1e < 0) {
                  FUN_0c5e9868();
                  FUN_0c5ddaa8();
                }
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < (int)((uint)puStack_2b4 & 0xffff));
          }
        }
        else {
          FUN_0c130d20(3,0x2cbf7a8c,0x2cbf71b0,0x2cd424c8,uStack_2b8);
        }
      }
    }
    FUN_0c70ec84(0x2cd9a76c,&cStack_2c8);
    return;
  }
  FUN_0c130d20(3,0x2cbf796c,0x2cbf71b0,0x2cd42530);
  return;
}


