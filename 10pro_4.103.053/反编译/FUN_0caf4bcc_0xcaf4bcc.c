// FUN_0caf4bcc @ 0xcaf4bcc  (thumb)

undefined2 * FUN_0caf4bcc(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined2 *)FindHandle(0x120);
  FUN_0c561498(puVar1 + 0x20,0,0x30);
  FUN_0c561498(puVar1 + 0x38,0,0x18);
  FUN_0c561498(puVar1 + 0x44,0,0x18);
  FUN_0c561498(puVar1 + 0x78,0,0x18);
  FUN_0cacc5a4(puVar1 + 0x74,5);
  *(undefined4 *)(puVar1 + 0x16) = 0;
  uVar5 = FUN_0caf4af0(param_1);
  *(undefined4 *)(puVar1 + 0x1a) = uVar5;
  if (param_1 == (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x8e) = 0;
    *(undefined4 *)(puVar1 + 0x88) = 0x432f0000;
    *(undefined4 *)(puVar1 + 0x8a) = 0x42960000;
  }
  else {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *(undefined4 *)(puVar1 + 0x86) = *param_1;
    *(undefined4 *)(puVar1 + 0x88) = uVar2;
    *(undefined4 *)(puVar1 + 0x8a) = uVar3;
    *(undefined4 *)(puVar1 + 0x8c) = uVar4;
    *(undefined4 *)(puVar1 + 0x8e) = param_1[4];
  }
  *(undefined4 *)(puVar1 + 0xc) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x12) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x18) = uVar5;
  *(undefined4 *)(puVar1 + 0x14) = 0x3c23d70a;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 6) = 0;
  *(undefined4 *)(puVar1 + 0x50) = 0;
  *(undefined4 *)(puVar1 + 0x52) = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 10) = 0;
  *(undefined4 *)(puVar1 + 0xe) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  puVar1[0x1c] = 0;
  *(undefined1 *)(puVar1 + 0x84) = 0;
  *puVar1 = param_2;
  return puVar1;
}


