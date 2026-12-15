// skip_prefix @ 0xc2591a1  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c259336 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int skip_prefix(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,
               undefined8 *param_10,int param_11)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  uint extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined1 auStack_80 [16];
  int iStack_70;
  undefined8 *puStack_6c;
  int iStack_64;
  undefined4 auStack_60 [2];
  int iStack_58;
  undefined4 uStack_54;
  undefined8 *puStack_50;
  uint uStack_3c;
  undefined4 uStack_38;
  
  puVar12 = (uint *)auStack_80;
  iVar8 = *(int *)(param_3 + 0x10);
  uVar9 = (uint)*(byte *)(param_5 + 0x28);
  puVar5 = *(undefined1 **)(iVar8 + 0x78);
  cVar1 = *(char *)(param_5 + 0x29);
  if (auStack_80 + uVar9 * -8 + 0x10 < puVar5) {
    iVar8 = func_0x0c22c384(param_3,_DAT_0c2594e4);
    return iVar8;
  }
  uStack_38 = 0;
  auStack_60[0] = *(undefined4 *)(iVar8 + 0x8c);
  *(undefined4 **)(iVar8 + 0x8c) = auStack_60;
  uVar11 = *(undefined4 *)(param_5 + 0x20);
  uStack_3c = param_9;
  iStack_58 = param_5;
  uStack_54 = param_6;
  if ((int)param_9 < (int)uVar9) {
    puVar12 = (uint *)(auStack_80 + uVar9 * -8);
    puStack_6c = (undefined8 *)(auStack_80 + uVar9 * -8 + 0x10);
    if ((int)param_9 < 1) {
      iVar13 = uVar9 * 8;
    }
    else {
      iStack_70 = uVar9 * 8;
      func_0x0c595e30(puStack_6c,param_10,param_9 << 3);
      iVar13 = iStack_70;
    }
    puVar5 = (undefined1 *)0x3;
    puVar6 = puStack_6c + param_9;
    do {
      puVar7 = puVar6 + 1;
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 4) = 3;
      puVar6 = puVar7;
    } while ((undefined8 *)(iVar13 + (int)puStack_6c) != puVar7);
    param_10 = puStack_6c;
    uStack_3c = uVar9;
  }
  pcVar10 = *(code **)(param_5 + 0x24);
  puStack_50 = param_10;
  switch(cVar1) {
  case '\x02':
  case '\x04':
    if (-1 < param_11 << 0x1f) {
      if (cVar1 == '\x02') {
code_r0x0c259478:
        iVar13 = func_0x0c22687c(uVar11,uRam0c2594f0);
        break;
      }
      param_7 = 0;
      param_8 = 3;
    }
  case '\0':
    puVar12[1] = (uint)param_10;
    *puVar12 = param_9;
    iVar13 = (*pcVar10)(uVar11,puVar5,param_7,param_8);
    break;
  case '\x03':
  case '\x05':
    if (-1 < param_11 << 0x1f) {
      if (cVar1 == '\x03') goto code_r0x0c259478;
      param_7 = 0;
      param_8 = 3;
    }
  case '\x01':
    sVar2 = *(short *)(param_5 + 0x2a);
    puVar12[1] = (uint)param_10;
    puVar12[2] = (int)sVar2;
    *puVar12 = param_9;
    iVar13 = (*pcVar10)(uVar11,puVar5,param_7,param_8);
    break;
  case '\x06':
    piVar3 = *(int **)param_10;
    uVar9 = *(uint *)((int)param_10 + 4);
    if (uVar9 < 0xfffffff5) {
      if (uVar9 < 3) {
code_r0x0c259422:
        piVar3 = (int *)func_0x0ca9d338();
      }
      else if (uVar9 + 0xb < 0x12) goto code_r0x0c2592aa;
    }
    else {
      *piVar3 = *piVar3 + 1;
code_r0x0c2592aa:
      uVar16 = func_0x0c2217d4(uVar11,puVar5,piVar3);
      iVar13 = (int)((ulonglong)uVar16 >> 0x20);
      piVar3 = (int *)uVar16;
      if (iVar13 == 6) {
LAB_0c2594cc:
        iVar13 = 0;
        break;
      }
      if (iVar13 + 0xbU < 0x12) {
        if (iVar13 != 0) goto LAB_0c2592c8;
        goto code_r0x0c259422;
      }
    }
    iVar13 = (*pcVar10)(piVar3);
    uVar9 = extraout_s1_00;
    goto code_r0x0c259338;
  case '\a':
    goto code_r0x0c2592cc;
  case '\b':
    iVar13 = (*pcVar10)(uVar11,puVar5,param_7,param_8);
    break;
  case '\t':
    uVar9 = *(uint *)((int)param_10 + 4);
    *puVar12 = *(undefined4 *)param_10;
    puVar12[1] = uVar9;
    iVar13 = (*pcVar10)(uVar11,puVar5,param_7,param_8);
    break;
  case '\n':
    sVar2 = *(short *)(param_5 + 0x2a);
    *puVar12 = (int)sVar2;
    iVar13 = (*pcVar10)(uVar11,(int)sVar2,param_7,param_8);
    break;
  case '\v':
    puVar12[2] = (int)*(short *)(param_5 + 0x2a);
    uVar9 = *(uint *)((int)param_10 + 4);
    *puVar12 = *(undefined4 *)param_10;
    puVar12[1] = uVar9;
    iVar13 = (*pcVar10)(uVar11,puVar5,param_7,param_8);
    break;
  case '\f':
    sVar2 = *(short *)(param_5 + 0x2a);
    puVar12[1] = (uint)param_10;
    puVar12[3] = (int)sVar2;
    puVar12[2] = (uint)&iStack_64;
    *puVar12 = param_9;
    uVar16 = (*pcVar10)(uVar11,puVar5,param_7,param_8);
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    iVar13 = (int)uVar16;
    if ((iVar4 != 6) && (iStack_64 != 2)) {
      *puVar12 = iStack_64;
      iVar13 = func_0x0c243ad0(uVar11,iVar4,iVar13,iVar4);
    }
    break;
  default:
LAB_0c2592c8:
    do {
      func_0x0ca47fd4();
code_r0x0c2592cc:
      piVar3 = *(int **)param_10;
      uVar9 = *(uint *)((int)param_10 + 4);
      uVar16 = *param_10;
      if (uVar9 < 0xfffffff5) {
        if (uVar9 < 3) goto LAB_0c259414;
        if (uVar9 + 0xb < 0x12) goto LAB_0c2593f8;
      }
      else {
        *piVar3 = *piVar3 + 1;
LAB_0c2593f8:
        uVar16 = func_0x0c2217d4(uVar11,uVar9,piVar3,uVar9);
        iVar13 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar13 == 6) goto LAB_0c2594cc;
        if (iVar13 + 0xbU < 0x12) {
          if (iVar13 != 0) goto LAB_0c2592c8;
LAB_0c259414:
          uVar16 = func_0x0ca9d338();
        }
      }
      piVar3 = *(int **)(param_10 + 1);
      uVar9 = *(uint *)((int)param_10 + 0xc);
      if (uVar9 < 0xfffffff5) {
        if (uVar9 < 3) break;
        if (0x11 < uVar9 + 0xb) goto LAB_0c25932e;
      }
      else {
        *piVar3 = *piVar3 + 1;
      }
      uVar14 = func_0x0c2217d4(uVar11,(int)((ulonglong)uVar16 >> 0x20),piVar3);
      iVar13 = (int)((ulonglong)uVar14 >> 0x20);
      piVar3 = (int *)uVar14;
      if (iVar13 == 6) goto LAB_0c2594cc;
      if (0x11 < iVar13 + 0xbU) goto LAB_0c25932e;
    } while (iVar13 != 0);
    piVar3 = (int *)func_0x0ca9d338();
LAB_0c25932e:
    iVar13 = (*pcVar10)((int)uVar16,param_2,piVar3);
    uVar9 = extraout_s1;
code_r0x0c259338:
    iVar4 = func_0x0ca9d96c();
    lVar15 = func_0x0ca9d338();
    if (lVar15 == CONCAT44(uVar9,iVar13)) {
      iVar13 = iVar4;
    }
    else if (!((uVar9 & 0x7fffffff) < _DAT_0c2594e8 ||
              _DAT_0c2594e8 - (uVar9 & 0x7fffffff) < (uint)(iVar13 == 0))) {
      iVar13 = 0;
    }
  }
  *(undefined4 *)(iVar8 + 0x8c) = auStack_60[0];
  return iVar13;
}


