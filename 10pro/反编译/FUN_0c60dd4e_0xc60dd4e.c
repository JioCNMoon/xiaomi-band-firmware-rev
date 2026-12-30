// FUN_0c60dd4e @ 0xc60dd4e  (thumb)

void FUN_0c60dd4e(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint auStack_40 [2];
  undefined1 uStack_38;
  uint uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_1c;
  
  uVar5 = FUN_0c61865c(*(undefined4 *)(param_1 + 8),0x2cc04c48);
  uVar1 = (undefined4)uVar5;
  uStack_1c = 0xf8417300;
  uVar4 = (int)((ulonglong)uVar5 >> 0x20) << 7;
  uVar3 = param_4 + (uint)(0xffff0000 < param_3);
  if (uVar3 == 0 && (0x1ffff < param_3 + 0xffff) <= uVar3) {
    FUN_0c60d9bc(uVar1,uVar4 | (param_3 + 0xffff) * 0x8000 | 1);
    return;
  }
  uStack_28 = 3;
  uStack_38 = 2;
  auStack_40[0] = param_3;
  uStack_30 = param_3;
  iStack_2c = param_4;
  iVar2 = FUN_0c60d078(uVar1,auStack_40,&uStack_30);
  if (iVar2 < 0x20000) {
    FUN_0c60d9bc(uVar1,uVar4 | iVar2 << 0xf | 3);
    return;
  }
  FUN_0c60d9bc(uVar1,uVar4 | 4);
  FUN_0c60d9bc(uVar1,iVar2 << 7 | 0x52);
  return;
}


