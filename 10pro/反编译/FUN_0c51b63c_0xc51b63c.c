// FUN_0c51b63c @ 0xc51b63c  (thumb)

void FUN_0c51b63c(void)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)func_0x0c4c8310();
  FUN_0c130d20(6,0x2cbc50e0,0x2cbc507c,0x2cd2d458,*puVar1);
  iVar2 = (**(code **)(iRam200eb658 + 8))(*puVar1);
  if ((iVar2 == 0) && (iVar2 = (**(code **)(iRam200eb658 + 0x10))(puVar1 + 1), iVar2 == 0)) {
    FUN_0c130d20(3,0x2cbc5100,0x2cbc507c,0x2cd2d458,*puVar1);
  }
  (*pcRam200eb664)(iVar2);
  FUN_0c9d9860(0x220001);
  return;
}


