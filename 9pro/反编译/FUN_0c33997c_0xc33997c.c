// FUN_0c33997c @ 0xc33997c  (thumb)

int FUN_0c33997c(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined2 *)(puVar1 + 2) = param_2;
    *puVar1 = param_3;
    puVar1[1] = param_4;
    *param_1 = (int)puVar1;
    iVar2 = FUN_0c09321c(param_1,&UNK_0c3b931d,&UNK_0c3b917f);
    if (iVar2 != 0) {
      *param_1 = 0;
      FUN_0c070790(puVar1);
    }
  }
  return iVar2;
}


