// FUN_0c47ebd8 @ 0xc47ebd8  (thumb)

void FUN_0c47ebd8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puRam20111590 = (undefined4 *)func_0x0c4c7a40(0xa8);
  if (puRam20111590 != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam20111590,0,0xa8);
    puVar1 = puRam20111590;
    uVar3 = FUN_0c47e2b4();
    puVar1[0x29] = uVar3;
    func_0x0c4c8420(param_2,0x150);
    puVar1 = puRam20111590;
    uVar3 = FUN_0c9a7244(param_2);
    *puVar1 = uVar3;
    FUN_0c130d20(6,0x2cba4b68,0x2cba48a8,0x2cd233e4,*(undefined4 *)(puRam20111590[0x29] + 0x40));
    FUN_0c47ea1c(puRam20111590);
    puVar1 = puRam20111590;
    uVar3 = FUN_0c99f480();
    puVar2 = puRam20111590;
    puVar1[4] = uVar3;
    uVar4 = *puVar2;
    uVar3 = FUN_0c125c38(0x2cba4b88);
    uVar3 = FUN_0c40a6c4(uVar4,uVar3,1,0,0);
    func_0x0c4c9188(uVar3,1,0,0);
    puVar1 = puRam20111590;
    puRam20111590[2] = uVar3;
    puRam200d15a8 = puVar1;
    *(undefined4 **)(param_1 + 0x3c) = puVar1;
    uVar3 = FUN_0c99b504(*puVar1);
    puVar2 = puRam20111590;
    puVar1[1] = uVar3;
    func_0x0c4c8628(puVar2[1],0x148,0x1a8);
    func_0x0c4c9188(puRam20111590[1],2,0,0x38);
    func_0x0c4c84c8(puRam20111590[1],0xc);
    uVar3 = puRam20111590[1];
    func_0x0c4c89c0(uVar3,0x14,0);
    func_0x0c4c7c60(uVar3,0x14,0);
    func_0x0c4c8248(puRam20111590[1],8,0);
    func_0x0c4c93c0(puRam20111590[1],0,0);
    func_0x0c4c80a0(puRam20111590[1],0,0);
    widget12_emoji_update(puRam20111590[1],0x200d15a8);
    FUN_0c99bcc8(puRam20111590[1]);
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cba4500);
    func_0x0c4c9188(uVar3,5,0,0);
    uVar3 = FUN_0c47e644(param_2,1,1,3,0);
    func_0x0c4c9188(uVar3,5,0,0xfffffffc);
    func_0x0c4c83f0(uVar3,&UNK_0c53e891,7,puRam20111590);
    func_0x0c4c90c0(uVar3,0xf);
    uRam20111594 = FUN_0c981450(0x280001,&UNK_0c53e7e9,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cba4b20,0x2cb8629c,0x2cd233e4);
  return;
}


