// FUN_0c47d0e8 @ 0xc47d0e8  (thumb)

void FUN_0c47d0e8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam2011148c = (undefined4 *)0x0;
  puVar1 = (undefined4 *)func_0x0c4c7a40(0x164);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c9520(puVar1,0,0x164);
    puRam2011148c = puVar1;
    iVar2 = FUN_0c47e2b4();
    puVar1[0x21] = iVar2;
    FUN_0c130d20(6,0x2cba47e8,0x2cba48a8,0x2cd232c4,*(undefined4 *)(iVar2 + 0x40));
    if (*(char *)(puVar1[0x21] + 0x38) == '\0') {
      FUN_0c130d20(6,0x2cba4804,0x2cba48a8,0x2cd232c4,*(undefined1 *)(puVar1[0x21] + 0x28));
      *(undefined1 *)(puVar1[0x21] + 0x38) = *(undefined1 *)(puVar1[0x21] + 0x28);
    }
    uVar3 = func_0x0c4c8f30(param_2);
    puVar1[0x57] = uVar3;
    func_0x0c4c8960(uVar3,1);
    uVar3 = func_0x0c4c8f30(param_2);
    puVar1[0x58] = uVar3;
    func_0x0c4c8960(uVar3,1);
    uVar3 = FUN_0c9a7244(param_2);
    *puVar1 = uVar3;
    FUN_0c47cf80(puVar1);
    uVar4 = *puVar1;
    puRam200d1470 = puVar1;
    uVar3 = FUN_0c125c38(0x2cba4824);
    uVar3 = FUN_0c40a6c4(uVar4,uVar3,1,0,0);
    puVar1[2] = uVar3;
    func_0x0c4c9188(uVar3,1,0,0);
    uVar3 = FUN_0c99b504(*puVar1);
    puVar1[1] = uVar3;
    func_0x0c4c8628(uVar3,0x148,0x1a8);
    func_0x0c4c9188(puVar1[1],2,0,0x38);
    func_0x0c4c84c8(puVar1[1],0xc);
    uVar3 = puVar1[1];
    func_0x0c4c89c0(uVar3,0x14,0);
    func_0x0c4c7c60(uVar3,0x14,0);
    func_0x0c4c8248(puVar1[1],8,0);
    func_0x0c4c80a0(puVar1[1],0,0);
    func_0x0c4c93c0(puVar1[1],0x71,0);
    widget12_emoji_update(puVar1[1],0x200d1470);
    FUN_0c99bcc8(puVar1[1]);
    if ((*(uint *)(puVar1[0x21] + 0x40) & 0xfffffffb) != 0) {
      uVar3 = FUN_0c47e644(param_2,0,1,3,0);
      puVar1[4] = uVar3;
      func_0x0c4c9188(uVar3,1,0x58,0x184);
      func_0x0c4c83f0(puVar1[4],&UNK_0c53c719,7,puVar1);
    }
    *(undefined4 **)(param_1 + 0x3c) = puVar1;
    uRam20111488 = FUN_0c981450(0x280001,&UNK_0c53c6c9,0);
    return;
  }
  FUN_0c130d20(3,0x2cba47b4,0x2cb8629c,0x2cd232c4);
  return;
}


