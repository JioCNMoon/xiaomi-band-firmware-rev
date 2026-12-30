// FUN_0c66de84 @ 0xc66de84  (thumb)

void FUN_0c66de84(undefined1 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  
  FUN_0c66c7d8(4);
  uStack_b3 = (undefined1)param_2;
  uStack_b2 = (undefined1)param_3;
  uStack_b4 = param_1;
  while (iVar1 = FUN_0c660abc(0x20128638), iVar1 != 0) {
    FUN_0c6608d8();
  }
  while (iVar1 = FUN_0c660abc(0x2012862c), iVar1 != 0) {
    FUN_0c6608d8();
  }
  if (pcRam20128628 != (code *)0x0) {
    (*pcRam20128628)(0,0x6002,&uStack_b4);
  }
  if (((((uRam20128624 & 0x50) == 0) || (param_2 != 3)) || (param_3 != 1)) &&
     (pcRam201286c8 != (code *)0x0)) {
    (*pcRam201286c8)(0x4005,&uStack_b4);
  }
  return;
}


