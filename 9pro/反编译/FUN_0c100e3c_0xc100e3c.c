// FUN_0c100e3c @ 0xc100e3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c100e3c(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = *(uint **)(param_1 + 4);
  for (; param_3 != 0; param_3 = param_3 - uVar4) {
    uVar2 = *puVar3;
    if (uVar2 == 0) {
      iVar1 = FUN_0c10aa68(puVar3);
      if (iVar1 == -1) {
        FUN_0c100e20(param_1,_FUN_0c100e9c);
      }
      *puVar3 = *puVar3 + 1;
      uVar2 = puVar3[1] - 1;
      puVar3[1] = uVar2;
    }
    uVar4 = *puVar3;
    if (param_3 <= *puVar3) {
      uVar4 = param_3;
    }
    func_0x0c4349f0(param_2,puVar3[1],uVar4,uVar2,param_4);
    param_2 = param_2 + uVar4;
    *puVar3 = *puVar3 - uVar4;
    puVar3[1] = puVar3[1] + uVar4;
  }
  return;
}


