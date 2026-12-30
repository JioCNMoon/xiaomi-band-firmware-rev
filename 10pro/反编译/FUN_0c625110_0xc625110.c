// FUN_0c625110 @ 0xc625110  (thumb)

undefined4 FUN_0c625110(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = FUN_0c6093a8();
  iVar4 = unaff_r4;
  if (iVar1 == 8) {
    iVar4 = FUN_0c609c64();
  }
  uVar2 = FUN_0c60c3e8();
  iVar1 = FUN_0c6093a8();
  if (iVar1 == 6) {
    FUN_0c609338();
    FUN_0c611984();
    FUN_0c609e20();
    return 1;
  }
  uVar3 = FUN_0c60c3e8();
  iVar1 = FUN_0c6118a4(iVar4,uVar3,unaff_r7 + 4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c60b8d8();
    return uVar2;
  }
  if ((unaff_r4 != iVar4) && (iVar1 = FUN_0c608f9c(iVar4,1), iVar1 == 0)) {
    FUN_0c60b864();
  }
  iVar1 = FUN_0c611984(iVar4,unaff_r7 + 4,uVar2);
  if (iVar1 == 0) {
    FUN_0c609d88();
    return 1;
  }
  FUN_0c608fe8(iVar4);
  FUN_0c609e20();
  FUN_0c609128();
  return 2;
}


