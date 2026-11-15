// get_system_setting @ 0xc156258  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1563fc */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint get_system_setting(int param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,uint param_7,undefined4 *param_8,
                       int param_9)

{
  undefined8 *puVar1;
  code cVar2;
  char cVar3;
  short sVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  uint *puVar15;
  undefined8 in_d0;
  longlong lVar16;
  undefined8 extraout_d7;
  longlong lVar17;
  undefined8 uVar18;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined8 uStack_68;
  int aiStack_60 [2];
  undefined4 auStack_58 [2];
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  uint uStack_34;
  undefined4 uStack_30;
  
  puVar15 = (uint *)auStack_78;
  iVar12 = *(int *)(param_1 + 0x18);
  uVar13 = (uint)*(byte *)(param_3 + 0x30);
  cVar3 = *(char *)(param_3 + 0x31);
  if ((undefined4 *)((int)&uStack_68 + uVar13 * 0xfffffffe * 4) < *(undefined4 **)(iVar12 + 0x78)) {
    uVar13 = FUN_0c1509d8();
    return uVar13;
  }
  auStack_58[0] = *(undefined4 *)(iVar12 + 0x8c);
  *(undefined4 **)(iVar12 + 0x8c) = auStack_58;
  puVar5 = (undefined8 *)0x0;
  iStack_50 = param_3;
  uStack_4c = param_4;
  uVar10 = *(uint *)(param_3 + 0x28);
  uStack_30 = 0;
  uStack_34 = param_7;
  puVar9 = param_8;
  if ((int)param_7 < (int)uVar13) {
    puVar15 = (uint *)(auStack_78 + uVar13 * -8);
    puVar9 = (undefined4 *)((int)&uStack_68 + uVar13 * 0xfffffffe * 4);
    param_8 = param_8 + 0xfffffffe;
    puVar14 = &uStack_70 + -uVar13;
    for (; (int)puVar5 < (int)param_7; puVar5 = (undefined8 *)((int)puVar5 + 1)) {
      puVar1 = (undefined8 *)(param_8 + 2);
      param_8 = param_8 + 2;
      puVar14 = puVar14 + 1;
      *puVar14 = *puVar1;
    }
    puVar5 = (undefined8 *)(puVar9 + param_7 * 2);
    do {
      *puVar5 = 0x300000000;
      puVar5 = puVar5 + 1;
    } while ((undefined8 *)(puVar9 + uVar13 * 2) != puVar5);
    uStack_34 = uVar13;
  }
  pcVar11 = *(code **)(param_3 + 0x2c);
  puStack_48 = puVar9;
  switch(cVar3) {
  case '\x02':
  case '\x04':
    param_3 = param_9 << 0x1f;
    if (-1 < param_3) {
      if (cVar3 == '\x02') {
code_r0x0c15631c:
        uVar13 = FUN_0c14d222(uVar10,0x2c661761);
        break;
      }
      param_5 = 0;
      param_6 = 3;
    }
  case '\0':
    *puVar15 = param_7;
    puVar15[1] = (uint)puVar9;
    uVar13 = (*pcVar11)(uVar10,param_3,param_5,param_6);
    break;
  case '\x03':
  case '\x05':
    if (-1 < param_9 << 0x1f) {
      if (cVar3 == '\x03') goto code_r0x0c15631c;
      param_5 = 0;
      param_6 = 3;
    }
  case '\x01':
    sVar4 = *(short *)(param_3 + 0x32);
    puVar15[1] = (uint)puVar9;
    puVar15[2] = (int)sVar4;
    *puVar15 = param_7;
    uVar13 = (*pcVar11)(uVar10,(int)sVar4,param_5,param_6);
    break;
  case '\x06':
    iVar6 = FUN_0c153df4(uVar10,aiStack_60,*puVar9,puVar9[1]);
    if (iVar6 != 0) {
code_r0x0c1563a2:
      uVar13 = 0;
      break;
    }
    lVar16 = (*pcVar11)(aiStack_60[0]);
    goto code_r0x0c1563ae;
  case '\a':
    iVar6 = FUN_0c153df4(uVar10,aiStack_60,*puVar9,puVar9[1]);
    if ((iVar6 != 0) || (iVar6 = FUN_0c153df4(uVar10,&uStack_68,puVar9[2],puVar9[3]), iVar6 != 0))
    goto code_r0x0c1563a2;
    lVar16 = (*pcVar11)(aiStack_60[0],(int)((ulonglong)in_d0 >> 0x20),(undefined4)uStack_68);
code_r0x0c1563ae:
    uVar10 = (uint)lVar16;
    uVar13 = func_0x0c486638(uVar10);
    lVar17 = func_0x0c486004();
    if ((lVar17 != lVar16) &&
       (uVar8 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff, uVar13 = uVar10,
       0x7fefffff < uVar8 && (uint)(uVar10 == 0) <= 0x7ff00000 - uVar8)) {
      uVar13 = 0;
    }
    break;
  case '\b':
    uVar13 = (*pcVar11)(uVar10);
    break;
  case '\t':
    uVar13 = puVar9[1];
    *puVar15 = *puVar9;
    puVar15[1] = uVar13;
    uVar13 = (*pcVar11)(uVar10);
    break;
  case '\n':
    *puVar15 = (int)*(short *)(param_3 + 0x32);
    uVar13 = (*pcVar11)(uVar10);
    break;
  case '\v':
    puVar15[2] = (int)*(short *)(param_3 + 0x32);
    uVar13 = puVar9[1];
    *puVar15 = *puVar9;
    puVar15[1] = uVar13;
    uVar13 = (*pcVar11)(uVar10);
    break;
  case '\f':
    puVar15[3] = (int)*(short *)(param_3 + 0x32);
    puVar15[1] = (uint)puVar9;
    puVar15[2] = (uint)aiStack_60;
    *puVar15 = param_7;
    uVar18 = (*pcVar11)(uVar10);
    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
    uVar13 = (uint)uVar18;
    if ((iVar6 != 6) && (aiStack_60[0] != 2)) {
      *puVar15 = aiStack_60[0];
      uVar13 = FUN_0c1561d4(uVar10,iVar6,uVar13,iVar6);
    }
    break;
  default:
    uVar13 = 0xc156453;
    func_0x0c064b80(puVar5,param_3,param_5,param_6);
    piVar7 = (int *)((int)puVar9 >> 0x1d);
    cVar2 = pcVar11[0x1f];
    vrev(extraout_d7,2);
    puVar15[-1] = uVar13;
    puVar15[-2] = (uint)&uStack_68;
    puVar15[-3] = uVar10;
    puVar15[-4] = (uint)puVar9;
    uVar18 = FUN_0c14dd80();
    if ((int)((ulonglong)uVar18 >> 0x20) == 6) {
      uVar13 = 0;
    }
    else {
      *piVar7 = *piVar7 + 1;
      puVar15[-8] = 3;
      puVar15[-9] = 0xffffffff;
      puVar15[-10] = (uint)piVar7;
      puVar15[-0xc] = 0x3e;
      *(undefined8 *)(puVar15 + -6) = uVar18;
      iVar12 = on_signal(cVar2);
      uVar13 = puVar15[-6];
      if (iVar12 < 0) {
        FUN_0c14c0d0(cVar2);
        uVar13 = 0;
      }
    }
    return uVar13;
  }
  *(undefined4 *)(iVar12 + 0x8c) = auStack_58[0];
  return uVar13;
}


