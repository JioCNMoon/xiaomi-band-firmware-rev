// FUN_0c190aa0 @ 0xc190aa0  (thumb)

int FUN_0c190aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar2 = *(uint *)(param_1 + 0x5c);
      iVar3 = (uVar2 >> 3) + 1;
      iVar1 = FUN_0c186f58(param_2,iVar3);
      if ((((iVar1 == 0) && (iVar1 = FUN_0c184d0c(param_2,(iVar3 * 8 - uVar2) + -1), iVar1 == 0)) &&
          (iVar1 = FUN_0c184994(param_2,uVar2,1), iVar1 == 0)) &&
         (((iVar1 = FUN_0c184994(param_2,0,0), iVar1 == 0 &&
           (iVar1 = FUN_0c184994(param_2,1,0), iVar1 == 0)) && (uVar2 == 0xfe)))) {
        iVar1 = FUN_0c184994(param_2,2,0);
      }
    }
    else {
      iVar1 = FUN_0c187008(param_2,1,param_1 + 0x4c,param_3,param_4);
      if (iVar1 == -0xe) {
        iVar1 = -0x4d00;
      }
    }
    return iVar1;
  }
  return -0x4f80;
}


