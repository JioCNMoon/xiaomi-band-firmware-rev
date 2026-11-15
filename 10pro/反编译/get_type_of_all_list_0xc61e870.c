// get_type_of_all_list @ 0xc61e870  (FUN_0c3a2658)

int get_type_of_all_list(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(byte *)(param_2 + 2);
  if (uVar3 == 0x45) {
    iVar4 = *(int *)(*param_2 + 0x18);
    if (iVar4 == 0) {
      return iRam2cd4780c;
    }
  }
  else if ((uVar3 != 0x47) || (iVar4 = *(int *)(*param_2 + 0xc), iVar4 == 0)) {
    return *(int *)(((uVar3 & 0xf) + 1) * 4 + 0x2cd477f4);
  }
  uVar1 = func_0x0c61d7cc(param_1,0x2cc049e4);
  piVar2 = (int *)func_0x0c61dd08(iVar4,uVar1);
  if ((*(byte *)(piVar2 + 2) & 0xf) != 4) {
    return *(int *)(((*(byte *)(param_2 + 2) & 0xf) + 1) * 4 + 0x2cd477f4);
  }
  return *piVar2 + 0x10;
}


