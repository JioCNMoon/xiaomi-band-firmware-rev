// FUN_0c37a828 @ 0xc37a828  (thumb)

undefined4 FUN_0c37a828(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (*(int *)(param_1 + 100) + 0x1a) * 4;
  iVar1 = FUN_0c36f068(6,1,iVar3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda3218,0x26);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c595e30(iVar1 + 0xc,param_1,iVar3);
    FUN_0c37afe0(param_1,param_2);
    uVar2 = FUN_0c36e3fc(iVar1);
    FUN_0c36f0a4(iVar1);
  }
  return uVar2;
}


