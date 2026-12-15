// FUN_0c7fc29c @ 0xc7fc29c  (thumb)

void FUN_0c7fc29c(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cca8dc8,0x2cc85440,0x2cdea2c0);
  uRam20113f06 = 0;
  if (piRam20113f80 != (int *)0x0) {
    iVar1 = *piRam20113f80;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x18))(iVar1);
      FUN_0c7f5fcc(*piRam20113f80);
      if (piRam20113f80 == (int *)0x0) {
        piRam20113f80 = (int *)0x0;
        return;
      }
    }
    func_0x0c596b38();
  }
  piRam20113f80 = (int *)0x0;
  return;
}


