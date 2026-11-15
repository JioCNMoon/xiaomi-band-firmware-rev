//  @ 0xc35476c  (thumb)

undefined8 FUN_0c35476c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c14da68(param_1,0x14);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
    uVar3 = 6;
  }
  else {
    puVar1[4] = 0;
    *puVar1 = param_1;
    puVar1[2] = puVar1 + 2;
    puVar1[3] = puVar1 + 2;
    uVar2 = func_0x0c360960(param_1);
    func_0x0c477480(uVar2,puVar1 + 1);
    func_0x0c35e5e0(1,0x2c709e00,0x2c709e9b,0x1eb);
    if (param_4 == -1) {
      *(undefined4 **)(param_3 + 0x28) = puVar1;
    }
    uVar2 = 1;
    uVar3 = 1;
  }
  return CONCAT44(uVar3,uVar2);
}


