// FUN_0c06f978 @ 0xc06f978  (thumb)

uint FUN_0c06f978(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    FUN_0c064b8a(0x2c5e5ac1,0x1c8,0);
  }
  uVar3 = param_1[1];
  if (uVar3 == 0) {
    param_3 = 0;
  }
  else {
    uVar1 = FUN_0c06f8b4(param_1);
    if (uVar1 <= param_3) {
      param_3 = uVar1;
    }
    iVar2 = param_1[2] - uVar3 * ((uint)param_1[2] / uVar3);
    uVar3 = uVar3 - iVar2;
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    func_0x0c4349f0(*param_1 + iVar2,param_2,uVar3);
    func_0x0c4349f0(*param_1,param_2 + uVar3,param_3 - uVar3);
    param_1[2] = param_1[2] + param_3;
  }
  return param_3;
}


