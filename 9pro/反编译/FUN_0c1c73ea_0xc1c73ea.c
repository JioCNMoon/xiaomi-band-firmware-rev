// FUN_0c1c73ea @ 0xc1c73ea  (thumb)

undefined4 FUN_0c1c73ea(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  
  bVar3 = *param_2 <= *param_1;
  bVar2 = *param_1 == *param_2;
  if (bVar2) {
    bVar3 = param_2[1] <= param_1[1];
    bVar2 = param_1[1] == param_2[1];
    if (bVar2) {
      return 0;
    }
  }
  if (!bVar3 || bVar2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


