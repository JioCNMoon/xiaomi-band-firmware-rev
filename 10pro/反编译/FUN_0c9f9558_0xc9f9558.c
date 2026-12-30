// FUN_0c9f9558 @ 0xc9f9558  (thumb)

undefined4 FUN_0c9f9558(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int *piVar6;
  int unaff_r8;
  bool bVar7;
  
  *(undefined4 *)(unaff_r8 + 0xc) = param_1;
  iVar1 = async_complete_screen_state_change();
  *(int *)(unaff_r8 + 0x10) = iVar1;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  piVar6 = *(int **)(unaff_r4 + 8);
  do {
    while( true ) {
      if (piVar6 == (int *)0x0) {
        return 0;
      }
      iVar1 = FUN_0c1760d4(piVar6,0x2cb434f4);
      iVar2 = FUN_0c176a6c();
      if (iVar2 == 0) break;
      *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 1;
      uVar5 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
      bVar7 = uVar5 != 0;
      if (bVar7) {
        uVar5 = 1;
      }
      uVar4 = (undefined1)uVar5;
      if (!bVar7) {
        uVar4 = 0;
      }
      *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5 + 8) = uVar4;
LAB_0c9f9598:
      piVar6 = (int *)*piVar6;
      unaff_r5 = unaff_r5 + 0x10;
    }
    iVar2 = FUN_0c176aa0(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c176abc(iVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c176af4(iVar1);
        if (iVar2 != 0) {
          *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 4;
          iVar2 = *(int *)(unaff_r8 + 0x10);
          uVar3 = FUN_0c175efc(iVar1);
          *(undefined4 *)(iVar2 + unaff_r5 + 8) = uVar3;
        }
      }
      else {
        *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 3;
        iVar2 = *(int *)(unaff_r8 + 0x10);
        uVar3 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
        *(undefined4 *)(iVar2 + unaff_r5 + 8) = uVar3;
      }
      goto LAB_0c9f9598;
    }
    *(undefined1 *)(*(int *)(unaff_r8 + 0x10) + unaff_r5) = 2;
    uVar3 = *(undefined4 *)(iVar1 + 0x24);
    iVar2 = *(int *)(unaff_r8 + 0x10) + unaff_r5;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    piVar6 = (int *)*piVar6;
    unaff_r5 = unaff_r5 + 0x10;
  } while( true );
}


