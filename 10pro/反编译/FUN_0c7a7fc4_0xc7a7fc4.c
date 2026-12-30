// FUN_0c7a7fc4 @ 0xc7a7fc4  (thumb)

undefined4 FUN_0c7a7fc4(int param_1,undefined4 param_2,char *param_3,undefined4 *param_4)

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
  undefined4 auStack_38 [5];
  
  if (param_1 == 0) {
    auStack_38[2] = 0x2cb343d8;
    auStack_38[3] = 0x2cc89a7c;
    auStack_38[0] = 0x2cc89b78;
    auStack_38[1] = 0x2cc89a94;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89a70,0x100);
    if (param_3 != (char *)0x0) goto LAB_0c7a7fdc;
LAB_0c7a8090:
    auStack_38[2] = 0x2cb343d8;
    auStack_38[3] = 0x2cc89bb8;
    auStack_38[0] = 0x2cc89bd0;
    auStack_38[1] = 0x2cc89a94;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89a70,0x101);
    if (*param_3 == '\x02') goto LAB_0c7a7fe2;
LAB_0c7a80b4:
    auStack_38[2] = 0x2cb343d8;
    auStack_38[3] = 0x2cc89c10;
    auStack_38[0] = 0x2cc89c34;
    auStack_38[1] = 0x2cc89a94;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89a70,0x102);
    puVar7 = *(undefined4 **)(param_3 + 8);
    pbVar5 = (byte *)puVar7[2];
  }
  else {
    if (param_3 == (char *)0x0) goto LAB_0c7a8090;
LAB_0c7a7fdc:
    if (*param_3 != '\x02') goto LAB_0c7a80b4;
LAB_0c7a7fe2:
    puVar7 = *(undefined4 **)(param_3 + 8);
    pbVar5 = (byte *)puVar7[2];
  }
  if (pbVar5 == (byte *)0x1) {
    auStack_38[3] = 0x2cc89c74;
    auStack_38[2] = 0x2cb343d8;
    auStack_38[1] = 0x2cc89a94;
    auStack_38[0] = 0x2cc89c8c;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89a70,0x106);
  }
  iVar1 = FUN_0c7a0860(pbVar5);
  iVar1 = -(iVar1 * 4 + 7U & 0xfffffff8);
  puVar8 = (undefined4 *)((int)auStack_38 + iVar1 + 0x10);
  func_0x0c4c8980(puVar8,0);
  pcVar9 = (code *)*puVar7;
  if (pcVar9 == (code *)0x0) {
    *(undefined4 *)((int)auStack_38 + iVar1 + 0xc) = 0x2cc89ccc;
    *(undefined4 *)((int)auStack_38 + iVar1 + 8) = 0x2cb343d8;
    *(undefined4 *)((int)auStack_38 + iVar1 + 4) = 0x2cc89a94;
    *(undefined4 *)((int)auStack_38 + iVar1) = 0x2cc89ce8;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89a70,0x10e);
  }
  uVar2 = puVar7[4];
  uVar3 = puVar7[5];
  *(undefined4 *)((int)auStack_38 + iVar1 + 4) = 0;
  *(undefined4 **)((int)auStack_38 + iVar1 + 8) = puVar8;
  *(undefined4 *)((int)auStack_38 + iVar1) = 0;
  (*pcVar9)(param_1,0,uVar2,uVar3);
  uVar10 = FUN_0c7a79f0(pbVar5,param_2,puVar8,param_4);
  if ((int)uVar10 == 0) {
    FUN_0c7a64a4(3,0x2cc89d28,0x2cc89a70,0x113);
    piVar6 = (int *)*param_4;
    uVar4 = param_4[1];
    if (0xfffffff4 < uVar4) {
      FUN_0c2147f8(param_2,extraout_r1,piVar6,uVar4);
      iVar1 = *piVar6;
      *piVar6 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1bad94(param_2,extraout_r1_01,piVar6,uVar4);
      }
    }
    return 3;
  }
  uVar4 = (uint)pbVar5 & 3;
  if (uVar4 == 0) {
    uVar4 = (uint)*pbVar5;
    if (uVar4 == 9) {
      uVar4 = (uint)*(byte **)(pbVar5 + 8) & 3;
      if (uVar4 != 0) goto LAB_0c7a8048;
      uVar4 = (uint)**(byte **)(pbVar5 + 8);
    }
    uVar4 = uVar4 & 3;
  }
  else if (pbVar5 == (byte *)0x3a) {
    piVar6 = (int *)*param_4;
    uVar4 = param_4[1];
    if (0xfffffff4 < uVar4) {
      FUN_0c2147f8(param_2,(int)((ulonglong)uVar10 >> 0x20),piVar6,uVar4);
      iVar1 = *piVar6;
      *piVar6 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1bad94(param_2,extraout_r1_00,piVar6,uVar4);
      }
    }
    goto LAB_0c7a8064;
  }
LAB_0c7a8048:
  if (uVar4 != 2) {
    return 0;
  }
LAB_0c7a8064:
  FUN_0c7a1cc4(*puVar8);
  return 0;
}


