//  @ 0xc45ef5e  (thumb)

int FUN_0c45ef5e(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0xf000;
  if (uVar3 == 0x4000) {
    iVar1 = func_0x0c2fe248(param_1,param_2 & 0xffff0fff);
  }
  else if (uVar3 == 0x8000) {
    iVar1 = func_0x0c2fe30c(param_1,0x26,param_2 & 0xffff0fff);
    if (-1 < iVar1) {
      iVar1 = func_0x0c2fdba4();
    }
  }
  else if (uVar3 == 0x1000) {
    iVar1 = func_0x0c47dbbc();
  }
  else {
    puVar2 = (undefined4 *)func_0x0c064120();
    *puVar2 = 0x16;
    iVar1 = -1;
  }
  return iVar1;
}


