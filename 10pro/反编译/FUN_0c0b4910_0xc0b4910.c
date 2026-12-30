// FUN_0c0b4910 @ 0xc0b4910  (thumb)

void FUN_0c0b4910(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = func_0x0c0c7db8();
  iVar2 = func_0x0c0c7ff0(param_1);
  if (*(int *)(*(int *)(iVar2 + 0x70) + 4) != 0x50000) {
    return;
  }
  iVar3 = FUN_0c0817e8();
  iVar4 = FUN_0c081828(iVar2);
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      return;
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x70) + 8);
    if ((iVar2 < 7) || (iVar5 = FUN_0c0b48e4(uVar1,iVar2,0x40), iVar5 != 0)) {
LAB_0c0b495c:
      *(undefined1 *)(iVar4 + 0x28) = 0;
      iVar5 = FUN_0c0b48e4(uVar1,iVar2,0x8000);
      if (iVar5 == 0) {
        iVar2 = FUN_0c0b48e4(uVar1,iVar2,0x4000);
        goto joined_r0x0c0b49ac;
      }
      uVar6 = FUN_0c0b10b8(uVar1);
      *(char *)(iVar4 + 0x20) = (char)uVar6;
      *(char *)(iVar4 + 0x21) = (char)((uint)uVar6 >> 8);
      *(char *)(iVar4 + 0x22) = (char)((uint)uVar6 >> 0x10);
      if (iVar3 != 0) goto LAB_0c0b4a10;
    }
    else {
      iVar3 = FUN_0c0b48e4(uVar1,iVar2,0x8000);
      if (iVar3 == 0) goto LAB_0c0b499a;
      uVar6 = FUN_0c0b10b8(uVar1);
      *(char *)(iVar4 + 0x20) = (char)uVar6;
      *(char *)(iVar4 + 0x21) = (char)((uint)uVar6 >> 8);
      *(char *)(iVar4 + 0x22) = (char)((uint)uVar6 >> 0x10);
    }
    FUN_0c0b486c(uVar1);
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar2 + 0x70) + 8);
    if ((iVar2 < 7) || (iVar5 = FUN_0c0b48e4(uVar1,iVar2,0x40), iVar5 != 0)) {
      *(undefined1 *)(iVar3 + 0x20) = 0;
      if (iVar4 != 0) goto LAB_0c0b495c;
      iVar5 = FUN_0c0b48e4(uVar1,iVar2,0x8000);
      if (iVar5 == 0) {
        FUN_0c0b48e4(uVar1,iVar2,0x4000);
        return;
      }
    }
    else {
      iVar5 = FUN_0c0b48e4(uVar1,iVar2,0x8000);
      if (iVar5 == 0) goto LAB_0c0b499a;
      if (iVar4 != 0) {
        uVar6 = FUN_0c0b10b8(uVar1);
        *(char *)(iVar4 + 0x20) = (char)uVar6;
        *(char *)(iVar4 + 0x21) = (char)((uint)uVar6 >> 8);
        *(char *)(iVar4 + 0x22) = (char)((uint)uVar6 >> 0x10);
      }
    }
LAB_0c0b4a10:
    *(undefined1 *)(iVar3 + 0x20) = 0x66;
    uVar6 = FUN_0c0b10b8(uVar1);
    *(char *)(iVar3 + 0x21) = (char)uVar6;
    *(char *)(iVar3 + 0x22) = (char)((uint)uVar6 >> 8);
    *(char *)(iVar3 + 0x23) = (char)((uint)uVar6 >> 0x10);
    iVar5 = FUN_0c0b486c(uVar1);
    if (iVar5 == iVar2) {
      *(undefined1 *)(iVar3 + 0x20) = 0xb2;
    }
  }
LAB_0c0b499a:
  iVar3 = FUN_0c0b48e4(uVar1,iVar2,0x4000);
  iVar2 = iVar4;
  if (iVar3 == 0) {
    return;
  }
joined_r0x0c0b49ac:
  if (iVar2 != 0) {
    *(undefined1 *)(iVar4 + 0x28) = 0xff;
    uVar1 = FUN_0c0b10b8(uVar1);
    *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
    *(char *)(iVar4 + 0x20) = (char)uVar1;
    *(char *)(iVar4 + 0x21) = (char)((uint)uVar1 >> 8);
    *(char *)(iVar4 + 0x22) = (char)((uint)uVar1 >> 0x10);
  }
  return;
}


