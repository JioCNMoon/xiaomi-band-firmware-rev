// FUN_0c603200 @ 0xc603200  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c603200(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_2 + 8);
  iVar3 = FUN_0c603830();
  iVar6 = *(int *)(param_1 + 0xa4);
  iVar5 = *(int *)(iVar3 + 0x84);
  iVar3 = FUN_0c603830();
  uVar2 = _FUN_0c603270;
  if (iVar5 != *(int *)(iVar3 + 0x84)) {
    FUN_0c130d20(4,0x2cbc6870,_FUN_0c603270,0x2cd465d0,param_4);
    return;
  }
  *(byte *)(iVar6 + 0x168) = bVar1;
  FUN_0c130d20(6,0x2cc03734,uVar2,0x2cd465d0,param_4);
  pcVar4 = *(code **)(iVar6 + 0x1c);
  if (pcVar4 != (code *)0x0) {
    iVar3 = (*pcVar4)(bVar1 ^ 1,iVar5);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c130d20(4,0x2cc035f0,_FUN_0c603270,0x2cd465d0,param_4);
    return;
  }
  FUN_0c130d20(4,0x2cc035d4,_FUN_0c603270,0x2cd465d0,param_4);
  return;
}


