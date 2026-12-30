// FUN_0c4d8128 @ 0xc4d8128  (thumb)

void FUN_0c4d8128(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  if ((iVar1 == 7) && (iRam20114bb0 == 0)) {
    FUN_0c130d20(6,0x2cbb8980,0x2cb7aa24,0x2cd2a340);
    iVar1 = func_0x0c4c81e0(uVar2,0);
    chartDataSetsParse();
    func_0x0c4c8628(iVar1,0x150,0x1e0);
    func_0x0c4c9188(iVar1,9,0,0);
    uVar2 = func_0x0c4c8d58(iVar1,0);
    uVar3 = func_0x0c4c8d58(iVar1,0);
    iVar4 = func_0x0c4c8d58(iVar1,0);
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
    func_0x0c4c8960(iVar4,2);
    func_0x0c4c83f0(iVar4,&UNK_0c59e259,0,uVar3);
    FUN_0c4d7ea0(uVar3,iVar4);
    iRam20114bb0 = iVar1;
    if (iRam20114bb4 == 0) {
      iRam20114bb4 = func_0x0c4c7ed0(&UNK_0c597e49,2000,uRam20114bac);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20114bb4);
    }
  }
  return;
}


