// FUN_0c10a668 @ 0xc10a668  (thumb)

undefined4 FUN_0c10a668(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0c10a5e8();
  *piVar1 = 0;
  piVar1[1] = (int)&UNK_0c18b0f9;
  iVar2 = FUN_0c06a4bc();
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    uVar3 = FUN_0c100038(param_1,0,0);
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


