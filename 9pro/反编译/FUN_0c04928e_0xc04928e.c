//  @ 0xc04928e  (thumb)

int FUN_0c04928e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  puVar1 = (undefined4 *)func_0x0c071140(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = func_0x0c069dfc(iVar3 + 4);
    if (iVar2 < 0) {
      func_0x0c0707a4(puVar1);
    }
    else {
      func_0x0c064c94(puVar1 + 2);
      func_0x0c45ba94(puVar1 + 6,0);
      puVar1[9] = *(undefined4 *)(iVar3 + 0x1c);
      *puVar1 = *(undefined4 *)(iVar3 + 0x14);
      puVar1[1] = (undefined4 *)(iVar3 + 0x14);
      *(undefined4 **)(*(int *)(iVar3 + 0x14) + 4) = puVar1;
      *(undefined4 **)(iVar3 + 0x14) = puVar1;
      func_0x0c069e8c(iVar3 + 4);
      *(undefined4 **)(param_1 + 0x14) = puVar1;
    }
  }
  return iVar2;
}


