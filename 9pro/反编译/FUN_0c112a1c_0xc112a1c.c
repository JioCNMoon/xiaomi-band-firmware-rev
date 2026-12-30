// FUN_0c112a1c @ 0xc112a1c  (thumb)

void FUN_0c112a1c(int param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  FUN_0c10e5b0();
  bVar3 = 0;
  piVar1 = (int *)0x200bcd28;
  do {
    piVar2 = piVar1;
    if (bRam200bcd25 <= bVar3) goto LAB_0c112a66;
    bVar3 = bVar3 + 1;
    piVar1 = piVar2 + 2;
  } while (param_1 != *piVar2);
  uRam200a1994 = (undefined2)piVar2[1];
  FUN_0c111f94(param_1);
  FUN_0c44e55c(0x20,0x200a1994);
  FUN_0c1121a4(param_1);
  app_mijia_show_loaderr_page(0x200bcd28,param_1,0x200bcd25);
LAB_0c112a66:
  app_flashlight_show_warning();
  return;
}


