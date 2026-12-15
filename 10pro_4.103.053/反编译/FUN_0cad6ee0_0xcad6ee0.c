// FUN_0cad6ee0 @ 0xcad6ee0  (thumb)

int FUN_0cad6ee0(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  switch(param_1) {
  case 1:
    if (param_2 < 0x15) {
      return 0x40f00000;
    }
    iVar3 = 0x41100000;
    iVar5 = 0x41380000;
    bVar1 = param_2 + -0x1f < 0;
    break;
  case 2:
    if (param_2 < 0x1f) {
      return 0x41000000;
    }
    iVar5 = 0x41500000;
    iVar4 = 0x41180000;
    bVar2 = SBORROW4(param_2,0x32);
    iVar3 = param_2 + -0x32;
    bVar1 = param_2 == 0x32;
    goto code_r0x0cad6efc;
  case 3:
    iVar3 = 0x40e00000;
    iVar5 = 0x41100000;
    bVar1 = param_2 + -0x1f < 0;
    break;
  case 4:
    iVar5 = 0x41600000;
    iVar4 = 0x41400000;
    bVar2 = SBORROW4(param_2,0x28);
    iVar3 = param_2 + -0x28;
    bVar1 = param_2 == 0x28;
code_r0x0cad6efc:
    bVar2 = iVar3 < 0 == bVar2;
    return (uint)(!bVar1 && bVar2) * iVar5 + (uint)(bVar1 || !bVar2) * iVar4;
  default:
    iVar3 = 0x40c00000;
    iVar5 = 0x41000000;
    bVar1 = param_2 + -0x1f < 0;
  }
  bVar1 = bVar1 == SBORROW4(param_2,0x1f);
  return (uint)bVar1 * iVar5 + (uint)!bVar1 * iVar3;
}


