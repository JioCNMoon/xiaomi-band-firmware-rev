// data_manager_extract_digits @ 0xc38ee9c  (thumb)

void data_manager_extract_digits(void)

{
  short sVar1;
  short sVar2;
  int unaff_r5;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(unaff_r5 + 0x14);
  sVar1 = FUN_0c1bbd02(uVar3);
  sVar2 = FUN_0c1c1d68(uVar3);
  FUN_0c1c25d8(*(undefined4 *)(unaff_r5 + 0x14),0,
               (int)(short)-(sVar1 + sVar2 & ~((short)(sVar1 + sVar2) >> 0xf)));
  *(undefined1 *)(unaff_r5 + 0x48) = 0;
  return;
}


