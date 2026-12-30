// FUN_0c12a67c @ 0xc12a67c  (thumb)

undefined4 FUN_0c12a67c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_2 < 0)) {
    FUN_0c124180(0x2cb29ef4,0x4e,0);
  }
  else {
    iVar1 = func_0x0c4c85b0(param_3);
    iVar2 = screen_init(iVar1 + 0x18);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = param_2;
      *(undefined4 *)(iVar2 + 0x10) = param_5;
      *(undefined4 *)(iVar2 + 0xc) = param_4;
      *(undefined1 *)(iVar2 + 4) = 3;
      FUN_0c130ab8(iVar2 + 0x14,param_3,iVar1 + 1);
      FUN_0c12a618(param_1,iVar2);
      return 0;
    }
  }
  return 0xc;
}


