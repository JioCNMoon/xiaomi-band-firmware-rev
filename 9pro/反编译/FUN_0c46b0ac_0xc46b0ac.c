// FUN_0c46b0ac @ 0xc46b0ac  (thumb)

void FUN_0c46b0ac(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  
  *(char *)(unaff_r4 + 0x15) = (char)in_r3;
  in_r3 = in_r3 + -2;
  if (in_r3 != 0) {
    in_r3 = 1;
  }
  *(char *)(unaff_r4 + 0x16) = (char)in_r3;
  uVar1 = (undefined1)unaff_r8;
  *(undefined1 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  if (unaff_r8 == 1) {
    city_list_create(4);
    if (*(char *)(unaff_r4 + 0x1a) == '\0') {
      (**(code **)(unaff_r4 + 0x24))();
      *(undefined1 *)(unaff_r4 + 0x1a) = uVar1;
    }
    city_list_create(4,0x2c7643b1,0x2c764462,0x45);
    *(undefined1 *)(unaff_r4 + 0x1b) = 0;
    FUN_0c4619f8();
    uVar2 = 0x2c7992ae;
  }
  else if (unaff_r8 == 2) {
    city_list_create(4);
    if (*(char *)(unaff_r4 + 0x1a) != '\0') {
      (**(code **)(unaff_r4 + 0x24))();
      *(undefined1 *)(unaff_r4 + 0x1a) = 0;
    }
    city_list_create(4,0x2c7643b1,0x2c764462,0x45);
    *(undefined1 *)(unaff_r4 + 0x1b) = 0;
    FUN_0c4619f8();
    uVar2 = 0x2c7992e3;
  }
  else {
    if (unaff_r8 != 0) {
      city_list_create(4);
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r7;
    *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r6;
    city_list_create(4);
    if (*(char *)(unaff_r4 + 0x1a) != '\0') {
      (**(code **)(unaff_r4 + 0x24))(2);
      *(undefined1 *)(unaff_r4 + 0x1a) = uVar1;
    }
    city_list_create(4,0x2c7643b1,0x2c764462,0x45);
    *(undefined1 *)(unaff_r4 + 0x1b) = 1;
    if (*(char *)(unaff_r4 + 0x16) == '\0') {
      FUN_0c4619f8();
      uVar2 = 0x2c79934c;
    }
    else {
      FUN_0c4619f8();
      uVar2 = 0x2c79931b;
    }
  }
  city_list_create(4,0x2c7643b1,uVar2,0x45);
  return;
}


