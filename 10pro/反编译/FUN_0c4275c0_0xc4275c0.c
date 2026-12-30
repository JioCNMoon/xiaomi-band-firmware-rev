// FUN_0c4275c0 @ 0xc4275c0  (thumb)

void FUN_0c4275c0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *puVar5;
  int unaff_r9;
  undefined4 *puVar6;
  uint uVar7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r9 = unaff_r9 + -0xc;
  }
  uVar2 = FUN_0c125c38(0x2cb9366c);
  puVar5 = (uint *)(unaff_r7 + 0x40);
  FUN_0c12a8bc(puVar5,0x13,uVar2);
  uVar2 = FUN_0c125c38(0x2cb93688);
  FUN_0c12a8bc(unaff_r7 + 0xdc,0x13,uVar2,unaff_r9);
  uVar2 = FUN_0c125c38(0x2cb9348c);
  FUN_0c12a8bc(unaff_r7 + 0x28,9,uVar2,*(int *)(unaff_r7 + 0x68) + 1);
  uVar2 = FUN_0c125c38(0x2cb9348c);
  puVar6 = (undefined4 *)(unaff_r7 + 0x34);
  FUN_0c12a8bc(puVar6,9,uVar2,*(int *)(unaff_r7 + 0x94) + 1);
  iVar3 = func_0x0c4c85b0(unaff_r7 + 0x108);
  FUN_0c12a8bc(iVar3 + unaff_r7 + 0x108,0x80 - iVar3,0x2cb9369c,unaff_r7 + 0x28);
  FUN_0c141fe0(0,puVar5);
  uVar7 = *puVar5;
  iVar3 = *(int *)(unaff_r7 + 0x44);
  const_object_test_onRegister(uVar7,iVar3,unaff_r7 + 0xdc);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0xc),0,unaff_r7 + 0x58);
  const_object_test_onRegister(*(undefined4 *)(unaff_r4 + 0x10),0,unaff_r7 + 0x84);
  if (((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0xe8)) &&
      (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0xec))) &&
     (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0xf0))) {
    uVar4 = *(uint *)(unaff_r4 + 0xc);
LAB_0c4277e4:
    if ((int)(uint)(uVar7 < uVar4) <= iVar3) {
      uVar4 = *(uint *)(unaff_r4 + 0x10);
      goto LAB_0c427476;
    }
    *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),0);
LAB_0c427800:
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
      if (unaff_r5 == 0) goto LAB_0c42780a;
      goto LAB_0c427496;
    }
    if (unaff_r5 == 0) goto LAB_0c42754e;
  }
  else {
    uVar4 = *(uint *)(unaff_r4 + 0xc);
    if ((int)(uint)(uVar4 < uVar7) <= -iVar3) goto LAB_0c4277e4;
    uVar4 = *(uint *)(unaff_r4 + 0x10);
    if ((((*(int *)(unaff_r7 + 0xe8) != *(int *)(unaff_r7 + 0x90)) ||
         (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0xec))) ||
        (*(int *)(unaff_r7 + 0x98) != *(int *)(unaff_r7 + 0xf0))) &&
       (iVar3 < (int)(uint)(uVar7 < uVar4))) {
      *(undefined2 *)(unaff_r7 + 8) = 0x9999;
      *(undefined1 *)(unaff_r7 + 10) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 8),0);
      goto LAB_0c427800;
    }
LAB_0c427476:
    if (-iVar3 < (int)(uint)(uVar4 < uVar7)) {
      if (unaff_r5 == 0) {
        *(undefined1 *)(unaff_r7 + 0x12) = 0x4e;
        *(undefined2 *)(unaff_r7 + 0x10) = 0x4e4e;
        func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x10));
        cVar1 = *(char *)(unaff_r4 + 0x14);
        goto joined_r0x0c427848;
      }
    }
    else if (unaff_r5 == 0) {
      *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x14));
      cVar1 = *(char *)(unaff_r4 + 0x14);
joined_r0x0c427848:
      if (cVar1 == '\0') goto LAB_0c42754e;
LAB_0c42780a:
      *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x20),0);
      goto LAB_0c42754e;
    }
    FUN_0c130d20(3,0x2cb936a8,0x2cb9406c,0x2cd1dcb8);
    if (*(char *)(unaff_r4 + 0x14) != '\0') {
LAB_0c427496:
      *(undefined2 *)(unaff_r7 + 0x28) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x99;
      func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x28),0);
    }
  }
  *(undefined2 *)puVar6 = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0x36) = 0x27;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r6 + 0x38),*puVar6,0);
LAB_0c42754e:
  func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7 + 0x108);
  return;
}


