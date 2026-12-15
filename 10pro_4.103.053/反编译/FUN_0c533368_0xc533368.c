// FUN_0c533368 @ 0xc533368  (thumb)

undefined4 FUN_0c533368(int *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_24 [2];
  undefined4 *puStack_1c;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar4 = *(undefined4 *)(*param_1 + 4);
  puStack_1c = (undefined4 *)FUN_0c9c1e5c(0x10);
  uVar2 = uRam2cc1dda2;
  uVar1 = uRam2cc1dda0;
  uVar3 = uRam2cc1dd9c;
  auStack_24[0] = 0x11;
  auStack_24[1] = 0xb;
  *puStack_1c = uRam2cc1dd98;
  puStack_1c[1] = uVar3;
  *(undefined1 *)((int)puStack_1c + 10) = uVar2;
  *(undefined2 *)(puStack_1c + 2) = uVar1;
  *(undefined1 *)((int)puStack_1c + 0xb) = 0;
  uVar3 = FUN_0c529ef4(uVar4,auStack_24);
  if (-1 < (int)(auStack_24[0] << 0x1f)) {
    return uVar3;
  }
  FUN_0c9c1eac(puStack_1c,auStack_24[0] & 0xfffffffe);
  return uVar3;
}


