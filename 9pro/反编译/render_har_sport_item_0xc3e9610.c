// render_har_sport_item @ 0xc3e9610  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 render_har_sport_item(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined1 auStack_60 [64];
  
  puVar7 = auStack_60;
  iVar2 = FUN_0c3e7720(param_1,1);
  iVar3 = FUN_0c0ffea4(param_1,2);
  if (iVar3 != 4) {
    uVar4 = FUN_0c105334(param_1,2,0x2c759b12);
    return uVar4;
  }
  uVar4 = FUN_0c0fff38(param_1,2,0);
  iVar3 = func_0x0c434c78(uVar4,0x2c625a16);
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
    FUN_0c108804(param_1,uVar4);
    create_compass_view(param_1,0xfff0b9d8);
    iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
    if (0 < iVar2) {
      return 1;
    }
    FUN_0c0ffd16(param_1,0xfffffffe);
    iVar2 = FUN_0c3e7444(param_1,uVar4);
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  iVar3 = func_0x0c434c78(uVar4,0x2c70ba06);
  if (iVar3 == 0) {
    puVar7 = *(undefined1 **)(iVar2 + 0x28);
  }
  else {
    iVar3 = func_0x0c434c78(uVar4,_FUN_0c3e97ac);
    if (iVar3 != 0) {
      uVar13 = func_0x0c434c78(uVar4,0x2c75d4dc);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        uVar9 = (uint)*(ushort *)(iVar2 + 0x36);
        iVar3 = 0;
      }
      else {
        uVar13 = func_0x0c434c78(uVar4,0x2c759b20);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          uVar9 = (uint)*(ushort *)(iVar2 + 0x34);
          iVar3 = 0;
        }
        else {
          iVar3 = func_0x0c434c78(uVar4,0x2c75d4e9);
          if (iVar3 == 0) {
            FUN_0c1da064(iVar2,auStack_60,0x40);
            goto LAB_0c3e969a;
          }
          iVar3 = func_0x0c434c78(uVar4,0x2c759b2b);
          if (iVar3 == 0) {
            uVar13 = FUN_0c0fff38(param_1,3,0);
            uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar4 = (undefined4)uVar13;
            if (*(char **)(iVar2 + 0x30) != (char *)0x0) {
              uVar9 = 0;
              uVar11 = 0;
              pcVar12 = *(char **)(iVar2 + 0x30);
              while (pcVar1 = pcVar12, pcVar12[uVar11] != '\0') {
                do {
                  pcVar10 = pcVar1;
                  uVar11 = (int)pcVar10 - (int)pcVar12;
                  if (*pcVar10 == '\n') break;
                  pcVar1 = pcVar10 + 1;
                } while (*pcVar10 != '\0');
                uVar5 = func_0x0c434888(uVar4);
                uVar6 = uVar11;
                if (uVar5 < uVar11) {
                  uVar6 = func_0x0c434888(uVar4);
                }
                uVar13 = FUN_0c06674e(pcVar12,uVar4,uVar6);
                uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
                if ((int)uVar13 == 0) goto LAB_0c3e9740;
                uVar9 = uVar9 + 1;
                pcVar12 = pcVar10;
                if (*pcVar10 == '\n') {
                  pcVar12 = pcVar10 + 1;
                }
              }
            }
            uVar9 = 0xffffffff;
LAB_0c3e9740:
            iVar3 = (int)uVar9 >> 0x1f;
          }
          else {
            iVar3 = func_0x0c434c78(uVar4,0x2c661d6c);
            if (iVar3 == 0) {
              FUN_0c108804(param_1,*(undefined4 *)(iVar2 + 0x2c));
              return 1;
            }
            uVar13 = func_0x0c434c78(uVar4,0x2c65c9f3);
            uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 != 0) {
              return 0;
            }
            iVar3 = 0;
            uVar9 = *(byte *)(iVar2 + 0x3c) & 0xf;
          }
        }
      }
      FUN_0c107540(param_1,uVar8,uVar9,iVar3);
      return 1;
    }
    puVar7 = *(undefined1 **)(iVar2 + 0x30);
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = (undefined1 *)0x2c62996e;
    }
  }
LAB_0c3e969a:
  update_bar_color(param_1,puVar7);
  return 1;
}


