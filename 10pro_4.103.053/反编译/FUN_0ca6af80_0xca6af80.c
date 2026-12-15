// FUN_0ca6af80 @ 0xca6af80  (thumb)

uint FUN_0ca6af80(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 != (int *)0x0) {
    do {
      uVar4 = 0;
LAB_0ca6af8e:
      while (cVar1 = (char)param_2[1], cVar1 == '\x02') {
        uVar2 = FUN_0ca6657c(param_1);
        uVar4 = FUN_0ca0f658(uVar2,param_2[2],param_2[3]);
LAB_0ca6affe:
        param_2 = (int *)*param_2;
        if (param_2 == (int *)0x0) {
          return uVar4;
        }
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      if (cVar1 != '\x03') {
        if (cVar1 != '\x01') {
          return 0xffffffea;
        }
        uVar2 = FUN_0ca6657c(param_1);
        FUN_0ca0f7a0(uVar2,param_2[2]);
        param_2 = (int *)*param_2;
        if (param_2 == (int *)0x0) {
          return uVar4;
        }
        goto LAB_0ca6af8e;
      }
      uVar2 = FUN_0ca6657c(param_1);
      FUN_0ca0f7a0(uVar2,param_2[2]);
      uVar3 = FUN_0ca283d4(uVar2,param_2 + 5,param_2[3],param_2[4]);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (uVar3 != param_2[2]) {
        uVar4 = FUN_0ca0f658(uVar2,uVar3);
        uVar4 = uVar4 & (int)uVar4 >> 0x1f;
        FUN_0ca0f7a0(uVar2,uVar3);
        goto LAB_0ca6affe;
      }
      param_2 = (int *)*param_2;
    } while (param_2 != (int *)0x0);
  }
  return 0;
}


