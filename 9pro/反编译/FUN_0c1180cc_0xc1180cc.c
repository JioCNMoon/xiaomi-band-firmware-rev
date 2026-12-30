// FUN_0c1180cc @ 0xc1180cc  (thumb)

undefined4 FUN_0c1180cc(int param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  
  bVar1 = *(byte *)(param_1 + 8);
  uVar9 = (uint)bVar1;
  pcVar8 = *(char **)(param_1 + 0xc);
  puVar2 = (undefined2 *)FUN_0c10e820(uVar9 + 0xc);
  if (puVar2 != (undefined2 *)0x0) {
    uVar3 = 0;
    uVar7 = 0;
    pcVar6 = pcVar8;
    while (uVar3 < uVar9) {
      uVar3 = uVar3 + 1;
      if (*pcVar6 == -0x60) {
        pcVar6 = pcVar6 + 1;
        uVar7 = uVar7 + 1 & 0xff;
      }
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = uVar7 + uVar9 & 0xff;
    *puVar2 = 0x4000;
    *(undefined1 *)((int)puVar2 + 9) = 0x20;
    puVar2[1] = (short)uVar3 + 4;
    *(undefined1 *)(puVar2 + 5) = 3;
    puVar2[2] = 1;
    *(char *)((int)puVar2 + 0xb) = (char)(uVar7 + uVar9) + '\x01';
    puVar2[3] = 0;
    pbVar4 = (byte *)(puVar2 + 6);
    *pbVar4 = bVar1;
    for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
      pbVar4 = pbVar4 + 1;
      *pbVar4 = pcVar8[iVar5];
    }
    FUN_0c118098();
  }
  return 1;
}


