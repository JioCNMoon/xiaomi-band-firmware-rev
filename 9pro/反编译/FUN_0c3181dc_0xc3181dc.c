// FUN_0c3181dc @ 0xc3181dc  (thumb)

undefined4 * FUN_0c3181dc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(*piRam200d4edc + 8);
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = FUN_0c46a320(*puVar2), iVar1 != param_1))) {
    puVar2 = (undefined4 *)puVar2[-1];
  }
  return puVar2;
}


