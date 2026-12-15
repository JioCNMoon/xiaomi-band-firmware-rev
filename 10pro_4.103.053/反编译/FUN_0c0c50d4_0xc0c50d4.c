// FUN_0c0c50d4 @ 0xc0c50d4  (thumb)

void FUN_0c0c50d4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)cRam2ce47c6a;
  uVar1 = FUN_0c0c5b9c();
  func_0x0c0eeacc(2,0x200b7f70,0x200b7f60,iVar3,0x200b7f70,uVar1);
  func_0x0c0eeacc(2,0x200b7f70,0x200b7f78,iVar3,0x200b7f70);
  puVar2 = (undefined4 *)(*pcRam200ef4c8)(0x1b8);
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


