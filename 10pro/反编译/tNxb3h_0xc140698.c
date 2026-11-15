// tNxb3h @ 0xc140698  (FUN_0c3a2658)

uint tNxb3h(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_2 + 0x94) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c136520();
  }
  iVar2 = func_0x0c136504(1);
  if (0 < iVar2) {
    uVar1 = iVar2 * 0xc4 + uVar1;
  }
  uVar3 = 0xffff;
  if (uVar1 < 0x10000) {
    uVar3 = uVar1;
  }
  return uVar3;
}


