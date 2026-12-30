// FUN_0c2cd008 @ 0xc2cd008  (FUN_0c3a2658)

int FUN_0c2cd008(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < 3) {
    iVar1 = FUN_0c138fcc(1,0x14);
    if (param_2 == 0) {
      param_2 = 0x276855;
    }
    *(int *)(iVar1 + 8) = param_2;
    *(uint *)(iVar1 + 0xc) = param_1;
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  *puVar2 = 0x16;
  return 0;
}


