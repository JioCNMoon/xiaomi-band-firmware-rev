// FUN_0c6b2344 @ 0xc6b2344  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6b2344(undefined1 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  
  if (param_1 == (undefined1 *)0x0) {
    uVar1 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
    param_1[0xb] = 0;
    *(undefined4 *)(param_1 + 0x7a4) = 0;
    param_1[0x7a0] = 0;
    *(undefined4 *)(param_1 + 0x818) = 0;
    *(undefined2 *)(param_1 + 2) = 0x300;
    uVar1 = _FUN_0c6b2520;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    param_1[0x81c] = 0;
    *(undefined4 *)(param_1 + 0x820) = 0;
    *(undefined2 *)(param_1 + 0x824) = 0;
    *(undefined2 *)(param_1 + 4) = 3;
    param_1[0xc] = 0;
    param_1[1] = param_2;
    *param_1 = param_2;
    puVar2 = (undefined2 *)(param_1 + 0x1a);
    puVar8 = param_1 + 5;
    puVar4 = param_1 + 0x3b0;
    puVar3 = param_1 + 0xc0;
    puVar5 = param_1;
    puVar6 = (undefined4 *)(param_1 + 0x24);
    do {
      puVar6[0x24] = 0x42c80000;
      puVar7 = puVar6 + 1;
      *puVar6 = 0;
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      puVar3[0x4c] = 0;
      *(undefined4 *)(puVar3 + 0x48) = 0;
      puVar3[0x4d] = 0;
      puVar3[0x4e] = 0;
      *(undefined4 *)(puVar3 + 0x3c) = 0;
      *(undefined4 *)(puVar3 + 0x44) = 0;
      *(undefined4 *)(puVar3 + 0x40) = 0;
      puVar3[0x88] = 0;
      *(undefined4 *)(puVar3 + 0x84) = 0;
      puVar3[0x89] = 0;
      puVar3[0x8a] = 0;
      *(undefined4 *)(puVar3 + 0x78) = 0;
      *(undefined4 *)(puVar3 + 0x80) = 0;
      *(undefined4 *)(puVar3 + 0x7c) = 0;
      *(undefined4 *)(puVar5 + 0x2d0) = 0xc7c35000;
      *(undefined4 *)(puVar5 + 0x2d4) = uVar1;
      *(undefined4 *)(puVar5 + 0x348) = 0xc7c35000;
      *(undefined4 *)(puVar5 + 0x34c) = uVar1;
      *(undefined4 *)(puVar5 + 0x2c0) = 0;
      *(undefined4 *)(puVar5 + 0x2c4) = 0;
      *(undefined4 *)(puVar5 + 0x338) = 0;
      *(undefined4 *)(puVar5 + 0x33c) = 0;
      *(undefined4 *)(puVar5 + 0x2c8) = 0;
      *(undefined4 *)(puVar5 + 0x2cc) = 0;
      *(undefined4 *)(puVar5 + 0x340) = 0;
      *(undefined4 *)(puVar5 + 0x344) = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0x124) = 0xc7c35000;
      *(undefined4 *)(puVar4 + 0x128) = uVar1;
      *(undefined4 *)(puVar4 + 0x114) = 0;
      *(undefined4 *)(puVar4 + 0x118) = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 0x38) = 0;
      puVar4[2] = 0;
      *(undefined4 *)(puVar4 + 100) = 0;
      puVar4[0xe] = 0;
      *(undefined4 *)(puVar4 + 0x11c) = 0;
      *(undefined4 *)(puVar4 + 0x120) = 0;
      *(undefined4 *)(puVar3 + 0x6a4) = 0;
      *(undefined4 *)(puVar3 + 0x6b0) = 0x4b189680;
      *(undefined4 *)(puVar3 + 0x6b4) = 0;
      *(undefined4 *)(puVar3 + 0x6a8) = 0;
      *(undefined4 *)(puVar3 + 0x6ac) = 0;
      FUN_0c6a6c90(0x41afede0,puVar3,4);
      puVar5 = puVar5 + 0x28;
      puVar4 = puVar4 + 0x13c;
      puVar3 = puVar3 + 0x14;
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)(param_1 + 0x30));
    bthci_send(puVar7,0,0x78);
    bthci_send(param_1 + 0x8b4,0,0x68);
    bthci_send(param_1 + 0x890,0,0x18);
    param_1[0x91c] = 0xaa;
    *(undefined4 *)(param_1 + 0x8a8) = 0;
    *(undefined4 *)(param_1 + 0x8ac) = 0;
    *(undefined2 *)(param_1 + 0x8b0) = 0;
    *(undefined4 *)(param_1 + 0x918) = 0x41c80000;
    *(undefined4 *)(param_1 + 0x850) = 0;
    param_1[0x876] = 0;
    *(undefined4 *)(param_1 + 0x854) = 0;
    *(undefined4 *)(param_1 + 0x83c) = 0;
    *(undefined4 *)(param_1 + 0x840) = 0;
    *(undefined4 *)(param_1 + 0x844) = 0;
    *(undefined4 *)(param_1 + 0x848) = 0;
    *(undefined2 *)(param_1 + 0x84c) = 0;
    param_1[0x84e] = 0;
    FUN_0c6a6c90(0x41c90fdb,param_1 + 0x828,4);
    func_0x0c4c8980(param_1 + 0x858,0,0x1e);
    uVar1 = 0;
  }
  return uVar1;
}


