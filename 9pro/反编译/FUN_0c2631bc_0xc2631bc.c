// FUN_0c2631bc @ 0xc2631bc  (thumb)

int FUN_0c2631bc(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 *unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r5 = 1;
  }
  uVar4 = *unaff_r11;
  uVar1 = FUN_0c2616fc();
  *unaff_r11 = uVar1;
  if (unaff_r5 == 1) {
    iVar2 = FUN_0c261b18();
  }
  else {
    if (unaff_r4 != 0) {
      FUN_0c1c11e4();
    }
    iVar2 = FUN_0c42a370();
    iVar3 = *(int *)(iVar2 + 0x60);
    *(undefined4 **)(iVar2 + 0x10) = unaff_r11;
    if (iVar3 == 0) {
      uVar1 = *unaff_r11;
      iVar3 = iVar2;
    }
    else {
      FUN_0c1bba44(iVar3,0x4000);
      FUN_0c1bbaba(iVar3,2);
      uVar1 = *unaff_r11;
    }
    close_sync_timer(iVar3,&UNK_0c2e1cd5,4,uVar1);
  }
  *unaff_r11 = uVar4;
  return iVar2;
}


