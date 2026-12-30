// FUN_0c4b877c @ 0xc4b877c  (thumb)

int FUN_0c4b877c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c4cdc74(param_3);
  uVar2 = FUN_0c125c38();
  uVar1 = FUN_0c4b80a8(param_3);
  if (param_2 == 0) {
    param_2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(param_2,0x5c);
    func_0x0c4c8830(param_2,2,0);
    FUN_0c3ff898(param_2,0x2010cec8,0xff,0);
    func_0x0c4c8bf8(param_2,1);
    iVar3 = func_0x0c4c9448(param_2,0,0x5a);
    func_0x0c4c80e8(param_2,*(undefined4 *)(iVar3 + 0xc));
  }
  func_0x0c4c8a70(param_2,uVar1,0);
  func_0x0c4c9490(param_2,uVar2);
  return param_2;
}


