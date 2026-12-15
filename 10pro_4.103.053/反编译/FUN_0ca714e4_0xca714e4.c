// FUN_0ca714e4 @ 0xca714e4  (thumb)

undefined4 FUN_0ca714e4(undefined1 *param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  char *pcVar10;
  
  if (param_5 != 0) {
    uVar7 = 0;
    uVar9 = 0;
    uVar4 = 0;
    do {
      uVar5 = param_5;
      if (uVar4 < param_5) {
        bVar3 = false;
        pcVar10 = (char *)((uVar4 - 1) + param_4);
        while (pcVar10 = pcVar10 + 1, *pcVar10 == ' ') {
          uVar4 = uVar4 + 1;
          bVar3 = true;
          if (param_5 == uVar4) goto LAB_0ca71562;
        }
      }
      else {
        bVar3 = false;
      }
      if (param_5 == uVar4) break;
      bVar1 = *(byte *)(param_4 + uVar4);
      if ((param_5 - uVar4 == 1) || (bVar1 != 0xd)) {
        if (bVar1 != 10) {
          if (bVar3) {
            return 0xffffffd4;
          }
          if ((int)((uint)bVar1 << 0x18) < 0) {
            return 0xffffffd4;
          }
          if (bVar1 != 0x3d) goto LAB_0ca71548;
          uVar7 = uVar7 + 1;
          if (2 < uVar7) {
            return 0xffffffd4;
          }
          goto LAB_0ca71556;
        }
      }
      else if (*(char *)(param_4 + uVar4 + 1) != '\n') {
        if (bVar3) {
          return 0xffffffd4;
        }
LAB_0ca71548:
        if ((uVar7 != 0) || (iVar2 = FUN_0ca78e94(), iVar2 < 0)) {
          return 0xffffffd4;
        }
LAB_0ca71556:
        uVar9 = uVar9 + 1;
      }
      uVar4 = uVar4 + 1;
      uVar5 = uVar4;
    } while (uVar4 < param_5);
LAB_0ca71562:
    if (uVar9 != 0) {
      uVar4 = ((uVar9 >> 3) * 6 - uVar7) + ((uVar9 & 7) * 6 + 7 >> 3);
      if ((param_1 == (undefined1 *)0x0) || (param_2 < uVar4)) {
        *param_3 = uVar4;
        return 0xffffffd6;
      }
      uVar4 = 0;
      pcVar10 = (char *)(param_4 + -1);
      iVar2 = 0;
      uVar7 = 0;
      pcVar6 = pcVar10 + uVar5;
      puVar8 = param_1;
      do {
        while( true ) {
          pcVar10 = pcVar10 + 1;
          uVar9 = (uint)(byte)(*pcVar10 - 10);
          if (0x16 < uVar9) break;
          if (-1 < (int)((0x400009U >> uVar9) << 0x1f)) {
LAB_0ca715aa:
            uVar9 = FUN_0ca78e94();
            uVar7 = uVar7 << 6 | uVar9;
            goto joined_r0x0ca715bc;
          }
LAB_0ca715be:
          if (pcVar6 == pcVar10) goto LAB_0ca715fe;
        }
        if (*pcVar10 != '=') goto LAB_0ca715aa;
        uVar4 = uVar4 + 1;
        uVar7 = uVar7 << 6;
joined_r0x0ca715bc:
        iVar2 = iVar2 + 1;
        if (iVar2 != 4) goto LAB_0ca715be;
        *puVar8 = (char)(uVar7 >> 0x10);
        if (uVar4 < 2) {
          puVar8[1] = (char)(uVar7 >> 8);
          if (uVar4 == 0) {
            puVar8[2] = (char)uVar7;
            puVar8 = puVar8 + 3;
            iVar2 = 0;
          }
          else {
            uVar4 = 1;
            iVar2 = 0;
            puVar8 = puVar8 + 2;
          }
          goto LAB_0ca715be;
        }
        iVar2 = 0;
        puVar8 = puVar8 + 1;
      } while (pcVar6 != pcVar10);
LAB_0ca715fe:
      uVar4 = (int)puVar8 - (int)param_1;
      goto LAB_0ca71602;
    }
  }
  uVar4 = 0;
LAB_0ca71602:
  *param_3 = uVar4;
  return 0;
}


