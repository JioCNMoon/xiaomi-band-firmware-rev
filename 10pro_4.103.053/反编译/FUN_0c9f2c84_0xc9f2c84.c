// FUN_0c9f2c84 @ 0xc9f2c84  (thumb)

void FUN_0c9f2c84(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c9f3730();
  uVar2 = FUN_0c9f4b18();
  FUN_0c9f3f94(0,uVar2);
  FUN_0ca61c8c(0x200ee300);
  iVar3 = 0;
  do {
    cVar1 = (char)iVar3;
    iVar3 = iVar3 + 1;
    FUN_0c9f30ac(0,(int)cVar1,15000);
  } while (iVar3 != 4);
  uVar2 = FUN_0c9f4b18();
  FUN_0c9f3f94(1,uVar2);
  FUN_0ca61c8c(0x200ee400);
  iVar3 = 0;
  do {
    cVar1 = (char)iVar3;
    iVar3 = iVar3 + 1;
    FUN_0c9f30ac(1,(int)cVar1,15000);
  } while (iVar3 != 4);
  return;
}


