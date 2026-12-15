// FUN_0c3e2330 @ 0xc3e2330  (thumb)

undefined4 * FUN_0c3e2330(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x10);
  param_1[4] = 0x1e;
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  param_1[1] = 0x11;
  param_1[2] = 0xe;
  param_1[3] = puVar4;
  uVar3 = uRam2cc17e50;
  uVar2 = uRam2cc17e4c;
  uVar1 = uRam2cc17e48;
  *puVar4 = uRam2cc17e44;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  *(undefined2 *)(puVar4 + 3) = uVar3;
  return param_1;
}


