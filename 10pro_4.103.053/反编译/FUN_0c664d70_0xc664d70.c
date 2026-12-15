// FUN_0c664d70 @ 0xc664d70  (thumb)

void FUN_0c664d70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iRam20106ea0 = param_1;
  iVar1 = FUN_0c9141f0(0x2cc59e70,0x2cc59e64);
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cc45658,0x2cc57734,0x2cdcbdfc,iVar1);
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc57734,0x2cdcbe18,0x2cc59e64,0);
    FUN_0c665cd8(param_1);
  }
  else {
    uVar3 = 0x2cc59e64;
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc57734,0x2cdcbe18,0x2cc59e64,iVar1);
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc57734,0x2cdcbde4,uVar3,iVar1);
    }
    else {
      iVar2 = FUN_0c9141f0(0x2cc59e70,0x2cc59e64);
      if (iVar2 - 1U < 0x10) {
        iVar2 = FUN_0c914678(0x2cc59e70,0x2cc59e64,param_1,0x10);
        if (0xf < iVar2 - 1U) {
          FUN_0ca4ef40(3,0,0x2cc456ac,0x2cc57734,0x2cdcbde4,uVar3,iVar1);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc45690,0x2cc57734,0x2cdcbde4,uVar3,iVar1);
      }
    }
  }
  FUN_0c8f7330(0xb,&UNK_0c664fc5,0);
  uRam20106e9c = FUN_0c8f7330(0x52,0xc664d15,0);
  return;
}


