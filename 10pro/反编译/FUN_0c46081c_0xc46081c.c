// FUN_0c46081c @ 0xc46081c  (thumb)

void FUN_0c46081c(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = **(undefined1 **)(param_1 + 0xc);
  switch(uVar1) {
  case 0:
    FUN_0c45bb70(5,0);
    break;
  case 1:
    FUN_0c45bb70(6,0);
    break;
  case 2:
    FUN_0c45bb70(3,0);
    break;
  case 3:
    FUN_0c45bb70(2,0);
  }
  FUN_0c130d20(3,0x2cb9bf14,0x2cb9b838,0x2cd20fa8,uVar1);
  if (iRam20110c08 != 0) {
    func_0x0c4c8c08();
    iRam20110c08 = 0;
  }
  return;
}


