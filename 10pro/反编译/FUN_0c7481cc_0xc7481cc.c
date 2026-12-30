// FUN_0c7481cc @ 0xc7481cc  (thumb)

byte FUN_0c7481cc(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  if (param_1[1] <= *param_1) {
    return 0;
  }
  while( true ) {
    iVar1 = FUN_0c747018(param_1,param_2,&bStack_11);
    if (iVar1 != 0) {
      return 0;
    }
    if (1 < (bStack_11 >> 3) - 6) break;
    uVar2 = *param_2;
    *param_1 = uVar2;
    if (param_1[1] <= uVar2) {
      return 0;
    }
  }
  *param_1 = param_2[1];
  return bStack_11;
}


