// FUN_0c22342c @ 0xc22342c  (thumb)

void FUN_0c22342c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200cb400;
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68e968,0x2c69cd8a,0x2c69e486);
  }
  else if ((((*(int *)(param_1 + 4) == 0x2c67306c) &&
            (*(char *)(*(int *)(param_1 + 0x18) + 8) != '\x02')) && (iRam200cb400 != 0)) &&
          (iVar2 = *(int *)(iRam200cb400 + 0x560), iVar2 != 0)) {
    FUN_0c06b0e8(3,0x2c69cd95,0x2c69cd8a,0x2c69e455,(int)sRam200a3954);
    FUN_0c1dca2a(iVar2,(int)sRam200a3954);
    FUN_0c220ec0(iVar2,iVar1 + 0x570);
  }
  return;
}


