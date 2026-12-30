// eKYh @ 0xc2d16f4  (thumb)

undefined4 eKYh(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c112ae8(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  return 0xfffffffe;
}


