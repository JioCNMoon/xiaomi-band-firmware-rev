// FUN_0c1fce28 @ 0xc1fce28  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1fcfbe */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c1fce28(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,uint param_7,int *param_8,int param_9)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  int *piVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined8 in_d0;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined1 auStack_80 [16];
  int iStack_70;
  int *piStack_6c;
  int iStack_64;
  undefined4 auStack_60 [2];
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  uint uStack_3c;
  undefined4 uStack_38;
  
  puVar12 = (uint *)auStack_80;
  iVar8 = *(int *)(param_1 + 0x10);
  uVar9 = (uint)*(byte *)(param_3 + 0x28);
  piVar5 = *(int **)(iVar8 + 0x78);
  cVar1 = *(char *)(param_3 + 0x29);
  if (&iStack_70 + uVar9 * -2 < piVar5) {
    iVar8 = FUN_0c1cfd50(param_1,0x2cb3a954);
    return iVar8;
  }
  uStack_38 = 0;
  auStack_60[0] = *(undefined4 *)(iVar8 + 0x8c);
  *(undefined4 **)(iVar8 + 0x8c) = auStack_60;
  uVar11 = *(undefined4 *)(param_3 + 0x20);
  uStack_3c = param_7;
  iStack_58 = param_3;
  uStack_54 = param_4;
  if ((int)param_7 < (int)uVar9) {
    iVar4 = uVar9 * 8;
    puVar12 = (uint *)(auStack_80 + uVar9 * -8);
    piStack_6c = &iStack_70 + uVar9 * -2;
    if (0 < (int)param_7) {
      iStack_70 = iVar4;
      func_0x0c4c8db0(piStack_6c,param_8,param_7 << 3);
      iVar4 = iStack_70;
    }
    piVar5 = (int *)0x3;
    piVar3 = piStack_6c + param_7 * 2;
    do {
      piVar7 = piVar3 + 2;
      *piVar3 = 0;
      piVar3[1] = 3;
      piVar3 = piVar7;
      param_8 = piStack_6c;
      uStack_3c = uVar9;
    } while ((int *)(iVar4 + (int)piStack_6c) != piVar7);
  }
  pcVar10 = *(code **)(param_3 + 0x24);
  piStack_50 = param_8;
  switch(cVar1) {
  case '\x02':
  case '\x04':
    if (-1 < param_9 << 0x1f) {
      if (cVar1 == '\x02') {
LAB_0c1fd100:
        iVar4 = ActResBP(uVar11,0x2cb3bce4);
        break;
      }
      param_5 = 0;
      param_6 = 3;
    }
  case '\0':
    puVar12[1] = (uint)param_8;
    *puVar12 = param_7;
    iVar4 = (*pcVar10)(uVar11,piVar5,param_5,param_6);
    break;
  case '\x03':
  case '\x05':
    if (-1 < param_9 << 0x1f) {
      if (cVar1 == '\x03') goto LAB_0c1fd100;
      param_5 = 0;
      param_6 = 3;
    }
  case '\x01':
    sVar2 = *(short *)(param_3 + 0x2a);
    puVar12[1] = (uint)param_8;
    puVar12[2] = (int)sVar2;
    *puVar12 = param_7;
    iVar4 = (*pcVar10)(uVar11,piVar5,param_5,param_6);
    break;
  case '\x06':
    piVar3 = (int *)*param_8;
    uVar9 = param_8[1];
    if (uVar9 < 0xfffffff5) {
      if (uVar9 < 3) {
code_r0x0c1fd0aa:
        FUN_0c67ddd8();
      }
      else if (uVar9 + 0xb < 0x12) goto code_r0x0c1fcf32;
    }
    else {
      *piVar3 = *piVar3 + 1;
code_r0x0c1fcf32:
      FUN_0c1c4fdc(uVar11,piVar5,piVar3);
      if (extraout_r1 == 6) {
LAB_0c1fd154:
        iVar4 = 0;
        break;
      }
      if (extraout_r1 + 0xbU < 0x12) {
        if (extraout_r1 != 0) goto LAB_0c1fcf50;
        goto code_r0x0c1fd0aa;
      }
    }
    lVar13 = (*pcVar10)((int)in_d0);
    goto code_r0x0c1fcfc0;
  case '\a':
    goto code_r0x0c1fcf54;
  case '\b':
    iVar4 = (*pcVar10)(uVar11,piVar5,param_5,param_6);
    break;
  case '\t':
    uVar9 = param_8[1];
    *puVar12 = *param_8;
    puVar12[1] = uVar9;
    iVar4 = (*pcVar10)(uVar11,piVar5,param_5,param_6);
    break;
  case '\n':
    sVar2 = *(short *)(param_3 + 0x2a);
    *puVar12 = (int)sVar2;
    iVar4 = (*pcVar10)(uVar11,(int)sVar2,param_5,param_6);
    break;
  case '\v':
    puVar12[2] = (int)*(short *)(param_3 + 0x2a);
    uVar9 = param_8[1];
    *puVar12 = *param_8;
    puVar12[1] = uVar9;
    iVar4 = (*pcVar10)(uVar11,piVar5,param_5,param_6);
    break;
  case '\f':
    sVar2 = *(short *)(param_3 + 0x2a);
    puVar12[1] = (uint)param_8;
    puVar12[3] = (int)sVar2;
    puVar12[2] = (uint)&iStack_64;
    *puVar12 = param_7;
    uVar16 = (*pcVar10)(uVar11,piVar5,param_5,param_6);
    iVar6 = (int)((ulonglong)uVar16 >> 0x20);
    iVar4 = (int)uVar16;
    if ((iVar6 != 6) && (iStack_64 != 2)) {
      *puVar12 = iStack_64;
      iVar4 = FUN_0c1e8fd8(uVar11,iVar6,iVar4,iVar6);
    }
    break;
  default:
LAB_0c1fcf50:
    do {
      heapcheck();
code_r0x0c1fcf54:
      piVar5 = (int *)*param_8;
      uVar9 = param_8[1];
      uVar16 = *(undefined8 *)param_8;
      if (uVar9 < 0xfffffff5) {
        if (uVar9 < 3) goto LAB_0c1fd09c;
        if (uVar9 + 0xb < 0x12) goto LAB_0c1fd080;
      }
      else {
        *piVar5 = *piVar5 + 1;
LAB_0c1fd080:
        uVar16 = FUN_0c1c4fdc(uVar11,uVar9,piVar5,uVar9);
        iVar4 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar4 == 6) goto LAB_0c1fd154;
        if (iVar4 + 0xbU < 0x12) {
          if (iVar4 != 0) goto LAB_0c1fcf50;
LAB_0c1fd09c:
          uVar16 = FUN_0c67ddd8();
        }
      }
      piVar5 = (int *)param_8[2];
      uVar9 = param_8[3];
      if (uVar9 < 0xfffffff5) {
        if (uVar9 < 3) break;
        if (0x11 < uVar9 + 0xb) goto LAB_0c1fcfb6;
      }
      else {
        *piVar5 = *piVar5 + 1;
      }
      uVar14 = FUN_0c1c4fdc(uVar11,(int)((ulonglong)uVar16 >> 0x20),piVar5);
      iVar4 = (int)((ulonglong)uVar14 >> 0x20);
      piVar5 = (int *)uVar14;
      if (iVar4 == 6) goto LAB_0c1fd154;
      if (0x11 < iVar4 + 0xbU) goto LAB_0c1fcfb6;
    } while (iVar4 != 0);
    piVar5 = (int *)FUN_0c67ddd8();
LAB_0c1fcfb6:
    lVar13 = (*pcVar10)((int)uVar16,(int)((ulonglong)in_d0 >> 0x20),piVar5);
code_r0x0c1fcfc0:
    iVar4 = FUN_0c67e40c();
    lVar15 = FUN_0c67ddd8();
    if ((lVar15 != lVar13) &&
       (uVar9 = (uint)((ulonglong)lVar13 >> 0x20) & 0x7fffffff, iVar4 = (int)lVar13,
       0x7fefffff < uVar9 && (uint)((int)lVar13 == 0) <= 0x7ff00000 - uVar9)) {
      iVar4 = 0;
    }
  }
  *(undefined4 *)(iVar8 + 0x8c) = auStack_60[0];
  return iVar4;
}


