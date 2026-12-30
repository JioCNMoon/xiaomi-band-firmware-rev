// FUN_0c49b384 @ 0xc49b384  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49b384(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbab434,0x2cd24c90);
  puVar1 = (undefined4 *)func_0x0c4c7a40(0x8c);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c9520(puVar1,0,0x8c);
    uVar2 = FUN_0c9a7244(param_2);
    *puVar1 = uVar2;
    FUN_0c49b1e0(puVar1);
    uVar2 = FUN_0c99f480();
    puVar1[3] = uVar2;
    puRam200d2d84 = puVar1;
    uVar3 = FUN_0c99b504(*puVar1);
    uVar2 = _FUN_0c49b4dc;
    puVar1[1] = uVar3;
    uVar2 = FUN_0c125c38(uVar2);
    uVar2 = widget_emoji_disable(uVar3,uVar2,1,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    func_0x0c4c80a0(puVar1[1],0x38,0);
    uVar2 = puVar1[1];
    func_0x0c4c89c0(uVar2,4,0);
    func_0x0c4c7c60(uVar2,4,0);
    func_0x0c4c8248(puVar1[1],8,0);
    func_0x0c4c93c0(puVar1[1],0x74,0);
    func_0x0c4c9188(puVar1[1],2,0,0);
    widget12_emoji_update(puVar1[1],0x200d2d84);
    FUN_0c99bcc8(puVar1[1]);
    uVar2 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c8420(uVar2,0x150);
    func_0x0c4c9188(uVar2,5,0,0);
    func_0x0c4c7fa0(uVar2,_FUN_0c49b4e0);
    uVar2 = FUN_0c988474(param_2);
    puVar1[2] = uVar2;
    FUN_0c9884ec(uVar2,0x2cbab218);
    func_0x0c4c8628(puVar1[2],0xa0,0x60);
    func_0x0c4c9188(puVar1[2],5,0,0xfffffff8);
    func_0x0c4c83f0(puVar1[2],&UNK_0c55b0a1,7,puVar1);
    *(undefined4 **)(param_1 + 0x3c) = puVar1;
    return;
  }
  FUN_0c130d20(3,_FUN_0c49b4ec,0x2cbab434,0x2cd24c90);
  return;
}


