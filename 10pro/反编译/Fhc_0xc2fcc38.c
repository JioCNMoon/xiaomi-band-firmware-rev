// Fhc @ 0xc2fcc38  (thumb)

void Fhc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  iVar1 = FUN_0c2e935c(uRam20104634,&UNK_0c3bcbbd,param_1);
  if (iVar1 != 0) {
    uStack_18 = *param_1;
    uStack_14 = *(undefined2 *)(param_1 + 1);
    new_list(&uStack_18,param_2);
  }
  return;
}


