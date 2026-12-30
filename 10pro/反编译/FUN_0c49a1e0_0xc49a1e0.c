// FUN_0c49a1e0 @ 0xc49a1e0  (thumb)

void FUN_0c49a1e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puRam201126c0 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)func_0x0c4c7a40(0x98);
  if (puVar1 != (undefined4 *)0x0) {
    puRam201126c0 = puVar1;
    func_0x0c4c9520(puVar1,0,0x98);
    uVar2 = FUN_0c9a7244(param_2);
    *puVar1 = uVar2;
    FUN_0c49a104(puVar1);
    puRam200d2c3c = puVar1;
    uVar2 = FUN_0c99b504(*puVar1);
    puVar1[1] = uVar2;
    uVar3 = FUN_0c125c38(uRam2cd1a690);
    uVar2 = widget_emoji_disable(uVar2,uVar3,1,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    func_0x0c4c80a0(puVar1[1],0x38,0);
    uVar2 = puVar1[1];
    func_0x0c4c89c0(uVar2,4,0);
    func_0x0c4c7c60(uVar2,4,0);
    func_0x0c4c8248(puVar1[1],8,0);
    func_0x0c4c93c0(puVar1[1],0x74,0);
    func_0x0c4c9188(puVar1[1],2,0,0);
    widget12_emoji_update(puVar1[1],0x200d2c3c);
    FUN_0c99bcc8(puVar1[1]);
    uVar2 = FUN_0c988474(param_2);
    puVar1[2] = uVar2;
    FUN_0c9884ec(uVar2,0x2cbab218);
    func_0x0c4c8628(puVar1[2],0xa0,0x60);
    func_0x0c4c9188(puVar1[2],5,0,0xfffffff8);
    func_0x0c4c83f0(puVar1[2],&UNK_0c559fa5,7,puVar1);
    *(undefined4 **)(param_1 + 0x3c) = puVar1;
    return;
  }
  FUN_0c130d20(3,0x2cba4480,0x2cb8629c,0x2cd24bb4);
  return;
}


