// FUN_0c66aba4 @ 0xc66aba4  (thumb)

void FUN_0c66aba4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  if (((piRam2010702c != (int *)0x0) && (*piRam2010702c != 0)) &&
     (iVar1 = piRam2010702c[0xd], iVar1 != 0)) {
    (**(code **)(iVar1 + 0x20))(iVar1,8);
    (**(code **)(piRam2010702c[0xd] + 0x60))();
    iVar1 = func_0x0c596428();
    if (iVar1 == 0) {
      uVar2 = FUN_0ca41974(0x2cc5a458);
      puVar3 = (undefined *)0xc66aa65;
    }
    else {
      uVar2 = 0;
      puVar3 = &UNK_0c66ade1;
    }
    (*(code *)0x1c05f925)(puVar3,uVar2);
    return;
  }
  return;
}


