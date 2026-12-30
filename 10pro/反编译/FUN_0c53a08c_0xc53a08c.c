// FUN_0c53a08c @ 0xc53a08c  (thumb)

undefined4 FUN_0c53a08c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20119b44;
  if (param_4 == 0) {
    uVar2 = 0x2cbcce18;
  }
  else {
    if (*(char *)(param_3 + 2) != '\x01') {
      return 0;
    }
    *(uint *)(param_4 + 0x10) = (uint)*(byte *)(param_2 + 4);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
      *(undefined4 *)(param_4 + 0x2c) = 0;
    }
    else {
      iVar1 = FUN_0c9d6b50(iVar1,param_1,*param_3);
      *(int *)(param_4 + 0x2c) = iVar1;
      if (iVar1 != 0) {
        FUN_0c5399dc(param_1,*param_2,*param_3,param_4 + 8);
        uVar2 = *(undefined4 *)
                 (*(int *)(*(int *)(param_4 + 0x2c) + 0x10) + *(int *)(param_4 + 0x10) * 4);
        *(undefined4 *)(param_4 + 0x20) = *param_3;
        *(undefined4 *)(param_4 + 0x24) = uVar2;
        *(undefined1 *)(param_4 + 0x18) = 0;
        *(undefined4 *)(param_4 + 0x1c) = 0;
        FUN_0c539bac(param_4,param_1,param_4 + 0x18);
        return 0;
      }
    }
    uVar2 = 0x2cbcce24;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f694,uVar2);
  return 0;
}


