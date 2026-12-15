// FUN_0c6babd8 @ 0xc6babd8  (thumb)

undefined2 * FUN_0c6babd8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;
  
  puVar5 = puRam200dc97c;
  iVar6 = FUN_0c901054();
  if ((*(char *)(iVar6 + 0x120) != '\0') && (puVar5 == (undefined2 *)0x0)) {
    puVar5 = (undefined2 *)FUN_0ca58054(0xa0);
    if (puVar5 == (undefined2 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6a8d4,0x2cbd1080,0x2cdd0efc);
    }
    else {
      *puVar5 = 3;
      uVar3 = uRam2cc6a904;
      uVar2 = uRam2cc6a900;
      uVar1 = uRam2cc6a8fc;
      *(undefined4 *)(puVar5 + 6) = uRam2cc6a8f8;
      *(undefined4 *)(puVar5 + 8) = uVar1;
      *(undefined4 *)(puVar5 + 10) = uVar2;
      puVar5[0xc] = uVar3;
      *(byte *)(puVar5 + 0x4e) = *(byte *)(puVar5 + 0x4e) | 2;
      uVar3 = uRam2cc6a914;
      uVar4 = uRam2cc6a910;
      uVar2 = uRam2cc6a90c;
      uVar1 = uRam2cc6a908;
      puVar5[2] = 0x1001;
      puVar5[0x1c] = 0x1001;
      *(undefined4 *)(puVar5 + 0x20) = uVar1;
      *(undefined4 *)(puVar5 + 0x22) = uVar2;
      *(undefined4 *)(puVar5 + 0x24) = uVar4;
      puVar5[0x26] = uVar3;
      uVar4 = uRam2cc6a920;
      uVar2 = uRam2cc6a91c;
      uVar1 = uRam2cc6a918;
      *(undefined4 *)(puVar5 + 0x40) = uRam2cc6a924;
      *(undefined1 *)((int)puVar5 + 0xb) = 1;
      *(undefined1 *)((int)puVar5 + 0x3f) = 2;
      *(undefined4 *)(puVar5 + 0x3a) = uVar1;
      *(undefined4 *)(puVar5 + 0x3c) = uVar2;
      *(undefined4 *)(puVar5 + 0x3e) = uVar4;
      *(byte *)(puVar5 + 0x34) = *(byte *)(puVar5 + 0x34) | 2;
      puVar5[0x36] = 0x1102;
      *(undefined1 *)((int)puVar5 + 0x73) = 3;
      puRam200dc97c = puVar5;
    }
    return puVar5;
  }
  return puVar5;
}


