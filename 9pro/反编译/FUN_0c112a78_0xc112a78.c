// FUN_0c112a78 @ 0xc112a78  (thumb)

void FUN_0c112a78(int param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  FUN_0c10e5b0();
  bVar3 = 0;
  piVar1 = (int *)0x200bbd5c;
  do {
    piVar2 = piVar1;
    if (bRam200bbd58 <= bVar3) goto LAB_0c112ac2;
    bVar3 = bVar3 + 1;
    piVar1 = piVar2 + 2;
  } while (param_1 != *piVar2);
  uRam200a1916 = (undefined2)piVar2[1];
  FUN_0c111f94(param_1);
  FUN_0c44e55c(0x10,0x200a1916);
  FUN_0c1121a4(param_1);
  app_mijia_show_loaderr_page(0x200bbd5c,param_1,0x200bbd58);
LAB_0c112ac2:
  app_flashlight_show_warning();
  return;
}


