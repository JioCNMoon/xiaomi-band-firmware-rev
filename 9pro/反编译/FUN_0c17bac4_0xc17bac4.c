// FUN_0c17bac4 @ 0xc17bac4  (thumb)

undefined8 FUN_0c17bac4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c17b934();
  if (iVar1 == 0) {
    uVar3 = 6;
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return CONCAT44(uVar3,uVar2);
}


