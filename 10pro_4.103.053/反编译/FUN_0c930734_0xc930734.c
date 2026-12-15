// FUN_0c930734 @ 0xc930734  (thumb)

uint FUN_0c930734(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    iVar4 = 1000;
    do {
      iVar3 = (*pcRam2011b014)(0x2011affc);
      if (param_2 <= iVar3) break;
      FUN_0ca545cc(1000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar2 = uRam2011affc;
  if (uRam2011affc != 0) {
    uVar1 = (*pcRam2011b020)(0x2011affc,param_1,param_2,pcRam2011b020,param_4);
    uVar2 = (uint)uVar1;
  }
  return uVar2;
}


