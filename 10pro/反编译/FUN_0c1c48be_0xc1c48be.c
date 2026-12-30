// FUN_0c1c48be @ 0xc1c48be  (thumb)

undefined4 FUN_0c1c48be(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c1bf0a8();
  if ((0xfffffff4 < param_4) && (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,
                 param_5);
    return (int)uVar2;
  }
  return (int)uVar2;
}


