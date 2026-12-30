// FUN_0c60dd60 @ 0xc60dd60  (thumb)

void FUN_0c60dd60(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_38 [2];
  undefined1 uStack_30;
  uint uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  
  uVar3 = param_2 << 7;
  uVar2 = param_4 + (uint)(0xffff0000 < param_3);
  if (uVar2 == 0 && (0x1ffff < param_3 + 0xffff) <= uVar2) {
    FUN_0c60d9bc(param_1,uVar3 | (param_3 + 0xffff) * 0x8000 | 1);
    return;
  }
  uStack_20 = 3;
  uStack_30 = 2;
  auStack_38[0] = param_3;
  uStack_28 = param_3;
  iStack_24 = param_4;
  iVar1 = FUN_0c60d078(param_1,auStack_38,&uStack_28);
  if (iVar1 < 0x20000) {
    FUN_0c60d9bc(param_1,uVar3 | iVar1 << 0xf | 3);
    return;
  }
  FUN_0c60d9bc(param_1,uVar3 | 4);
  FUN_0c60d9bc(param_1,iVar1 << 7 | 0x52);
  return;
}


