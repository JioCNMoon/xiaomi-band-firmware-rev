// FUN_0c651e84 @ 0xc651e84  (thumb)

uint FUN_0c651e84(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc55914,0x2cdca964,param_1,param_3);
  }
  else {
    puVar2 = param_1;
    if (param_4 == 0) {
      puVar2 = (undefined4 *)0xe8;
    }
    uVar1 = SUB41(puVar2,0);
    if (param_4 != 0) {
      uVar1 = 0xe0;
    }
    uVar3 = param_3 + 4;
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    cVar4 = 0x3ff < uVar3;
    *(char *)((int)param_1 + 0xf) = (char)param_3;
    *(undefined1 *)(param_1 + 3) = uVar1;
    *(char *)((int)param_1 + 0xe) = (char)(param_3 >> 8);
    if (uVar3 < 0x401) {
      func_0x0c595e30(param_1 + 4);
      uVar3 = (*(code *)param_1[1])(param_1,param_1 + 3,uVar3,*param_1);
      if (cVar4 != '\0') {
        return uVar3 & (int)uVar3 >> 0x20;
      }
      return param_3;
    }
    FUN_0ca4ef40(3,0,0x2cc5593c,0x2cdca964,param_3);
  }
  return 0xffffffff;
}


