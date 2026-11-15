// FUN_0c27bca8 @ 0xc27bca8  (FUN_0c3a2658)

undefined4 FUN_0c27bca8(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  if (param_2[2] == 0) {
    bVar1 = *(byte *)(param_2 + 1);
    if (bVar1 == 0x2d) {
      param_4 = *(int **)(param_3 + 0x110);
    }
    else if (bVar1 < 0x2e) {
      if (bVar1 != 0xb) {
        if (bVar1 != 0x2b) goto joined_r0x0c27bd44;
        param_4 = *(int **)(param_3 + 0xc);
        if (param_4 != (int *)0x0) {
          param_4 = (int *)*param_4;
        }
      }
    }
    else if ((bVar1 != 0x42) || (param_4 = *(int **)(param_3 + 0x44), (int)param_4 < 0)) {
joined_r0x0c27bd44:
      if (param_5 != '\0') {
        func_0x0c254ea8(param_1,0x2cb4cb5c,*param_2);
        return 1;
      }
      return 1;
    }
    aiStack_1c[0] = (int)param_4;
    if (param_5 != '\0') {
LAB_0c27bcf4:
      func_0x0c254ea8(param_1,0x2cb4cb68,*param_2,aiStack_1c[0]);
      return 1;
    }
  }
  else {
    iVar2 = func_0x0c241658(*(undefined4 *)(param_3 + 0x10),param_2[2],aiStack_1c);
    if (iVar2 != 0) goto joined_r0x0c27bd44;
    if (param_5 != '\0') goto LAB_0c27bcf4;
    if (*(byte *)(param_2 + 1) - 0xf < 2) {
      func_0x0c254ea8(param_1,0x2cb4cb74);
      return 1;
    }
  }
  func_0x0c254ea8(param_1,0x2cb991f0);
  return 1;
}


