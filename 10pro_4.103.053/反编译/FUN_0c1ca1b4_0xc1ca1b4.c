// FUN_0c1ca1b4 @ 0xc1ca1b4  (thumb)

undefined4 FUN_0c1ca1b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c347c04(param_2,&uStack_2c);
  FUN_0ca4ef40(6,0,0x2cbc3310);
  FUN_0ca4688c(0x2cbc3360);
  puVar3 = (undefined1 *)(param_3 + -1);
  do {
    puVar3 = puVar3 + 1;
    FUN_0ca4688c(0x2cce93bc,*puVar3);
  } while (puVar3 != (undefined1 *)(param_3 + 0xf));
  FUN_0ca46b9c(10);
  FUN_0ca4688c(0x2cbc3378);
  puVar3 = (undefined1 *)(param_4 + -1);
  do {
    puVar3 = puVar3 + 1;
    FUN_0ca4688c(0x2cce93bc,*puVar3);
  } while (puVar3 != (undefined1 *)(param_4 + 0xf));
  iVar1 = FUN_0ca47eb0(1);
  uVar4 = 10;
  FUN_0ca47e70(iVar1);
  iVar2 = FUN_0ca4773c(&stack0xffffffef,1,iVar1);
  if ((iVar2 < 1) ||
     (((int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) < 0 && (iVar2 = FUN_0ca47954(iVar1), iVar2 < 0))
     )) {
    uVar4 = 0xffffffff;
  }
  FUN_0ca47e80(iVar1);
  return uVar4;
}


