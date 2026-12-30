// FUN_0c457874 @ 0xc457874  (thumb)

undefined4 *
FUN_0c457874(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c07112c(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[0xc] = 0xc116495;
    puVar1[0xd] = param_2;
    *param_1 = puVar1;
    FUN_0c09321c(param_1,&UNK_0c112721,&UNK_0c1132ad,0xc116495,param_4);
  }
  return puVar1;
}


