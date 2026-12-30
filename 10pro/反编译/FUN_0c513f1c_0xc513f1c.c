// FUN_0c513f1c @ 0xc513f1c  (thumb)

void FUN_0c513f1c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c4dd29c();
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      func_0x0c4c81e0(param_2,0);
      iVar3 = iVar3 + 1;
      FUN_0c513e60();
    } while (iVar1 != iVar3);
  }
  FUN_0c514edc(*param_2,param_2);
  func_0x0c4c8960(param_2,0x40000);
  func_0x0c4c91b0(param_2,0x1000);
  uVar2 = FUN_0c513a24(param_2);
  func_0x0c4c9550(uVar2,1);
  func_0x0c4c91b0(uVar2,2);
  FUN_0c513c50(uVar2,0x5a);
  FUN_0c5157dc(param_2);
  return;
}


