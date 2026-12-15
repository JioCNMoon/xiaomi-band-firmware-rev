// FUN_0c8f93fc @ 0xc8f93fc  (thumb)

int * FUN_0c8f93fc(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  
  uVar1 = uRam2ccd5060;
  puVar6 = (undefined4 *)*param_2;
  param_2[6] = 0x13;
  param_2[7] = 1;
  *(undefined4 *)((int)puVar6 + 6) = 0;
  *(undefined4 *)((int)puVar6 + 10) = 0;
  *puVar6 = uVar1;
  *(undefined2 *)(puVar6 + 1) = 0x200;
  *(undefined4 *)((int)puVar6 + 0xe) = 0x29;
  *(int *)((int)puVar6 + 0x12) = param_2[3];
  param_2[3] = param_2[3] + 1;
  *(char *)((int)puVar6 + 0x1a) = (char)param_2[7];
  *(char *)((int)puVar6 + 0x1b) = (char)param_2[6];
  uVar4 = 0;
  puVar6[8] = 0x64616548;
  puVar6[7] = 0x7375704f;
  *(undefined4 *)((int)puVar6 + 0x16) = 0;
  puVar6[9] = 0x280101;
  *(undefined2 *)(puVar6 + 10) = 16000;
  pbVar7 = (byte *)((int)puVar6 + -1);
  do {
    pbVar7 = pbVar7 + 1;
    uVar4 = *(uint *)(((uint)*pbVar7 ^ uVar4 >> 0x18) * 4 + 0x2ce04314) ^ uVar4 << 8;
  } while (pbVar7 != (byte *)((int)puVar6 + 0x2e));
  *(uint *)((int)puVar6 + 0x16) = uVar4;
  uVar2 = uRam2ccd5064;
  uVar1 = uRam2ccd5060;
  iVar5 = *param_2;
  param_2[6] = 0x25;
  param_2[7] = 1;
  *(undefined4 *)(iVar5 + 0x3d) = 0x29;
  *(undefined1 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x35) = 0;
  *(undefined4 *)(iVar5 + 0x39) = 0;
  *(undefined4 *)(iVar5 + 0x2f) = uVar1;
  *(undefined1 *)(iVar5 + 0x33) = uVar2;
  *(int *)(iVar5 + 0x41) = param_2[3];
  uVar4 = 0;
  param_2[3] = param_2[3] + 1;
  *(char *)(iVar5 + 0x49) = (char)param_2[7];
  iVar3 = param_2[6];
  *(undefined4 *)(iVar5 + 0x4b) = 0x7375704f;
  *(char *)(iVar5 + 0x4a) = (char)iVar3;
  *(undefined4 *)(iVar5 + 0x45) = 0;
  *(undefined4 *)(iVar5 + 0x4f) = 0x73676154;
  *(undefined4 *)(iVar5 + 0x57) = 0x6f62696c;
  *(undefined4 *)(iVar5 + 0x5b) = 0x20737570;
  *(undefined4 *)(iVar5 + 0x53) = 0xd;
  *(undefined4 *)(iVar5 + 0x5f) = 0x2e322e31;
  *(undefined4 *)(iVar5 + 99) = 0x131;
  *(undefined4 *)(iVar5 + 0x67) = 0x400;
  *(undefined1 *)(iVar5 + 0x6f) = 0x45;
  pbVar7 = (byte *)(iVar5 + 0x2e);
  *(undefined4 *)(iVar5 + 0x6b) = 0x434e4500;
  do {
    pbVar7 = pbVar7 + 1;
    uVar4 = *(uint *)(((uint)*pbVar7 ^ uVar4 >> 0x18) * 4 + 0x2ce04314) ^ uVar4 << 8;
  } while ((byte *)(iVar5 + 0x6f) != pbVar7);
  *(uint *)(iVar5 + 0x45) = uVar4;
  *param_1 = *param_2;
  param_1[1] = 0x70;
  return param_1;
}


