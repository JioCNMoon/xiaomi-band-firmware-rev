// FUN_0c8240a8 @ 0xc8240a8  (thumb)

void FUN_0c8240a8(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_0c689664(0x1cc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0x2cda8cac;
    uVar3 = uRam2cda8cc0;
    uVar2 = uRam2cda8cbc;
    uVar1 = uRam2cda8cb8;
    puVar4[0x68] = uRam2cda8cb4;
    puVar4[0x69] = uVar1;
    puVar4[0x6a] = uVar2;
    puVar4[0x6b] = uVar3;
    uVar2 = uRam2cda8ccc;
    uVar1 = uRam2cda8cc8;
    puVar4[0x6c] = uRam2cda8cc4;
    puVar4[0x6d] = uVar1;
    puVar4[0x6e] = uVar2;
    puVar4[0x6f] = 0;
    puVar4[0x70] = 0;
    *(undefined1 *)((int)puVar4 + 5) = param_2;
    puVar4[0x71] = 0;
    puVar4[0x67] = 0;
    *(undefined1 *)(puVar4 + 0x72) = 0;
    *(undefined1 *)(puVar4 + 1) = 1;
    puVar4[2] = 0;
  }
  *(undefined4 **)(param_1 + 4) = puVar4;
  return;
}


