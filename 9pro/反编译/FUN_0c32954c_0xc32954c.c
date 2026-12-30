// FUN_0c32954c @ 0xc32954c  (thumb)

undefined4 FUN_0c32954c(undefined1 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puStack_1c;
  
  uVar2 = param_4 + 1U & 0xffff;
  if (param_2 <= uVar2) {
    uVar2 = param_2;
  }
  uVar1 = FUN_0c329508(uVar2,&puStack_1c);
  *puStack_1c = param_1;
  if (1 < uVar2) {
    func_0x0c4349f0(puStack_1c + 1,param_3,uVar2 - 1);
  }
  return uVar1;
}


