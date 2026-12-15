// FUN_0c4baa78 @ 0xc4baa78  (thumb)

void FUN_0c4baa78(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 uStack_18;
  
  piVar2 = *(int **)(param_1 + 4);
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (param_2 != 5) {
    return;
  }
  if (piVar2 != (int *)0x0) {
    uStack_18 = 0xffffffffffffffff;
    (**(code **)(*piVar2 + 0xb4))(piVar2,&uStack_18);
  }
  puVar1 = (undefined4 *)FUN_0c9c1e84(0xc,0x2ce1343c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c45f594(2,0x2cbc6670,0x2cc1e2c0);
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = *puVar3;
    puVar1[2] = puVar3[2];
    puVar1[1] = puVar3[1];
    FUN_0c3a0d9c(*puVar3,0xc4ba9dd,puVar1);
  }
  FUN_0c9c1e9c(puVar3,0xc);
  return;
}


