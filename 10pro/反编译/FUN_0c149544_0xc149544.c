// FUN_0c149544 @ 0xc149544  (thumb)

uint FUN_0c149544(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    do {
      uVar3 = 0;
LAB_0c149550:
      while (cVar1 = (char)param_2[1], cVar1 == '\x02') {
        uVar3 = FUN_0c0f97ec(param_1,param_2[2],param_2[3],2,param_4);
LAB_0c1495ae:
        param_2 = (int *)*param_2;
        if (param_2 == (int *)0x0) {
          return uVar3;
        }
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      if (cVar1 != '\x03') {
        if (cVar1 != '\x01') {
          return 0xffffffea;
        }
        FUN_0c0f9cc8(param_1,param_2[2]);
        param_2 = (int *)*param_2;
        if (param_2 == (int *)0x0) {
          return uVar3;
        }
        goto LAB_0c149550;
      }
      FUN_0c0f9cc8(param_1,param_2[2]);
      uVar2 = FUN_0c1109c0(param_1,param_2 + 5,param_2[3],param_2[4]);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (uVar2 != param_2[2]) {
        uVar3 = FUN_0c0f97ec(param_1,uVar2);
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
        FUN_0c0f9cc8(param_1,uVar2);
        goto LAB_0c1495ae;
      }
      param_2 = (int *)*param_2;
    } while (param_2 != (int *)0x0);
  }
  return 0;
}


