// FUN_0caee0cc @ 0xcaee0cc  (thumb)

int FUN_0caee0cc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x4f);
    iVar2 = -1;
  }
  else {
    *param_1 = *param_1 + 1;
    iVar2 = FUN_0caee638(param_1[3],param_1[4],param_1[5],param_1[0x24],param_1[0x25],param_1[0x26],
                         param_1[0x12],param_1[0x13],param_1[0x14]);
    if (iVar2 == 0) {
      iVar2 = FUN_0caee638(param_1[3],param_1[4],param_1[5],param_1[0x27],param_1[0x28],
                           param_1[0x29],param_1[0x30],param_1[0x31],param_1[0x32]);
      if (iVar2 == 0) {
        piVar3 = param_1 + 0x15;
        iVar2 = FUN_0caee6f8(param_1[0x30],param_1[0x31],param_1[0x32],param_1[3],param_1[4],
                             param_1[5],*piVar3,param_1[0x16],param_1[0x17]);
        if (iVar2 == 0) {
          iVar2 = FUN_0caee4d0(*piVar3,param_1[0x16],param_1[0x17],param_1[9],param_1[10],
                               param_1[0xb],*piVar3,param_1[0x16],param_1[0x17]);
          if (iVar2 == 0) {
            return 0;
          }
          uVar1 = 0x5a;
        }
        else {
          uVar1 = 0x58;
        }
      }
      else {
        uVar1 = 0x56;
      }
    }
    else {
      uVar1 = 0x54;
    }
    FUN_0caed17c(2,iVar2,uVar1);
  }
  return iVar2;
}


