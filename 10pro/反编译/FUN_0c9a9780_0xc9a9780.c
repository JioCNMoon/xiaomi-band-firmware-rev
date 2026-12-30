// FUN_0c9a9780 @ 0xc9a9780  (thumb)

int * FUN_0c9a9780(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  
  param_2[7] = param_5;
  param_2[8] = param_4;
  param_2[6] = param_4 * param_5;
  func_0x0ca01220(*param_2 + param_5 + 0x1b,param_3);
  uVar1 = uRam2ccabe54;
  iVar2 = param_2[6];
  iVar10 = param_2[7];
  puVar5 = (undefined4 *)*param_2;
  *puVar5 = uRam2ccabe50;
  *(undefined1 *)(puVar5 + 1) = uVar1;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  iVar6 = param_2[4] + 48000;
  iVar3 = param_2[5] + (uint)(0xffff447f < (uint)param_2[4]);
  param_2[4] = iVar6;
  param_2[5] = iVar3;
  *(char *)((int)puVar5 + 6) = (char)iVar6;
  *(char *)((int)puVar5 + 7) = (char)((uint)iVar6 >> 8);
  *(char *)((int)puVar5 + 9) = (char)((uint)iVar6 >> 0x18);
  *(char *)((int)puVar5 + 10) = (char)iVar3;
  *(char *)((int)puVar5 + 0xb) = (char)((uint)iVar3 >> 8);
  *(undefined1 *)((int)puVar5 + 0xe) = 0x29;
  *(char *)(puVar5 + 2) = (char)((uint)iVar6 >> 0x10);
  *(char *)((int)puVar5 + 0xd) = (char)((uint)iVar3 >> 0x18);
  *(undefined1 *)((int)puVar5 + 0xf) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(char *)(puVar5 + 3) = (char)((uint)iVar3 >> 0x10);
  iVar6 = param_2[3];
  iVar3 = iVar10 + iVar2 + 0x1b;
  *(char *)((int)puVar5 + 0x12) = (char)iVar6;
  *(char *)((int)puVar5 + 0x13) = (char)((uint)iVar6 >> 8);
  *(char *)(puVar5 + 5) = (char)((uint)iVar6 >> 0x10);
  *(char *)((int)puVar5 + 0x15) = (char)((uint)iVar6 >> 0x18);
  param_2[3] = param_2[3] + 1;
  *(char *)((int)puVar5 + 0x1a) = (char)param_2[7];
  puVar8 = (undefined1 *)((int)puVar5 + 0x1a);
  if (param_2[7] != 0) {
    do {
      puVar8[1] = (char)param_2[8];
      puVar7 = puVar8 + (-0x19 - (int)puVar5);
      puVar8 = puVar8 + 1;
    } while (puVar7 < (undefined1 *)param_2[7]);
  }
  uVar4 = 0;
  *(undefined4 *)((int)puVar5 + 0x16) = 0;
  if (0 < iVar3) {
    pbVar9 = (byte *)((int)puVar5 + -1);
    do {
      pbVar9 = pbVar9 + 1;
      uVar4 = *(uint *)(((uint)*pbVar9 ^ uVar4 >> 0x18) * 4 + 0x2cdbac28) ^ uVar4 << 8;
    } while ((byte *)((int)puVar5 + iVar10 + iVar2 + 0x1a) != pbVar9);
  }
  *(uint *)((int)puVar5 + 0x16) = uVar4;
  *param_1 = *param_2;
  param_1[1] = iVar3;
  return param_1;
}


