// FUN_0c39f8d4 @ 0xc39f8d4  (thumb)

undefined4 FUN_0c39f8d4(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *piVar2;
  int unaff_r7;
  undefined4 *unaff_r8;
  int iVar3;
  
  for (; unaff_r5 != unaff_r8; unaff_r5 = unaff_r5 + 1) {
    piVar2 = (int *)*unaff_r5;
    (**(code **)(*piVar2 + 0xbc))(piVar2,0);
    iVar3 = piVar2[5];
    uVar1 = update_temperature_unit();
    FUN_0c1c2840(iVar3,uVar1);
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
  }
  unaff_r4[0x94] = unaff_r4[0x93];
  FUN_0c187518(unaff_r7 + 4);
  (**(code **)(*unaff_r4 + 0x44))();
  (**(code **)(*unaff_r4 + 4))();
  return 0;
}


