// FUN_0c6b96d0 @ 0xc6b96d0  (thumb)

void FUN_0c6b96d0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)cRam2cd5489a;
  uVar1 = FUN_0c6ba198();
  FUN_0c36f218(2,0x200b0178,0x200b0168,iVar3,0x200b0178,uVar1);
  FUN_0c36f218(2,0x200b0178,0x200b0180,iVar3,0x200b0178);
  puVar2 = (undefined4 *)(*pcRam200e0e08)(0x1b8);
  puVar2[0x1e] = 0;
  puVar2[0x1f] = 0;
  puVar2[0x20] = 0;
  puVar2[0x21] = 0;
  *(undefined2 *)(puVar2 + 1) = 0x100;
  puVar2[0x23] = puVar2 + 0x26;
  puVar2[0x24] = puVar2 + 0x3e;
  puVar2[0x25] = puVar2 + 0x56;
  *(undefined1 *)((int)puVar2 + 6) = 2;
  *puVar2 = 0;
  *(undefined2 *)(puVar2 + 0x22) = 0;
  *(undefined1 *)((int)puVar2 + 0x8a) = 0;
  return;
}


