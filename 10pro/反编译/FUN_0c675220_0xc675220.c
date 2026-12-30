// FUN_0c675220 @ 0xc675220  (thumb)

void FUN_0c675220(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c65d35c();
  uVar2 = FUN_0c65d370();
  uVar3 = FUN_0c67b3b8();
  uVar4 = FUN_0c67b3cc();
  FUN_0c130d20(6,0x2cc19fc4,0x2cd523d8,uVar2,uVar3,uVar4);
  if (((uVar2 < 0x1f) && ((int)((0x40000021U >> (uVar2 & 0xff)) << 0x1f) < 0)) &&
     ((iVar5 = FUN_0c67b3b8(), iVar5 == 1 || (iVar5 = FUN_0c67b3cc(), iVar5 == 1)))) {
    FUN_0c130d20(6,0x2cc1a01c,0x2cd523d8);
    FUN_0c660cf0(uVar1);
    return;
  }
  return;
}


