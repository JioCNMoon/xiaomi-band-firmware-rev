// get_recolor @ 0xc3c29f8  (thumb)

void get_recolor(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  
  iVar3 = FUN_0c3bdedc();
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 8), iVar3 == 0)) {
    if (unaff_r6 != 0) {
      (**(code **)(unaff_r4 + 0x50))();
      goto LAB_0c3c2a40;
    }
    iVar3 = (**(code **)(unaff_r4 + 0x50))();
  }
  else {
    func_0x0c1d8498();
    if (unaff_r6 != 0) {
      FUN_0c3bdd6c(iVar3);
      (**(code **)(unaff_r4 + 0x54))();
      goto LAB_0c3c2a40;
    }
    FUN_0c3bdd6c(iVar3);
    (**(code **)(unaff_r4 + 0x54))();
  }
  func_0x0c1c0ed0(iVar3,0);
  sVar1 = func_0x0c1ba65a(iVar3,0);
  sVar2 = func_0x0c434ef0();
  *(short *)(*(int *)(unaff_r4 + 8) + 0x12) =
       *(short *)(*(int *)(unaff_r4 + 8) + 0x12) - (sVar2 + sVar1);
LAB_0c3c2a40:
  FUN_0c3bcbf0();
  return;
}


