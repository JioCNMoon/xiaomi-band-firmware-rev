// FUN_0c257d68 @ 0xc257d68  (thumb)

void FUN_0c257d68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = param_1;
  iVar1 = FUN_0c2e6c74();
  if (iVar1 == 0) {
    uVar3 = 0x2c6b0853;
  }
  else {
    uVar3 = 0x2c6b084e;
  }
  FUN_0c068350(param_2,0x14,uVar3,param_1,param_1,uVar2);
  uVar2 = FUN_0c0645e0(0x2c6b0858);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}


