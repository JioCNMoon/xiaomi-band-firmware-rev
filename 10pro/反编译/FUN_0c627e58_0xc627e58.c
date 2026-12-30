// FUN_0c627e58 @ 0xc627e58  (thumb)

undefined4 FUN_0c627e58(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c60ca08();
  if ((int)(uint)((int)uVar3 == 0) <= (int)((ulonglong)uVar3 >> 0x20)) {
    do {
      FUN_0c60a338();
      FUN_0c609bd8();
      FUN_0c6090bc();
      iVar1 = (int)uVar3 + -1;
      iVar2 = (int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 == 0);
      uVar3 = CONCAT44(iVar2,iVar1);
    } while (iVar1 != 0 || iVar2 != 0);
  }
  return 0;
}


