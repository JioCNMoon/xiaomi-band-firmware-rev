// FUN_0c1c245c @ 0xc1c245c  (thumb)

void FUN_0c1c245c(undefined4 param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0c1d7994(param_1,&UNK_0c240b6f);
  if (iVar2 == 0) {
    sVar1 = FUN_0c1bbcc8(param_1);
  }
  else {
    sVar1 = -(short)*(undefined4 *)(iVar2 + 0x28);
  }
  *param_2 = sVar1;
  iVar2 = FUN_0c1d7994(param_1,&UNK_0c2424a1);
  if (iVar2 == 0) {
    sVar1 = FUN_0c1bbd02(param_1);
  }
  else {
    sVar1 = -(short)*(undefined4 *)(iVar2 + 0x28);
  }
  param_2[1] = sVar1;
  return;
}


