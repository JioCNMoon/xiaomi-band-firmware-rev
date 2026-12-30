// FUN_0c233a9c @ 0xc233a9c  (thumb)

void FUN_0c233a9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r10;
  int *unaff_r11;
  undefined8 uVar5;
  undefined4 *puStack00000000;
  
  puStack00000000 = unaff_r7 + 3;
  unaff_r7[1] = param_4;
  iVar1 = xcE(param_2,0x2cb40408,unaff_r7 + 7,unaff_r7 + 0x1e);
  if (iVar1 != 9) {
    return;
  }
  uVar5 = FUN_0c25a198();
  *unaff_r7 = (int)uVar5;
  uVar4 = unaff_r7[3];
  iVar1 = FUN_0c2611c0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0();
    if (iVar1 != 0) {
      iVar1 = FUN_0c2611c0(unaff_r7 + 7,0x2cb40434);
      goto joined_r0x0c233b42;
    }
    iVar1 = FUN_0c2611c0();
    iVar2 = FUN_0c2611c0(unaff_r7 + 7,0x2cb40434);
    if (((iVar2 == 0) && (iVar2 = FUN_0c2611c0(unaff_r7 + 7,0x2cb40438), iVar2 == 0)) &&
       (iVar2 = FUN_0c2611c0(unaff_r7 + 7,0x2cb4043c), iVar2 == 0)) {
      return;
    }
  }
  else {
    iVar1 = FUN_0c2611c0(unaff_r7 + 7,0x2cb40434);
joined_r0x0c233b42:
    if ((iVar1 != 0) || (iVar1 = FUN_0c2611c0(unaff_r7 + 7,0x2cb40438), iVar1 != 0))
    goto LAB_0c233b60;
    iVar1 = FUN_0c2611c0(unaff_r7 + 7,0x2cb4043c);
  }
  if (iVar1 == 0) {
    return;
  }
LAB_0c233b60:
  puStack00000000 = (undefined4 *)uVar4;
  iVar1 = FUN_0c2338fc(unaff_r7 + 0x1e);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = *unaff_r11;
  iVar3 = unaff_r7[1];
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(undefined4 *)(iVar1 + 0x10) = *unaff_r7;
  *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = *unaff_r10;
  *(char *)(iVar1 + 0x18) = (char)iVar2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  FUN_0c250408(iVar3 + 4,*(undefined4 *)(iVar3 + 8),iVar1,iVar1 + 0x20);
  return;
}


