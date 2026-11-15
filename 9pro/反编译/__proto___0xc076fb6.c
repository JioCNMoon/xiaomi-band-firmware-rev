// __proto__ @ 0xc076fb6  (thumb)

int __proto__(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_19;
  
  param_4 = param_4 - (int)param_3;
  iVar2 = param_1;
  if ((param_4 != 0) && (iVar2 = param_2, param_4 <= param_2 - param_1)) {
    uStack_19 = *param_3;
    while (((iVar2 = param_2, param_4 <= param_2 - param_1 &&
            (param_1 = propertyIsEnumerable(param_1,((param_2 - param_1) - param_4) + 1,&uStack_19),
            param_1 != 0)) &&
           (iVar1 = FUN_0c06ee02(param_1,param_3,param_4), iVar2 = param_1, iVar1 != 0))) {
      param_1 = param_1 + 1;
    }
  }
  return iVar2;
}


