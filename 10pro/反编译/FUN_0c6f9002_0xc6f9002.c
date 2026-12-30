// FUN_0c6f9002 @ 0xc6f9002  (thumb)

int FUN_0c6f9002(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  *param_2 = 0;
  uVar1 = FUN_0c6fe948(0,0x10,param_3,param_4,param_4);
  if ((param_1 != 0) || (param_1 = FUN_0c6f9e94(param_4), param_1 != 0)) {
    uVar2 = func_0x0c4c85b0(uVar1);
    uVar2 = (uVar2 & 1) + ((int)uVar2 >> 1);
    if (uVar2 < param_4) {
      iVar3 = param_4 - uVar2;
      *param_2 = *param_2 + iVar3;
      func_0x0c4c8980(param_1,0);
    }
    else {
      iVar3 = 0;
    }
    FUN_0c6f8fb4(uVar1,param_1 + iVar3,param_2);
    FUN_0c6f9ea0(uVar1);
  }
  return param_1;
}


