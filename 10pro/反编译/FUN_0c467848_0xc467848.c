// FUN_0c467848 @ 0xc467848  (thumb)

void FUN_0c467848(void)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong in_stack_ffffffd0;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar3 = in_stack_ffffffd0 & 0xffffffff00000000;
  uVar4 = uRam20110ec0;
  FUN_0c130d20(6,0x2cb9dd84,0x2cb9d7e0,0x2cd216fc,0);
  if ((int)uRam20110ec0 == 0 && uRam20110ec0._4_4_ == 0) {
    FUN_0c130d20(6,0x2cb9dddc,0x2cb9d7e0,0x2cd216fc,uVar3,uVar4);
    return;
  }
  uVar2 = FUN_0c131664(0);
  iVar1 = (int)uVar2 - (int)uRam20110ec0;
  if (0 < iVar1) {
    FUN_0c9e43b4(0x2cb9d9f4,9,(int)uRam20110ec0,uRam20110ec0._4_4_,iVar1,9);
    FUN_0c130d20(6,0x2cb9de38,0x2cb9d7e0,0x2cd216fc,uRam20110ec0,uVar2,iVar1);
    uRam20110ec0 = 0;
    return;
  }
  uRam20110ec0 = 0;
  FUN_0c130d20(6,0x2cb9de08,0x2cb9d7e0,0x2cd216fc,uVar2,uVar4);
  return;
}


