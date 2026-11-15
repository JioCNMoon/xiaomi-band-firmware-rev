//  @ 0xc356ecc  (thumb)

bool FUN_0c356ecc(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  if (puVar1 != puVar2) {
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
  }
  else {
    func_0x0c06b0e8(4,0x2c70aaf1,0x2c67b27d,0x2c6e0a4e,0);
  }
  return puVar1 != puVar2;
}


