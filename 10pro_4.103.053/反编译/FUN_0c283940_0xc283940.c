// FUN_0c283940 @ 0xc283940  (thumb)

int FUN_0c283940(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (param_2 == 0) {
      FUN_0ca57f88(0);
      return -0x16;
    }
    if (param_3 == 0) {
      iVar2 = FUN_0c33b28c(*param_1,param_2,0xffffffff,param_4,param_4);
      FUN_0ca57f88(0);
      return iVar2;
    }
    puVar1 = (undefined4 *)ps_record_2(0x6c,1);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -0xc;
    }
    else {
      puVar3 = (undefined4 *)param_1[3];
      puVar1[3] = param_2;
      puVar1[7] = param_1;
      puVar1[6] = param_3;
      puVar1[2] = param_4;
      *puVar1 = 2;
      puVar1[0x19] = param_1 + 2;
      puVar1[0x1a] = puVar3;
      *puVar3 = puVar1 + 0x19;
      param_1[3] = puVar1 + 0x19;
      iVar2 = FUN_0c27e734(param_1[1],puVar1 + 8,0xc283671,0xc2832c1);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  FUN_0ca57f88(puVar1);
  return iVar2;
}


