// on_create @ 0xc193418  (thumb)

int on_create(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = char_bar_style_set(param_1 + 0xb,param_2,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar3 = func_0x0c068494(*puVar2);
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c67357b,0x2c670e35,0x2c674d59,uVar3,*puVar2);
  }
  else {
    (**(code **)(*param_1 + 0x30))(param_1);
  }
  return iVar1;
}


