// FUN_0c221a60 @ 0xc221a60  (thumb)

int FUN_0c221a60(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 << 0x19 < 0) {
    iVar1 = FUN_0c0e609c(&uStack_18,0x440);
  }
  else {
    iVar1 = FUN_0c0e609c(&uStack_18,0x400);
  }
  if (iVar1 == 0) {
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    return 0;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}


