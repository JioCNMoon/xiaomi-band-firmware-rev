// FUN_0cb24b10 @ 0xcb24b10  (thumb)

undefined4 FUN_0cb24b10(int param_1,int *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    uVar1 = 0x81800c02;
  }
  else {
    iVar2 = *param_2;
    if ((iVar2 == 0) && (iVar2 = FUN_0cb29f90(0x38), iVar2 == 0)) {
      uVar1 = 0x81e00c03;
    }
    else {
      func_0x0cbbb510(iVar2 + 0x10,0,0x28);
      func_0x0cbbb510(iVar2,0x10);
      if (0xf < param_4) {
        param_4 = 0x10;
      }
      func_0x0cbbb388(iVar2 + 0x10,param_3,param_4);
      uVar1 = 0;
      *(uint *)(iVar2 + 0x34) = (uint)(*param_2 == 0);
      *param_2 = iVar2;
    }
  }
  return uVar1;
}


