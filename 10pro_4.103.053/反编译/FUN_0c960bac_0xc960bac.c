// FUN_0c960bac @ 0xc960bac  (thumb)

undefined4 FUN_0c960bac(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced1f4,0x5e4,0);
  }
  else if (*param_1 == 0xe) {
    iVar3 = *(int *)(param_3 + 8);
    iVar1 = *(int *)(param_3 + 0xc);
    iVar2 = *(int *)(param_3 + 0x10);
    param_1[0x16] = *(int *)(param_3 + 4);
    param_1[0x17] = iVar3;
    param_1[0x18] = iVar1;
    param_1[0x19] = iVar2;
    return 0;
  }
  return 0xffffffea;
}


