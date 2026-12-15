// FUN_0c7006f0 @ 0xc7006f0  (thumb)

undefined4 FUN_0c7006f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_418 [1024];
  
  func_0x0c596e18(auStack_418,0,0x400);
  iVar1 = FUN_0c209d40(0x2cd3fe7c,0x2cc4f8ec);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc785d8,0x2cc79554,0x2cdd5404);
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = FUN_0ca475c8(auStack_418,0x400,iVar1);
      if (iVar2 == 0) {
        uVar3 = 0;
        goto LAB_0c70075a;
      }
      iVar2 = FUN_0ca4ea60(auStack_418,0x2cc78610);
    } while ((((iVar2 == 0) && (iVar2 = FUN_0ca4ea60(auStack_418,0x2cc78624), iVar2 == 0)) &&
             (iVar2 = FUN_0ca4ea60(auStack_418,0x2cc78638), iVar2 == 0)) &&
            (iVar2 = FUN_0ca4ea60(auStack_418,0x2cc78650), iVar2 == 0));
    uVar3 = 1;
LAB_0c70075a:
    FUN_0c209e3c(iVar1);
  }
  return uVar3;
}


