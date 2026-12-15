// FUN_0c84b494 @ 0xc84b494  (thumb)

void FUN_0c84b494(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (piRam201164d0 != (int *)0x0) {
    (**(code **)(piRam201164d0[1] + 0x34))();
    if ((char)piRam201164d0[9] == '\x03') {
      (**(code **)(piRam201164d0[1] + 0x34))();
    }
    iVar5 = piRam201164d0[10];
    if ((((iVar5 != 0) || (iVar5 = piRam201164d0[0xb], iVar5 != 0)) ||
        ((pcVar4 = (char *)piRam201164d0[0xc], pcVar4 != (char *)0x0 &&
         ((*pcVar4 != '\0' && (iVar5 = *(int *)(pcVar4 + 4), iVar5 != 0)))))) &&
       (*(int *)(*piRam201164d0 + 4) != 0)) {
      func_0x0c597748();
      piVar2 = piRam201164d0;
      *(undefined4 *)(*piRam201164d0 + 4) = 0;
      (**(code **)(piVar2[1] + 0x14))();
      iVar3 = *piRam201164d0;
      piRam201164d0[2] = iVar5;
      FUN_0c909258(*(undefined4 *)(iVar3 + 8));
      FUN_0c84a78c(*(undefined4 *)(*piRam201164d0 + 8));
      FUN_0c8948c8(*(undefined4 *)*piRam201164d0);
      func_0x0c5974f0(*(undefined4 *)*piRam201164d0);
      FUN_0c844f10();
      FUN_0c846be8();
      FUN_0c846508();
      FUN_0c8497cc();
      uVar1 = uRam201164cc;
      iVar5 = iRam201164c8;
      uStack_4c = uRam200ea4a8;
      uStack_48 = 2;
      iVar3 = FUN_0ca4fa14(0);
      FUN_0c8fa7bc(0x94ef2,iVar3 - iRam201164c8,iVar5,uVar1,iVar3 - iRam201164c8,&uStack_4c,2);
      return;
    }
  }
  func_0x0c596e18(&uStack_4c,0,0x2c);
  uStack_48 = CONCAT22(0x21,(undefined2)uStack_48);
  (*pcRam200eae90)(&uStack_4c);
  uVar1 = uRam201164cc;
  iVar5 = iRam201164c8;
  uStack_54 = uRam200ea4a8;
  uStack_50 = 2;
  iVar3 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x94ef2,iVar3 - iRam201164c8,iVar5,uVar1,iVar3 - iRam201164c8,&uStack_54,2);
  return;
}


