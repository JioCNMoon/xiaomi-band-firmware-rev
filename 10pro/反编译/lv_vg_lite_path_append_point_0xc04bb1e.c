// lv_vg_lite_path_append_point @ 0xc04bb1e  (FUN_0c3a2658)

void lv_vg_lite_path_append_point(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = 0;
    puVar4 = (ushort *)0x200ff4da;
    pcVar1 = (char *)0x200ff51a;
    do {
      if (*pcVar1 != '\0') {
        iVar3 = *(int *)(iVar2 * 4 + 0x2ccdb008);
        *(uint *)(iVar3 + 0x38) = (uint)puVar4[2];
        *(uint *)(iVar3 + 0x24) = (uint)puVar4[3];
        *(uint *)(iVar3 + 0x28) = (uint)(byte)puVar4[4];
        *(uint *)(iVar3 + 0x34) = (uint)*(byte *)((int)puVar4 + 9);
        *(uint *)(iVar3 + 0x48) = (uint)(byte)puVar4[5];
        *(uint *)(iVar3 + 0x20) = (uint)*(byte *)((int)puVar4 + 0xb);
        *(uint *)(iVar3 + 0x4c) = (uint)(byte)puVar4[6];
        *(uint *)(iVar3 + 0x50) = (uint)*(byte *)((int)puVar4 + 0xd);
        *(uint *)(iVar3 + 0x54) = (uint)(byte)puVar4[7];
        *(uint *)(iVar3 + 0x2c) = (uint)puVar4[1];
        *(uint *)(iVar3 + 0x30) = (uint)*puVar4;
      }
      iVar2 = iVar2 + 3;
      puVar4 = puVar4 + 8;
      pcVar1 = pcVar1 + 1;
    } while (iVar2 != 0xc);
  }
  return;
}


