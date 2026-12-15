// FUN_0c651e50 @ 0xc651e50  (thumb)

void FUN_0c651e50(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x818);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    puVar1[1] = *param_1;
    puVar1[2] = uVar2;
    *puVar1 = param_2;
  }
  return;
}


