//  @ 0xc365a50  (thumb)

undefined4
FUN_0c365a50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 1) - 1 < 2) {
    uVar1 = FUN_0c365944(param_1,param_2,param_4);
  }
  else {
    FUN_0c35e5e0(3,0x2c711e8c,0x2c71227b,0x4ad,0x2c71227b,(uint)*(byte *)(param_1 + 1),*param_1);
    uVar1 = 0;
  }
  return uVar1;
}


