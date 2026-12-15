// FUN_0c9b4d48 @ 0xc9b4d48  (thumb)

undefined4 FUN_0c9b4d48(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 in_r3;
  
  if (((uRam2011fe10 & 1) == 0) && (iVar4 = FUN_0c9ca63c(0x2011fe10), iVar4 != 0)) {
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uRam2011fe14 = 0x11;
    *(undefined1 *)((int)puVar5 + 0xb) = 0;
    uVar1 = uRam2ccf4970;
    puRam2011fe1c = puVar5;
    puVar5[1] = uRam2ccf4974;
    uVar3 = uRam2ccf497a;
    uVar2 = uRam2ccf4978;
    uRam2011fe18 = 0xb;
    *puVar5 = uVar1;
    *(undefined2 *)(puVar5 + 2) = uVar2;
    *(undefined1 *)((int)puVar5 + 10) = uVar3;
    FUN_0ca41f00(0x2011fe14,&UNK_0c9c21a1,0x200ee6fc,puVar5,in_r3);
    FUN_0c9ca6a0(0x2011fe10);
    return 0x2011fe14;
  }
  return 0x2011fe14;
}


