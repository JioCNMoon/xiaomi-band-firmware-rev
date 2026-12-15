// FUN_0cad7470 @ 0xcad7470  (thumb)

int FUN_0cad7470(void)

{
  int iVar1;
  
  iVar1 = FindHandle(0x188);
  FUN_0c561498(iVar1,0,0x188);
  *(undefined4 *)(iVar1 + 0x180) = 0x2013cd84;
  *(undefined4 *)(iVar1 + 0x184) = 0x2013da04;
  FUN_0c561498(0x2013cd84,0,0xc80);
  FUN_0c561498(*(undefined4 *)(iVar1 + 0x184),0,0xc80);
  return iVar1;
}


