// FUN_0c9f1fc8 @ 0xc9f1fc8  (thumb)

void FUN_0c9f1fc8(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = func_0x0ca004b0();
  uVar3 = FUN_0c6090a4(uVar7);
  FUN_0c609e20(uVar7,0x2ccbb08c);
  FUN_0c60a2a8(uVar7,0xfff0b9d8);
  iVar4 = FUN_0c6093a8(uVar7,0xffffffff);
  if (((0 < iVar4) && (piVar5 = (int *)FUN_0c609bd8(uVar7,0xffffffff), piVar5 != (int *)0x0)) &&
     (*piVar5 != 0)) {
    FUN_0c6090bc(uVar7,0xfffffffe);
    FUN_0c609f5c(uVar7,uVar2);
    FUN_0c60a2a8(uVar7,0xfff0b9d8);
    FUN_0c60a4c4(uVar7,0xffffffff,1);
    burial_point_page_view_event(uVar7,0xffffffff,0x2ccbb108);
    iVar4 = *piVar5;
    FUN_0c609d88(uVar7);
    while (iVar6 = mesure_ill_clicked(uVar7,0xfffffffe), iVar6 != 0) {
      uVar1 = FUN_0c609928(uVar7,0xfffffffe,0);
      FUN_0c9c0d0c(iVar4,uVar1,uVar2);
      FUN_0c6090bc(uVar7,0xfffffffe);
    }
    FUN_0c6090bc(uVar7,0xfffffffe);
    FUN_0c60a3cc(uVar7,0,0);
    FUN_0c60a6d8(uVar7,0xfffffffe,0x2ccbb108);
    FUN_0c6090bc(uVar7,uVar3);
  }
  return;
}


