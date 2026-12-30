// FUN_0c60cc34 @ 0xc60cc34  (thumb)

void FUN_0c60cc34(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c608f9c(param_1,param_3);
  if (iVar1 == 0) {
    FUN_0c60b864(param_1,0x2cc04a30,0x2cc04a1c);
  }
  if (*param_2 != 0) {
    piVar3 = param_2 + 2;
    do {
      iVar1 = piVar3[-1];
      if (iVar1 == 0) {
        FUN_0c609f3c(param_1);
      }
      else {
        if (0 < (int)param_3) {
          uVar2 = 0;
          do {
            uVar2 = uVar2 + 1;
            FUN_0c609338(param_1,-param_3);
          } while (param_3 != uVar2);
          iVar1 = piVar3[-1];
        }
        FUN_0c609eb4(param_1,iVar1,param_3);
      }
      FUN_0c60a6d8(param_1,-2 - param_3,piVar3[-2]);
      iVar1 = *piVar3;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
  }
  FUN_0c6090bc(param_1,~param_3);
  return;
}


