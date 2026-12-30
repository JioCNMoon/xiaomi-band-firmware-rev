// FUN_0c756e00 @ 0xc756e00  (thumb)

void FUN_0c756e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (puVar1 = (undefined4 *)FUN_0c756ac4(param_3), puVar1 != (undefined4 *)0x0))
  {
    puVar2 = (undefined4 *)ctrl_data_init(0x28);
    func_0x0c4c8980(puVar2,0,0x28);
    uVar3 = puVar1[1];
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    FUN_0c779c3c(puVar2);
  }
  status_init(param_3);
  return;
}


