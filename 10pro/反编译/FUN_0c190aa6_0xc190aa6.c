// FUN_0c190aa6 @ 0xc190aa6  (FUN_0c3a2658)

int FUN_0c190aa6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_r12;
  
  if (*(int *)(in_r12 + 0x3c) == 0) {
    uVar2 = *(uint *)(in_r12 + 0x5c);
    iVar3 = (uVar2 >> 3) + 1;
    iVar1 = func_0x0c186f58(param_2,iVar3);
    if ((((iVar1 == 0) && (iVar1 = func_0x0c184d0c(param_2,(iVar3 * 8 - uVar2) + -1), iVar1 == 0))
        && (iVar1 = func_0x0c184994(param_2,uVar2,1), iVar1 == 0)) &&
       (((iVar1 = func_0x0c184994(param_2,0,0), iVar1 == 0 &&
         (iVar1 = func_0x0c184994(param_2,1,0), iVar1 == 0)) && (uVar2 == 0xfe)))) {
      iVar1 = func_0x0c184994(param_2,2,0);
    }
  }
  else {
    iVar1 = func_0x0c187008(param_2,1,in_r12 + 0x4c,param_3,param_4);
    if (iVar1 == -0xe) {
      iVar1 = -0x4d00;
    }
  }
  return iVar1;
}


