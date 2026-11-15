// templateArr @ 0xc240f84  (thumb)

void templateArr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((int)param_1[0xb] < 0) {
    func_0x0c06b0e8(3,0x2c6a92a7,0x2c6a600e,0x2c6abb43);
    uVar1 = *(undefined4 *)param_1[0x33];
  }
  else {
    uVar1 = *param_1;
    iVar2 = func_0x0c09d600(uRam200cbfd0,param_1,param_1[0x2f],0,param_4);
    if (iVar2 != 0) {
      func_0x0c06b0e8(4,0x2c6a92be,0x2c6a600e,0x2c6abb43);
    }
    func_0x0c09986c(param_1);
    func_0x0c070790(param_1);
    param_1 = (undefined4 *)func_0x0c071170(0x40);
    if (param_1 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6a03cf,0x2c6a600e,0x2c6abb43);
      func_0x0c070790(uVar1);
      return;
    }
    *param_1 = uVar1;
    uRam200cbfc0 = 0;
    uRam200cbfbc = 0;
    uRam200cbfcc = 0;
    iVar2 = func_0x0c099838(uRam200cbfd0,param_1,&UNK_0c2c4afd,&UNK_0c2c4975);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c06b0e8(3,0x2c6a03ec,0x2c6a600e,0x2c6abb43);
  }
  func_0x0c070790(uVar1);
  func_0x0c070790(param_1);
  func_0x0c09ba60(uRam200cbfc4);
  return;
}


