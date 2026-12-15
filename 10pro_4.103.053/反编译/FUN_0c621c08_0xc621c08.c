// FUN_0c621c08 @ 0xc621c08  (thumb)

void FUN_0c621c08(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (((puVar3 != (undefined4 *)0x0) && (uVar1 = func_0x0c596428(param_2), uVar1 < 2)) &&
     (puVar2 = (undefined4 *)func_0x0c596660(8), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = *puVar3;
    puVar2[1] = uVar1;
    (*(code *)0x1c05f925)(0xc621b1d);
    return;
  }
  return;
}


