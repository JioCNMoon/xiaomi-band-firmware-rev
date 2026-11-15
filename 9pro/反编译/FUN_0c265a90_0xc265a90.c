//  @ 0xc265a90  (thumb)

void FUN_0c265a90(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6b6886);
  }
  else {
    func_0x0c06b0e8(6,0x2c6b5d0d,0x2c6bf31a,0x2c6b6886);
    uRam200cd818 = func_0x0c2d5f5c();
    FUN_0c2659ec();
    uStack_20 = uStack_20 & 0xffffff00;
    uVar1 = func_0x0c25b750(param_1,param_3,uStack_20,uStack_1c,0,0,0);
    puVar2 = (undefined4 *)func_0x0c071170(8);
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c258b8c(param_1);
    }
    else {
      puVar2[1] = uVar1;
      *puVar2 = 0x2b;
      *(undefined4 **)(param_1 + 0x38) = puVar2;
    }
  }
  return;
}


