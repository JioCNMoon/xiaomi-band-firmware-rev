// FUN_0c64e3f0 @ 0xc64e3f0  (thumb)

void FUN_0c64e3f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_0c2e8f98(param_2);
  uVar3 = param_3 + 3;
  uVar4 = uVar3 & 0xffff;
  FUN_0c130d20(6,0x2cc152d8,0x2cc10980,0x2cd4b054,uVar1,uVar3);
  iVar2 = FUN_0c64a508(param_2,uVar4);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cc14554,0x2cc10980,0x2cd4b054,uVar1,uVar3);
  }
  uVar1 = FUN_0c64a3cc(param_2,1);
  FUN_0c718124(uVar1,uVar4);
  FUN_0c646b68(0x2d,param_2);
  return;
}


