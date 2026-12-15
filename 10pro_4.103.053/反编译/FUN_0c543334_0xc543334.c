// FUN_0c543334 @ 0xc543334  (thumb)

uint FUN_0c543334(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [68];
  
  uVar3 = *(undefined4 *)(param_1 + 0x164);
  FUN_0ca4fa14(auStack_68);
  uVar1 = FUN_0ca52f6c(auStack_68);
  FUN_0ca4f288(auStack_60,0x40,0x2cc2b1ac,uVar1);
  uVar2 = FUN_0ca46938(param_2,param_3,0x2cc2b1bc,uVar3,auStack_60);
  if (param_3 <= uVar2) {
    uVar2 = 0xffffffdc;
  }
  return uVar2;
}


