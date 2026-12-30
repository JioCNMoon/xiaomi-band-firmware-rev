// FUN_0c10e060 @ 0xc10e060  (thumb)

void FUN_0c10e060(uint param_1,undefined1 *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (((param_2 != (undefined1 *)0x0) && (param_3 != 0)) && (param_1 < 0xf)) {
    puVar2 = param_2 + param_1;
    if (param_1 != 2) {
      if (param_1 == 4) {
        param_1 = 0xb;
      }
      else if (param_1 != 1) {
        return;
      }
    }
    uVar3 = param_4;
    if (param_1 <= param_4) {
      uVar3 = param_1;
    }
    func_0x0c4349f0(puVar2,param_3,uVar3,uVar3,param_4);
    uVar1 = FUN_0c44e5a4(param_2 + 1);
    *param_2 = uVar1;
  }
  return;
}


