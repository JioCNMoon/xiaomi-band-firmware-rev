// startGroup @ 0xc0c68b2  (thumb)

bool startGroup(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c076270(param_1,0x2cd1ab8c);
  if (iVar1 == 0) {
    FUN_0c0a9fa0(2,0x2cb8b7fc,0xd6,0x2cd1aae4,0x2cb8b844);
  }
  uVar2 = FUN_0c07c5e0(*(undefined4 *)(param_1 + 0x34));
  if (uVar2 <= param_2) {
    FUN_0c0a9fa0(3,0x2cb8b7fc,0xdb,0x2cd1aae4,0x2cb4febc);
  }
  else {
    uVar3 = FUN_0c07c548(*(undefined4 *)(param_1 + 0x34),param_2);
    FUN_0c0c6384(uVar3,param_5);
    func_0x0c0c7dd0(param_1,0x2d,0);
  }
  return uVar2 > param_2;
}


