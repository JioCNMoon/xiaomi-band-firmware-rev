// FUN_0c3b35f4 @ 0xc3b35f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3b35f4(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  code *pcVar8;
  int iVar9;
  int aiStack_38 [4];
  undefined4 *apuStack_28 [2];
  
  if (param_1 == 0) {
    aiStack_38[2] = 0x2cd054b0;
    aiStack_38[3] = 0x2cc0d160;
    aiStack_38[0] = 0x2cc0f458;
    aiStack_38[1] = 0x2cc0f374;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f368,0x12f);
    if (param_3 == (char *)0x0) goto LAB_0c3b36c0;
LAB_0c3b360c:
    if (*param_3 == '\x02') goto LAB_0c3b3612;
LAB_0c3b36e4:
    aiStack_38[2] = 0x2cd054b0;
    aiStack_38[3] = 0x2cc0d2fc;
    aiStack_38[0] = 0x2cc0f4e0;
    aiStack_38[1] = 0x2cc0f374;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f368,0x131);
    iVar9 = *(int *)(param_3 + 8);
    pbVar7 = *(byte **)(iVar9 + 8);
  }
  else {
    if (param_3 != (char *)0x0) goto LAB_0c3b360c;
LAB_0c3b36c0:
    aiStack_38[2] = 0x2cd054b0;
    aiStack_38[3] = 0x2cc0d2a0;
    aiStack_38[0] = 0x2cc0f49c;
    aiStack_38[1] = 0x2cc0f374;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f368,0x130);
    if (*param_3 != '\x02') goto LAB_0c3b36e4;
LAB_0c3b3612:
    iVar9 = *(int *)(param_3 + 8);
    pbVar7 = *(byte **)(iVar9 + 8);
  }
  if (pbVar7 == (byte *)0x1) {
    aiStack_38[3] = 0x2cc0d364;
    aiStack_38[2] = 0x2cd054b0;
    aiStack_38[1] = 0x2cc0f374;
    aiStack_38[0] = 0x2cc0f524;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f368,0x134);
  }
  apuStack_28[0] = (undefined4 *)0x0;
  apuStack_28[1] = (undefined4 *)0x0;
  iVar1 = FUN_0c39fab0(pbVar7);
  iVar1 = -(iVar1 * 4 + 7U & 0xfffffff8);
  apuStack_28[1] = (undefined4 *)((int)apuStack_28 + iVar1);
  func_0x0c596e18(apuStack_28[1],0);
  *(undefined4 ***)((int)aiStack_38 + iVar1) = apuStack_28 + 1;
  iVar2 = FUN_0c3b2a90(param_1,pbVar7,param_2,param_4);
  if (iVar2 == 0) {
    FUN_0c3ae2a8(3,0x2cc0f568,0x2cc0f368,0x13d);
    return 2;
  }
  pcVar8 = *(code **)(iVar9 + 4);
  apuStack_28[0] = apuStack_28[1];
  if (pcVar8 == (code *)0x0) {
    *(undefined4 *)((int)aiStack_38 + iVar1 + 8) = 0x2cd054b0;
    *(undefined4 *)((int)aiStack_38 + iVar1 + 0xc) = 0x2cc0f59c;
    *(undefined4 *)((int)aiStack_38 + iVar1) = 0x2cc0f5b8;
    *(undefined4 *)((int)aiStack_38 + iVar1 + 4) = 0x2cc0f374;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f368,0x144);
  }
  uVar3 = *(undefined4 *)(iVar9 + 0x10);
  uVar5 = *(undefined4 *)(iVar9 + 0x14);
  *(undefined4 **)((int)aiStack_38 + iVar1 + 8) = apuStack_28[0];
  *(undefined4 ***)((int)aiStack_38 + iVar1) = apuStack_28;
  *(undefined4 *)((int)aiStack_38 + iVar1 + 4) = 1;
  (*pcVar8)(param_1,1,uVar3,uVar5);
  uVar6 = (uint)pbVar7 & 3;
  if (uVar6 == 0) {
    bVar4 = *pbVar7;
    if (bVar4 == 9) {
      uVar6 = (uint)*(byte **)(pbVar7 + 8) & 3;
      if (uVar6 != 0) goto LAB_0c3b3678;
      bVar4 = **(byte **)(pbVar7 + 8);
    }
    if ((bVar4 & 3) != 2) {
      return 0;
    }
  }
  else {
LAB_0c3b3678:
    if (uVar6 != 2) {
      return 0;
    }
  }
  FUN_0c3a067c(*apuStack_28[1]);
  return 0;
}


