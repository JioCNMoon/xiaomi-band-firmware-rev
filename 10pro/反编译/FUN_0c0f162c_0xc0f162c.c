// FUN_0c0f162c @ 0xc0f162c  (thumb)

int FUN_0c0f162c(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  if ((in_ZR != '\0') && (unaff_r6 != 0)) {
    for (iVar2 = FUN_0c13083c(); iVar2 != 0; iVar2 = FUN_0c13083c(iVar2 + 1,0x2cb25824)) {
      if (((unaff_r6 == iVar2) || (*(char *)(iVar2 + -1) == ',')) &&
         ((*(char *)(iVar2 + 10) == ',' || (*(char *)(iVar2 + 10) == '\0')))) {
        *(undefined2 *)(unaff_r7 + 0x18) = 0x20c;
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r5 + (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + 0x60) * 8 + 4) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x26) = 0;
        *(undefined4 *)(unaff_r7 + 0x1a) = 0;
        *(undefined4 *)(unaff_r7 + 0x1e) = 0;
        *(undefined4 *)(unaff_r7 + 0x22) = 0;
        iVar2 = FUN_0c0f72c8(uVar3,unaff_r7 + 0x18,0,0x8000);
        if ((iVar2 != 0) && (unaff_r4 = FUN_0c0f073c(), unaff_r4 < 0)) {
          if (unaff_r4 != -5) break;
          *(undefined4 *)(unaff_r5 + (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + 0x60) * 8 + 4) = 1;
          iVar2 = FUN_0c0f72c8(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x18,0,0x8000);
          if ((iVar2 != 0) && (unaff_r4 = FUN_0c0f073c(), unaff_r4 < 0)) break;
        }
        iVar2 = FUN_0c0f5644();
        if ((iVar2 == 0) || (unaff_r4 = FUN_0c0f073c(), -1 < unaff_r4)) {
          *(undefined **)(*(int *)(unaff_r7 + 0xc) + 0x74) = &UNK_0c1b0be9;
          FUN_0c143984(unaff_r9 + 0x8074);
          **(int **)(unaff_r7 + 8) = unaff_r9;
          return 0;
        }
        break;
      }
    }
  }
  lv_cache_create();
  pcVar4 = *(code **)(*(int *)(unaff_r8 + 0x10) + 4);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x60);
  iVar2 = lv_cache_entry_dec_ref(0x200c848c);
  if (-1 < iVar2) {
    *(undefined4 *)(unaff_r5 + (uint)bVar1 * 8) = 0;
    FUN_0c12697c(0x200c848c);
  }
  aod_alarm_cb();
  return unaff_r4;
}


