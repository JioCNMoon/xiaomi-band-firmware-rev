// FUN_0c7aae0c @ 0xc7aae0c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c7aae0c(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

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
    aiStack_38[2] = 0x2cb343d8;
    aiStack_38[3] = 0x2cc89a7c;
    aiStack_38[0] = 0x2cc8ba34;
    aiStack_38[1] = 0x2cc8b950;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b944,0x123);
    if (param_3 == (char *)0x0) goto LAB_0c7aaed8;
LAB_0c7aae24:
    if (*param_3 == '\x02') goto LAB_0c7aae2a;
LAB_0c7aaefc:
    aiStack_38[2] = 0x2cb343d8;
    aiStack_38[3] = 0x2cc89c10;
    aiStack_38[0] = 0x2cc8bab4;
    aiStack_38[1] = 0x2cc8b950;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b944,0x125);
    iVar9 = *(int *)(param_3 + 8);
    pbVar7 = *(byte **)(iVar9 + 8);
  }
  else {
    if (param_3 != (char *)0x0) goto LAB_0c7aae24;
LAB_0c7aaed8:
    aiStack_38[2] = 0x2cb343d8;
    aiStack_38[3] = 0x2cc89bb8;
    aiStack_38[0] = 0x2cc8ba74;
    aiStack_38[1] = 0x2cc8b950;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b944,0x124);
    if (*param_3 != '\x02') goto LAB_0c7aaefc;
LAB_0c7aae2a:
    iVar9 = *(int *)(param_3 + 8);
    pbVar7 = *(byte **)(iVar9 + 8);
  }
  if (pbVar7 == (byte *)0x1) {
    aiStack_38[3] = 0x2cc89c74;
    aiStack_38[2] = 0x2cb343d8;
    aiStack_38[1] = 0x2cc8b950;
    aiStack_38[0] = 0x2cc8baf4;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b944,0x128);
  }
  apuStack_28[0] = (undefined4 *)0x0;
  apuStack_28[1] = (undefined4 *)0x0;
  iVar1 = FUN_0c7a0860(pbVar7);
  iVar1 = -(iVar1 * 4 + 7U & 0xfffffff8);
  apuStack_28[1] = (undefined4 *)((int)apuStack_28 + iVar1);
  func_0x0c4c8980(apuStack_28[1],0);
  *(undefined4 ***)((int)aiStack_38 + iVar1) = apuStack_28 + 1;
  iVar2 = FUN_0c7aa43c(param_1,pbVar7,param_2,param_4);
  if (iVar2 == 0) {
    FUN_0c7a64a4(3,0x2cc8bb34,0x2cc8b944,0x131);
    return 2;
  }
  pcVar8 = *(code **)(iVar9 + 4);
  apuStack_28[0] = apuStack_28[1];
  if (pcVar8 == (code *)0x0) {
    *(undefined4 *)((int)aiStack_38 + iVar1 + 8) = 0x2cb343d8;
    *(undefined4 *)((int)aiStack_38 + iVar1 + 0xc) = 0x2cc8bb68;
    *(undefined4 *)((int)aiStack_38 + iVar1) = 0x2cc8bb84;
    *(undefined4 *)((int)aiStack_38 + iVar1 + 4) = 0x2cc8b950;
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8b944,0x138);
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
      if (uVar6 != 0) goto LAB_0c7aae90;
      bVar4 = **(byte **)(pbVar7 + 8);
    }
    if ((bVar4 & 3) != 2) {
      return 0;
    }
  }
  else {
LAB_0c7aae90:
    if (uVar6 != 2) {
      return 0;
    }
  }
  FUN_0c7a1cc4(*apuStack_28[1]);
  return 0;
}


