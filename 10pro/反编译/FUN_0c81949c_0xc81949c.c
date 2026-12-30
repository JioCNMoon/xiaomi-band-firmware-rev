// FUN_0c81949c @ 0xc81949c  (thumb)

void FUN_0c81949c(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *in_r3;
  int *unaff_r5;
  int *piVar4;
  int *unaff_r7;
  code *unaff_r8;
  
  if (in_r3 == (int *)0x0) {
    unaff_r7[0xc] = 0;
  }
  else if (unaff_r5 == in_r3) {
    iVar3 = *unaff_r5;
    unaff_r7[0xc] = (int)(unaff_r7 + 8);
    (**(code **)(iVar3 + 0xc))();
  }
  else {
    iVar3 = (**(code **)(*in_r3 + 8))(in_r3);
    unaff_r7[0xc] = iVar3;
  }
  piVar4 = unaff_r7 + 8;
  unaff_r7[4] = 0;
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cda7e8c;
    puVar1[2] = unaff_r7[6];
    piVar2 = (int *)unaff_r7[0xc];
    if (piVar2 == (int *)0x0) {
      puVar1[8] = 0;
    }
    else if (piVar2 == piVar4) {
      iVar3 = unaff_r7[8];
      puVar1[8] = puVar1 + 4;
      (**(code **)(iVar3 + 0xc))(piVar4);
    }
    else {
      puVar1[8] = piVar2;
      unaff_r7[0xc] = 0;
    }
  }
  unaff_r7[4] = (int)puVar1;
  (*unaff_r8)();
  piVar2 = (int *)unaff_r7[4];
  if (piVar2 == unaff_r7) {
    (**(code **)(*unaff_r7 + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  piVar2 = (int *)unaff_r7[0xc];
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))();
    }
    return;
  }
  (**(code **)(unaff_r7[8] + 0x10))(piVar4);
  return;
}


