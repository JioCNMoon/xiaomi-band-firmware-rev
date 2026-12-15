// FUN_0c315bd2 @ 0xc315bd2  (thumb)

void FUN_0c315bd2(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bStack_35;
  int iStack_34;
  char acStack_30 [32];
  
  param_1[1] = param_4;
  iStack_34 = FUN_0c315d78();
  puVar1 = (undefined4 *)FUN_0c315cf4(param_1,0x54);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c315d88(param_1);
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  *puVar1 = 0xc31504d;
  puVar1[1] = 0xc315339;
  puVar1[0xe] = 0;
  puVar1[2] = 0xc315499;
  puVar1[3] = 0xc315415;
  puVar1[0x10] = 0;
  puVar1[4] = 0xc3151cd;
  puVar1[5] = 0xc31517d;
  puVar1[0xd] = 0;
  puVar1[6] = 0xc315561;
  puVar1[7] = 0xc315701;
  puVar1[0xf] = 0;
  puVar1[8] = 0xc315965;
  puVar1[9] = 0xc31521d;
  puVar1[0xc] = 1000000000;
  puVar1[10] = 0xc315309;
  puVar1[0xb] = iStack_34;
  puVar1[0x13] = 0x54;
  param_1[1] = (int)puVar1;
  func_0x0c596e18(acStack_30,0,0x1e);
  iVar2 = FUN_0ca3ffd0(0x2cbf6028);
  if (((iVar2 != 0) && (iVar3 = func_0x0c5975d8(), iVar3 + 1U < 0x1f)) &&
     (FUN_0ca4ee20(acStack_30,iVar2,0x1e), acStack_30[0] != '\0')) {
    bStack_35 = 0x78;
    iVar2 = FUN_0ca46c20(acStack_30,0x2cbf6030,&iStack_34,&bStack_35);
    if (0 < iVar2) {
      if ((bStack_35 & 0xdf) == 0x4d) {
        iStack_34 = iStack_34 * 1000;
      }
      puVar1[0xb] = iStack_34 * 1000;
    }
  }
  return;
}


