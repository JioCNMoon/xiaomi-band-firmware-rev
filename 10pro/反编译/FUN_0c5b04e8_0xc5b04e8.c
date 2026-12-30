// FUN_0c5b04e8 @ 0xc5b04e8  (thumb)

void FUN_0c5b04e8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cbe99f0,0x2cbe9948,0x2cd3ef34,*(undefined4 *)(param_2 + 0x24));
  iVar1 = func_0x0c4c8d58(param_1,0);
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(param_2 + 0x24) & 0xff) - 2;
    if (uVar2 < 0x65) {
      uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cd3ed80);
    }
    else {
      uVar3 = 0;
    }
    FUN_0c130d20(4,0x2cbe9a10,0x2cbe9948,0x2cd3ef90,*(uint *)(param_2 + 0x24),uVar3);
    func_0x0c4c7fa0(iVar1,uVar3);
    func_0x0c4c9188(iVar1,2,0,0x8c);
    func_0x0c4c81b8(iVar1,0xff);
    func_0x0c4c8090(iVar1);
  }
  return;
}


