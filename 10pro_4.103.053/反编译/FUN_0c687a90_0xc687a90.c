// FUN_0c687a90 @ 0xc687a90  (thumb)

void FUN_0c687a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  FUN_0c878c2c(param_2,1);
  if ((iRam201081c4 != 0) && (iVar2 = *(int *)(iRam201081c4 + 4), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x20) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    FUN_0ca46938(auStack_30,0x10,0x2ccb3144,param_4);
    uVar1 = FUN_0c65f050(param_1,auStack_30,3,0xfffffffc,0,0);
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
    func_0x0c597290(uVar1,3,0xffffffff,2);
    iVar2 = *(int *)(iRam201081c4 + 4);
    if (*(int *)(iVar2 + 0x1c) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    FUN_0ca46938(auStack_30,0x10,0x2ccb3144,param_3);
    uVar1 = FUN_0c65f050(param_1,auStack_30,3,0xfffffffc,0,0);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    func_0x0c597290(uVar1,3,0xffffffff,0x7f);
  }
  return;
}


