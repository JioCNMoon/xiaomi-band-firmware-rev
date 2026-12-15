// FUN_0c39a110 @ 0xc39a110  (thumb)

undefined2 FUN_0c39a110(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)*param_1;
  *param_1 = puVar2 + 1;
  uVar1 = *puVar2;
  *param_1 = puVar2 + 2;
  return CONCAT11(puVar2[1],uVar1);
}


