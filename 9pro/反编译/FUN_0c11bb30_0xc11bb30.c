// FUN_0c11bb30 @ 0xc11bb30  (thumb)

void FUN_0c11bb30(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  
  iVar4 = 0;
  FUN_0c10e5b0();
  FUN_0c44e55c(0x8000,0);
  app_flashlight_show_warning();
  FUN_0c110ddc(0x200bbc38);
  iVar2 = 0x200bbc38;
  FUN_0c110210(uRam200bcdd8,12000);
  puVar5 = (undefined2 *)0x200bbcc6;
  piVar3 = (int *)0x200bbca4;
  do {
    piVar1 = piVar3 + 1;
    if (*piVar1 != 0) {
      FUN_0c07bbb2();
    }
    iVar4 = iVar4 + 1;
    *piVar1 = 0;
    piVar3[5] = 0;
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined2 *)(iVar2 + 0x22) = 0;
    *(undefined2 *)(iVar2 + 0x24) = 0;
    *(undefined2 *)(iVar2 + 0x26) = 0;
    iVar2 = iVar2 + 0x10;
    piVar3 = piVar1;
  } while (iVar4 != 4);
  uRam200bbcd4 = 0;
  uRam200bcd84 = 0;
  uRam200bcd90 = 0;
  func_0x0c4349c0(0x200bbd20,0,0x38);
  category_on_create(uRam200bcd98);
  category_on_create(uRam200bcd8c);
  category_on_create(uRam200bcd88);
  category_on_create(uRam200bcd94);
  category_on_create(uRam200bcdd8);
  FUN_0c110fd8(0x200bcd98);
  FUN_0c110fd8(0x200bcd8c);
  FUN_0c110fd8(0x200bcd88);
  FUN_0c110fd8(0x200bcd94);
  FUN_0c110fd8(0x200bcdd8);
  FUN_0c1111ec(0x200bcdd4);
  uRam200bcdd4 = 0;
  return;
}


