// FUN_0c825318 @ 0xc825318  (thumb)

void FUN_0c825318(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_0c689664(0x20c);
  uVar3 = uRam2cda8d4c;
  uVar2 = uRam2cda8d48;
  uVar1 = uRam2cda8d44;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[0x68] = uRam2cda8d40;
    puVar5[0x69] = uVar1;
    puVar5[0x6a] = uVar2;
    puVar5[0x6b] = uVar3;
    uVar2 = uRam2cda8d58;
    uVar1 = uRam2cda8d54;
    puVar5[0x6c] = uRam2cda8d50;
    puVar5[0x6d] = uVar1;
    puVar5[0x6e] = uVar2;
    *puVar5 = 0x2cda8d14;
    puVar5[0x6f] = 0;
    puVar5[0x70] = 0;
    uVar4 = uRam2cda8d4c;
    uVar3 = uRam2cda8d48;
    uVar2 = uRam2cda8d44;
    uVar1 = uRam2cda8d40;
    puVar5[0x73] = 0;
    puVar5[0x74] = 0;
    puVar5[0x77] = 0;
    puVar5[0x78] = 0;
    *(undefined1 *)((int)puVar5 + 5) = param_2;
    puVar5[0x76] = puVar5 + 0x77;
    puVar5[0x71] = 0;
    puVar5[0x67] = 0;
    *(undefined1 *)(puVar5 + 0x72) = 0;
    puVar5[2] = 0;
    puVar5[0x75] = 0;
    puVar5[0x79] = uVar1;
    puVar5[0x7a] = uVar2;
    puVar5[0x7b] = uVar3;
    puVar5[0x7c] = uVar4;
    uVar2 = uRam2cda8d58;
    uVar1 = uRam2cda8d54;
    puVar5[0x7d] = uRam2cda8d50;
    puVar5[0x7e] = uVar1;
    puVar5[0x7f] = uVar2;
    puVar5[0x80] = 0;
    puVar5[0x81] = 0;
    puVar5[0x82] = 0;
  }
  *(undefined4 **)(param_1 + 4) = puVar5;
  *(undefined1 *)(puVar5 + 1) = 0;
  return;
}


