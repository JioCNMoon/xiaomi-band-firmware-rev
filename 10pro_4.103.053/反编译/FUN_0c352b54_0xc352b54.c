// FUN_0c352b54 @ 0xc352b54  (thumb)

void FUN_0c352b54(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piStack_24;
  int iStack_20;
  int iStack_4;
  
  *(undefined1 *)(param_1 + 200) = 1;
  FUN_0c279ae4(param_1 + 0xb8,0);
  piVar8 = *(int **)(param_1 + 0xd4);
  piVar2 = (int *)*piVar8;
  do {
    piVar1 = piVar2;
    if (piVar8 == (int *)(param_1 + 0xd4)) {
      iVar4 = FUN_0c2798f8();
      iVar7 = *(int *)(param_1 + 0x88);
      if (iVar4 == iVar7) {
        FUN_0c279b1c(param_1 + 0xa8);
        iVar4 = FUN_0c367338(7);
      }
      else {
        iVar4 = FUN_0c367338(7);
      }
      if (iVar4 == 0) {
        return;
      }
      uVar6 = 0x2cbfb874;
code_r0x0ca4ef40:
      iStack_4 = iVar7;
      iVar7 = FUN_0ca4efc4();
      if (iVar7 != 0) {
        piStack_24 = &iStack_4;
        FUN_0c9fbb04(7,0,uVar6,&piStack_24);
      }
      return;
    }
    iVar4 = (*(code *)piVar8[2])(0);
    puVar5 = (undefined4 *)piVar8[1];
    *(undefined4 **)(*piVar8 + 4) = puVar5;
    *puVar5 = *piVar8;
    iVar7 = iVar4;
    FUN_0ca57f88(piVar8);
    if (iVar4 != 0) {
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        iVar7 = 0x2cd9fcb4;
        iStack_20 = iVar4;
        FUN_0ca4ef40(3,0,0x2cbfb844);
      }
      *(undefined1 *)(param_1 + 200) = 0;
      FUN_0c278508(param_1 + 0x44);
      FUN_0c27b760(*(undefined4 *)(param_1 + 0x40));
      iVar4 = FUN_0c367338(7);
      if (iVar4 == 0) {
        return;
      }
      uVar6 = 0x2cbfb7d8;
      goto code_r0x0ca4ef40;
    }
    piVar2 = (int *)*piVar1;
    piVar8 = piVar1;
  } while( true );
}


