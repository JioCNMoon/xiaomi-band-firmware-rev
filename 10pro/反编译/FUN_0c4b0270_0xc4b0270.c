// FUN_0c4b0270 @ 0xc4b0270  (thumb)

void FUN_0c4b0270(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c4caffc(param_1,0);
  func_0x0c4c80e8(uVar1,0x200007d1);
  func_0x0c4c8ef0(uVar1,param_2,0xe,0,10);
  func_0x0c4c93c0(param_1,100,0);
  if ((*param_3 == 0x22) && (iVar2 = FUN_0c125c38(0x2cbaed58), iVar2 != 0)) {
    uVar1 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar1,0x2010ce5c,0x66,0);
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c9490(uVar1,iVar2);
    func_0x0c4c8ef0(uVar1,param_2,0xe,0,8);
  }
  return;
}


