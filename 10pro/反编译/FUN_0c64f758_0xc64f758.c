// FUN_0c64f758 @ 0xc64f758  (thumb)

int FUN_0c64f758(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c646a38();
  iVar2 = FUN_0c646a88();
  if (iVar2 == 0) {
    uVar1 = FUN_0c646a74();
  }
  uVar3 = FUN_0c2e8f98(uVar1);
  FUN_0c130d20(6,0x2cc157e8,0x2cb9da58,0x2cd4b2b8,uVar3);
  uVar3 = FUN_0c64b180();
  iVar2 = FUN_0c2f1028(uVar3,uVar1);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc157d4,0x2cb9da58,0x2cd4b2b8,iVar2);
    iVar2 = -1;
  }
  return iVar2;
}


