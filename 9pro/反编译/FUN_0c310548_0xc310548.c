// FUN_0c310548 @ 0xc310548  (thumb)

void FUN_0c310548(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c071170(0xc);
  func_0x0c4349c0(puVar1,0,0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  *(undefined1 *)(puVar1 + 2) = param_3;
  FUN_0c30ef08(uRam200d4e84,&UNK_0c390e89,&UNK_0c390e89,puVar1,1);
  return;
}


