// FUN_0c3af770 @ 0xc3af770  (thumb)

undefined4 FUN_0c3af770(int param_1,undefined4 param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined4 *apuStack_40 [7];
  
  if (param_1 == 0) {
    apuStack_40[2] = (undefined4 *)0x2cd054b0;
    apuStack_40[3] = (undefined4 *)0x2cc0d160;
    apuStack_40[0] = (undefined4 *)0x2cc0d25c;
    apuStack_40[1] = (undefined4 *)0x2cc0d178;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d154,0x10b);
    if (param_3 != (char *)0x0) goto LAB_0c3af788;
LAB_0c3af840:
    apuStack_40[2] = (undefined4 *)0x2cd054b0;
    apuStack_40[3] = (undefined4 *)0x2cc0d2a0;
    apuStack_40[0] = (undefined4 *)0x2cc0d2b8;
    apuStack_40[1] = (undefined4 *)0x2cc0d178;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d154,0x10c);
    if (*param_3 == '\x02') goto LAB_0c3af78e;
LAB_0c3af864:
    apuStack_40[2] = (undefined4 *)0x2cd054b0;
    apuStack_40[3] = (undefined4 *)0x2cc0d2fc;
    apuStack_40[0] = (undefined4 *)0x2cc0d320;
    apuStack_40[1] = (undefined4 *)0x2cc0d178;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d154,0x10d);
    puVar7 = *(undefined4 **)(param_3 + 8);
    pbVar5 = (byte *)puVar7[2];
  }
  else {
    if (param_3 == (char *)0x0) goto LAB_0c3af840;
LAB_0c3af788:
    if (*param_3 != '\x02') goto LAB_0c3af864;
LAB_0c3af78e:
    puVar7 = *(undefined4 **)(param_3 + 8);
    pbVar5 = (byte *)puVar7[2];
  }
  if (pbVar5 == (byte *)0x1) {
    apuStack_40[3] = (undefined4 *)0x2cc0d364;
    apuStack_40[2] = (undefined4 *)0x2cd054b0;
    apuStack_40[1] = (undefined4 *)0x2cc0d178;
    apuStack_40[0] = (undefined4 *)0x2cc0d37c;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d154,0x111);
  }
  iVar1 = FUN_0c39fab0(pbVar5);
  iVar1 = -(iVar1 * 4 + 7U & 0xfffffff8);
  puVar8 = (undefined4 *)((int)apuStack_40 + iVar1 + 0x10);
  func_0x0c596e18(puVar8,0);
  pcVar9 = (code *)*puVar7;
  if (pcVar9 == (code *)0x0) {
    *(undefined4 *)((int)apuStack_40 + iVar1 + 0xc) = 0x2cc0d3c0;
    *(undefined4 *)((int)apuStack_40 + iVar1 + 8) = 0x2cd054b0;
    *(undefined4 *)((int)apuStack_40 + iVar1 + 4) = 0x2cc0d178;
    *(undefined4 *)((int)apuStack_40 + iVar1) = 0x2cc0d3dc;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0d154,0x119);
  }
  uVar2 = puVar7[4];
  uVar3 = puVar7[5];
  *(undefined4 *)((int)apuStack_40 + iVar1 + 4) = 0;
  *(undefined4 **)((int)apuStack_40 + iVar1 + 8) = puVar8;
  *(undefined4 *)((int)apuStack_40 + iVar1) = 0;
  (*pcVar9)(param_1,0,uVar2,uVar3);
  apuStack_40[5] = puVar8;
  uVar10 = FUN_0c3ae8f4(param_2,pbVar5,apuStack_40 + 5,param_4);
  if ((int)uVar10 == 0) {
    FUN_0c3ae2a8(3,0x2cc0d420,0x2cc0d154,0x11f);
    piVar6 = (int *)*param_4;
    uVar4 = param_4[1];
    if (0xfffffff4 < uVar4) {
      FUN_0c271450(param_2,extraout_r1,piVar6,uVar4);
      iVar1 = *piVar6;
      *piVar6 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c217620(param_2,extraout_r1_01,piVar6,uVar4);
      }
    }
    return 3;
  }
  uVar4 = (uint)pbVar5 & 3;
  if (uVar4 == 0) {
    uVar4 = (uint)*pbVar5;
    if (uVar4 == 9) {
      uVar4 = (uint)*(byte **)(pbVar5 + 8) & 3;
      if (uVar4 != 0) goto LAB_0c3af7f8;
      uVar4 = (uint)**(byte **)(pbVar5 + 8);
    }
    uVar4 = uVar4 & 3;
  }
  else if (pbVar5 == (byte *)0x3a) {
    piVar6 = (int *)*param_4;
    uVar4 = param_4[1];
    if (0xfffffff4 < uVar4) {
      FUN_0c271450(param_2,(int)((ulonglong)uVar10 >> 0x20),piVar6,uVar4);
      iVar1 = *piVar6;
      *piVar6 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c217620(param_2,extraout_r1_00,piVar6,uVar4);
      }
    }
    goto LAB_0c3af814;
  }
LAB_0c3af7f8:
  if (uVar4 != 2) {
    return 0;
  }
LAB_0c3af814:
  FUN_0c3a067c(*puVar8);
  return 0;
}


