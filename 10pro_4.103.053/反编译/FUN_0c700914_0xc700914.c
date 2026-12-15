// FUN_0c700914 @ 0xc700914  (thumb)

void FUN_0c700914(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = FUN_0ca4fa14(0);
  lVar1 = lVar3 - CONCAT44(lRam20109c48._4_4_,(undefined4)lRam20109c48);
  lVar2 = CONCAT44(lRam20109c48._4_4_,(undefined4)lRam20109c48);
  if ((int)(uint)((uint)lVar1 < 2) <= (int)((ulonglong)lVar1 >> 0x20)) {
    uRam20109c50 = 1;
    lRam20109c48 = lVar3;
    FUN_0c7007a4();
    uRam20109c50 = 0;
    lVar2 = lRam20109c48;
  }
  lRam20109c48._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
  lRam20109c48._0_4_ = (undefined4)lVar2;
  return;
}


