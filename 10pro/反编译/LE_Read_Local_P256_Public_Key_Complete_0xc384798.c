// LE_Read_Local_P256_Public_Key_Complete @ 0xc384798  (FUN_0c3a2658)

void LE_Read_Local_P256_Public_Key_Complete(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  
  param_1[6] = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x66c);
  iVar2 = *(int *)(*param_1 + -0xc);
  puVar3 = (undefined8 *)((int)param_1 + iVar2 + 0x660);
  iVar2 = func_0x0c1110fc(*(undefined4 *)((int)param_1 + iVar2 + 0xc),param_1 + 5,8,puVar3,*puVar3);
  if (iVar2 != 8) {
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar1);
  }
  return;
}


