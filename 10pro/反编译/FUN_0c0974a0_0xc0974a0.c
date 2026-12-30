// FUN_0c0974a0 @ 0xc0974a0  (thumb)

undefined4 * FUN_0c0974a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_r1;
  int unaff_r6;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    uStack_1c = uRam2cce0e80;
    uStack_20 = uRam2cce0e7c;
    uStack_24 = uRam2cce0e78;
    puVar1 = (undefined4 *)FUN_0c0adabc(0x3dc0);
    *puVar1 = param_2;
    FUN_0c0a9c00(puVar1 + 3,0x29a8);
    uVar2 = FUN_0c0a6648(0x2cce571c,4,param_1,uStack_24,uStack_20,uStack_1c);
    puVar1[1] = uVar2;
    FUN_0c0a68ec(uVar2,0x2cb361c0);
    uVar2 = FUN_0c099d4c(4);
    puVar1[2] = uVar2;
    FUN_0c099dfc(uVar2,0x1c0493bd,puVar1[1]);
    return puVar1;
  }
  FUN_0c0a9fa0(3,0x2cb35ccc,0x6b,0x2cce0e5c,0x2cb34b24,0x2cb361b0,0x2cb3618c);
  FUN_0c0a8480();
  uVar3 = (uint)auStack_28 >> 0x19;
  *(uint *)(uVar3 + 0x1c) = uVar3;
  *(uint *)(extraout_r1 + 0x18) = uVar3;
  *(uint *)(unaff_r6 + 0x18) = uVar3;
  FUN_0c099d84(*(undefined4 *)(uVar3 + 8));
  FUN_0c0a66bc(*(undefined4 *)(uVar3 + 4),0);
  FUN_0c0a9d3c(uVar3 + 0xc,0);
  FUN_0c0ada24(uVar3,0,0x3dc0);
  puVar1 = (undefined4 *)FUN_0c0adae4(uVar3);
  return puVar1;
}


