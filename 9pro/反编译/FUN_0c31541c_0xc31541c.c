// FUN_0c31541c @ 0xc31541c  (thumb)

void FUN_0c31541c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined1 *)FUN_0c071170(7);
  uVar1 = *(undefined1 *)(param_2 + 6);
  *puVar2 = uVar1;
  func_0x0c4349f0(puVar2 + 1,param_2,6,uVar1,param_4);
  uVar3 = FUN_0c310e10(puVar2,0,0x8972028);
  FUN_0c312aa4(param_1,uVar3);
  return;
}


