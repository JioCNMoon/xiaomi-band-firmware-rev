// FUN_0c3a9ad0 @ 0xc3a9ad0  (thumb)

undefined4 FUN_0c3a9ad0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c3a7c48(param_1 + 0x34);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3a540c(3,0x2cc0c24c,0x2cc0c2a0,0x124,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}


