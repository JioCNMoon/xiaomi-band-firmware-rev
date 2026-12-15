// FUN_0c972480 @ 0xc972480  (thumb)

undefined4 FUN_0c972480(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0xffffffea;
  }
  if (*param_1 == 0x2b) {
    iVar1 = func_0x0c595e30(param_3,0x2ce0eccc,0x60,param_3,param_4);
    *(undefined4 *)(iVar1 + 0x1c) = 0x28;
    *(undefined4 *)(iVar1 + 0x14) = 200000;
    *(undefined4 *)(iVar1 + 0x18) = 0x28;
    *(undefined4 *)(iVar1 + 0x10) = 1000;
    return 0;
  }
  return 0xffffffea;
}


