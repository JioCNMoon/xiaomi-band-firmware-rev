// FUN_0c47c134 @ 0xc47c134  (thumb)

void FUN_0c47c134(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam20111484 = (undefined4 *)0x0;
  puRam20111480 = (undefined4 *)func_0x0c4c7a40(0xd4);
  if (puRam20111480 != (undefined4 *)0x0) {
    puRam20111484 = puRam20111480;
    func_0x0c4c9520(puRam20111480,0,0xd4);
    puVar1 = puRam20111480;
    uVar3 = FUN_0c47e2b4();
    puVar1[0x34] = uVar3;
    puVar1 = puRam20111480;
    uVar3 = FUN_0c9a7244(param_2);
    puVar2 = puRam20111480;
    *puVar1 = uVar3;
    FUN_0c130d20(4,0x2cba44c4,0x2cba48a8,0x2cd23238,*(undefined4 *)(puVar2[0x34] + 0x40),
                 *(undefined4 *)(puVar2[0x34] + 0x14));
    FUN_0c47bf80(puRam20111480);
    puRam200d13d4 = puRam20111480;
    uVar4 = *puRam20111480;
    uVar3 = FUN_0c125c38(0x2cba44f0);
    puVar1 = puRam20111480;
    uVar3 = FUN_0c40a6c4(uVar4,uVar3,1,0,0);
    puVar2 = puRam20111480;
    puVar1[2] = uVar3;
    func_0x0c4c9188(puVar2[2],1,0,0);
    puVar1 = puRam20111480;
    uVar3 = FUN_0c99b504(*puRam20111480);
    puVar2 = puRam20111480;
    puVar1[1] = uVar3;
    func_0x0c4c8628(puVar2[1],0x148,0x1a8);
    func_0x0c4c9188(puRam20111480[1],2,0,0x38);
    func_0x0c4c84c8(puRam20111480[1],0xc);
    FUN_0c99c714(puRam20111480[1],2);
    uVar3 = puRam20111480[1];
    func_0x0c4c89c0(uVar3,0x14,0);
    func_0x0c4c7c60(uVar3,0x14,0);
    func_0x0c4c8248(puRam20111480[1],8,0);
    func_0x0c4c93c0(puRam20111480[1],0,0);
    func_0x0c4c80a0(puRam20111480[1],0,0);
    widget12_emoji_update(puRam20111480[1],0x200d13d4);
    FUN_0c99bcc8(puRam20111480[1]);
    *(undefined4 **)(param_1 + 0x3c) = puRam20111480;
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cba4500);
    func_0x0c4c9188(uVar3,5,0,0);
    uVar3 = FUN_0c47e644(param_2,1,1,3,0);
    func_0x0c4c9188(uVar3,5,0,0xfffffffc);
    func_0x0c4c83f0(uVar3,&UNK_0c53c01d,7,0);
    func_0x0c4c90c0(uVar3,0xf);
    uRam2011147c = FUN_0c981450(0x280001,&UNK_0c53bf31,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cba4480,0x2cb8629c,0x2cd23238);
  return;
}


