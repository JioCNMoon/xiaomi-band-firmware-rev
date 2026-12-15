// FUN_0c84a308 @ 0xc84a308  (thumb)

void FUN_0c84a308(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar2 = uRam201164cc;
  iVar3 = iRam201164c8;
  if (piRam201164d0 != (int *)0x0) {
    if (iRam200ea4a8 < 0) {
      iVar5 = piRam201164d0[4];
      iVar3 = iStack_28;
    }
    else {
      iStack_28 = iRam200ea4a8;
      uStack_24 = 2;
      uVar7 = FUN_0ca4fa14(0);
      FUN_0c8fa7bc(0x94ef2,(int)((ulonglong)uVar7 >> 0x20),iVar3,uVar2,(int)uVar7 - iRam201164c8,
                   &iStack_28,2);
      iVar5 = piRam201164d0[4];
      iVar3 = iStack_28;
    }
    iStack_28 = iVar5;
    if (iStack_28 != 0) {
      uStack_24 = 2;
      iVar5 = piRam201164d0[6];
      iVar6 = piRam201164d0[7];
      iVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa7bc(0x94ef2,piRam201164d0[6],iVar5,iVar6,iVar3 - piRam201164d0[6],&iStack_28,2);
      iVar3 = iStack_28;
    }
    iStack_28 = iVar3;
    if (piRam201164d0[1] != 0) {
      (**(code **)(piRam201164d0[1] + 0x10))();
    }
    piVar1 = piRam201164d0;
    *(undefined4 *)*piRam201164d0 = 0;
    *(undefined4 *)(*piVar1 + 4) = 0;
    piVar1[8] = 0;
    *(undefined1 *)(*piVar1 + 0xc) = 0;
    FUN_0c844ed0();
    FUN_0c846b88();
    FUN_0c846484();
    FUN_0c849748();
    if (*piRam201164d0 != 0) {
      func_0x0c596b38();
    }
    piVar4 = piRam201164d0;
    piVar1 = piRam201164d0 + 1;
    *piRam201164d0 = 0;
    if ((*piVar1 == 0) || (FUN_0c842268(), piVar4 = piRam201164d0, piRam201164d0 != (int *)0x0)) {
      func_0x0c596b38(piVar4);
    }
    piRam201164d0 = (int *)0x0;
    iRam200ea4a8 = -1;
    FUN_0ca4ef40(6,0,0x2ccbbd9c,0x2ccbb310,0x2cdefb48);
  }
  return;
}


