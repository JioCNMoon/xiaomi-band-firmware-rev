// FUN_0c630e90 @ 0xc630e90  (thumb)

int FUN_0c630e90(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  while (iVar2 = devices_view_sport_idle(), iVar2 != -1) {
    iVar2 = iVar2 + -0x62;
    switch(iVar2) {
    case 0:
      puVar3 = (undefined4 *)q0F();
      iVar2 = FUN_0c12bcd8(*puVar3);
      *(int *)(unaff_r7 + 0xb8) = iVar2 << 10;
      break;
    default:
      goto LAB_0c6310bc;
    case 2:
      piVar4 = (int *)q0F();
      unaff_r10 = *piVar4;
      break;
    case 4:
      puVar3 = (undefined4 *)q0F();
      *(undefined4 *)(unaff_r7 + 100) = *puVar3;
      break;
    case 7:
      puVar3 = (undefined4 *)q0F();
      uVar1 = FUN_0c12bcd8(*puVar3);
      *(undefined1 *)(unaff_r7 + 0xdc) = uVar1;
      break;
    case 9:
      puVar3 = (undefined4 *)q0F();
      iVar2 = FUN_0c12bcd8(*puVar3);
      *(int *)(unaff_r7 + 0xd4) = iVar2 << 10;
      break;
    case 0xe:
      puVar3 = (undefined4 *)q0F();
      *(undefined4 *)(unaff_r7 + 0x6c) = *puVar3;
      break;
    case 0x10:
      puVar3 = (undefined4 *)q0F();
      uVar6 = FUN_0c12bcd8(*puVar3);
      *(undefined4 *)(unaff_r7 + 0xe0) = uVar6;
      break;
    case 0x11:
      puVar3 = (undefined4 *)q0F();
      *(undefined4 *)(unaff_r7 + 0x70) = *puVar3;
      break;
    case 0x12:
      puVar3 = (undefined4 *)q0F();
      iVar2 = FUN_0c12bcd8(*puVar3);
      *(int *)(unaff_r7 + 0xbc) = iVar2 << 10;
    }
  }
  uVar7 = *(uint *)(unaff_r7 + 0xb8);
  iVar2 = -1;
  if (uVar7 == 0) {
LAB_0c630faa:
    *(int *)(unaff_r7 + 0xd8) = unaff_r7 + 0x60;
    *(undefined **)(unaff_r7 + 0xd0) = &UNK_0c6f0bed;
    if (unaff_r10 == 0) {
      iVar5 = 1;
      *(undefined4 *)(unaff_r7 + 200) = 0;
    }
    else {
      iVar5 = FUN_0c110a98(unaff_r10,3);
      *(int *)(unaff_r7 + 200) = iVar5;
      if (iVar5 < 0) {
        uVar6 = FUN_0c12bc8c(2);
        FUN_0c12b9ac(uVar6,0x2cc085a0,unaff_r10);
        goto LAB_0c630fec;
      }
    }
    *(int *)(unaff_r7 + 0xcc) = iVar5;
    iVar2 = FUN_0c180460(unaff_r7 + 200);
    if (0 < *(int *)(unaff_r7 + 200)) {
      FUN_0c0f9e48(*(int *)(unaff_r7 + 200));
    }
LAB_0c630fec:
    if (*(int *)(unaff_r7 + 0xb8) != 0) {
      FUN_0c129b1c(unaff_r7 + 0x88);
      *(undefined1 *)(unaff_r7 + 0xc4) = 1;
      FUN_0c144fa0(unaff_r7 + 0xa4);
      FUN_0c144f08(unaff_r7 + 0x88);
      FUN_0c144c48(*(undefined4 *)(unaff_r7 + 0xc0),0);
      FUN_0c129998(unaff_r7 + 0xa4);
      FUN_0c144de4(unaff_r7 + 0x88);
      FUN_0c126314(unaff_r7 + 0x74);
    }
    if (0 < *(int *)(unaff_r7 + 0x60)) {
      FUN_0c0f9e48();
    }
    return iVar2;
  }
  iVar2 = -1;
  if ((uVar7 < *(uint *)(unaff_r7 + 0xbc)) || (uVar7 < *(uint *)(unaff_r7 + 0xd4))) {
LAB_0c6310bc:
    FUN_0c6309f0(*unaff_r5);
LAB_0c6310c2:
    FUN_0c129998(unaff_r7 + 0xa4);
  }
  else {
    iVar2 = FUN_0c1261ec(unaff_r7 + 0x74,0);
    if (iVar2 < 0) {
      uVar6 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085b8,1,0x1a,uVar6);
      return iVar2;
    }
    iVar2 = FUN_0c144db4(unaff_r7 + 0x88,0);
    if (0 < iVar2) {
      uVar6 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc085d4,1,0x20,uVar6);
      goto LAB_0c631066;
    }
    iVar2 = FUN_0c129968(unaff_r7 + 0xa4,0);
    if (iVar2 < 1) {
      iVar2 = FUN_0c129a10(unaff_r7 + 0xc0,0,&UNK_0c6f0b01,unaff_r7 + 0x60);
      if (iVar2 < 1) {
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_0c630faa;
      }
      goto LAB_0c6310c2;
    }
    uVar6 = FUN_0c12bc8c(2);
    FUN_0c12b54c(0x2cc085f8,1,0x1f,uVar6);
  }
  FUN_0c144de4(unaff_r7 + 0x88);
LAB_0c631066:
  FUN_0c126314(unaff_r7 + 0x74);
  return -iVar2;
}


