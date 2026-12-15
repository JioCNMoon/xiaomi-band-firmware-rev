// FUN_0c2d9090 @ 0xc2d9090  (thumb)

undefined4
FUN_0c2d9090(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,char param_5)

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
        if (bVar1 != 0x2b) goto joined_r0x0c2d912c;
        param_4 = *(int **)(param_3 + 0xc);
        if (param_4 != (int *)0x0) {
          param_4 = (int *)*param_4;
        }
      }
    }
    else if ((bVar1 != 0x42) || (param_4 = *(int **)(param_3 + 0x44), (int)param_4 < 0)) {
joined_r0x0c2d912c:
      if (param_5 != '\0') {
        FUN_0c2b221c(param_1,0x2cbf4228,*param_2);
        return 1;
      }
      return 1;
    }
    aiStack_1c[0] = (int)param_4;
    if (param_5 != '\0') {
LAB_0c2d90dc:
      FUN_0c2b221c(param_1,0x2cbf4234,*param_2,aiStack_1c[0]);
      return 1;
    }
  }
  else {
    iVar2 = FUN_0c29ec84(*(undefined4 *)(param_3 + 0x10),param_2[2],aiStack_1c);
    if (iVar2 != 0) goto joined_r0x0c2d912c;
    if (param_5 != '\0') goto LAB_0c2d90dc;
    if (*(byte *)(param_2 + 1) - 0xf < 2) {
      FUN_0c2b221c(param_1,0x2cbf4240);
      return 1;
    }
  }
  FUN_0c2b221c(param_1,0x2ccb3144);
  return 1;
}


