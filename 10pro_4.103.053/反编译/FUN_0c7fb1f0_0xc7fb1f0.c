// FUN_0c7fb1f0 @ 0xc7fb1f0  (thumb)

void FUN_0c7fb1f0(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_24;
  
  if ((puRam20113e7c == (undefined1 *)0x0) &&
     (puRam20113e7c = (undefined1 *)func_0x0c596910(0x10), puRam20113e7c == (undefined1 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc85440,0x2cdea0a8);
    return;
  }
  puVar2 = puRam20113e7c;
  uVar3 = FUN_0c7f6744();
  puVar1 = puRam20113e7c;
  *(undefined4 *)(puVar2 + 0xc) = uVar3;
  if (*(int *)(puVar1 + 0xc) != 0) {
    *(undefined4 *)(puVar1 + 4) = param_2;
    *puVar1 = 1;
    uVar3 = FUN_0c5f91d0(param_2,0);
    func_0x0c596e18(auStack_38,0,0x20);
    puStack_34 = &UNK_0c7fb2f9;
    puStack_24 = &UNK_0c7fb359;
    uVar4 = FUN_0ca41974(0x2cca8c68);
    FUN_0c5f9294(uVar3,1,0,uVar4,0,auStack_38,2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440,0x2cdea0a8);
  return;
}


