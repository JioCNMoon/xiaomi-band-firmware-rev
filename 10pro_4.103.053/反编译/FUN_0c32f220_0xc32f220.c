// FUN_0c32f220 @ 0xc32f220  (thumb)

undefined4 FUN_0c32f220(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0ca2ada4(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  return 0xfffffffe;
}


