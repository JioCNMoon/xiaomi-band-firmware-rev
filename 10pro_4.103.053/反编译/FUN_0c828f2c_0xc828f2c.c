// FUN_0c828f2c @ 0xc828f2c  (thumb)

void FUN_0c828f2c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (iRam2011574c == 0) {
    return;
  }
  if (iRam20115748 == 0) {
    return;
  }
  cVar1 = *(char *)(param_2 + 0x15);
  if (((cVar1 == '\0') || (iStack_48 = *(int *)(iRam20115748 + 0xa4), iStack_48 < 1)) ||
     (iVar2 = *(int *)(iRam20115748 + 0xa8), iVar2 == 0)) {
    if (*(char *)(param_2 + 0x10) == '\0') {
      return;
    }
    if (*(int *)(iRam20115748 + 0xac) < 1) {
      return;
    }
    if (*(int *)(iRam20115748 + 0xb0) == 0) {
      return;
    }
    iStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    if (*(char *)(iRam20115748 + 0x93) == '\0') {
      if (cVar1 != '\0') {
        uVar6 = *(uint *)(iRam20115748 + 0x98);
        iStack_48 = *(int *)(iRam20115748 + 0xa4);
        iVar2 = *(int *)(iRam20115748 + 0xa8);
        goto LAB_0c82901c;
      }
    }
    else if (cVar1 != '\0') {
      uVar3 = *(undefined4 *)(iRam2011574c + 0x8c);
      uVar7 = *(undefined4 *)(iRam2011574c + 0x90);
      iStack_48 = *(int *)(iRam20115748 + 0xa4);
      iVar2 = *(int *)(iRam20115748 + 0xa8);
      iStack_40 = *(int *)(iRam2011574c + 0x20);
      goto LAB_0c82910c;
    }
    iVar2 = FUN_0c828868(&iStack_48,&uStack_44);
    uVar3 = FUN_0c8277f4(param_1);
    *(undefined4 *)(param_2 + 4) = uVar3;
    FUN_0c827c98(uVar3,1);
    FUN_0c827bcc(*(undefined4 *)(param_2 + 4),0x20);
    FUN_0c827bec(*(undefined4 *)(param_2 + 4),7);
    FUN_0c827c7c(*(undefined4 *)(param_2 + 4),0x12);
    FUN_0c827c60(*(undefined4 *)(param_2 + 4),0x1e);
    FUN_0c827bbc(*(undefined4 *)(param_2 + 4),0);
    func_0x0c595e38(*(undefined4 *)(param_2 + 4),0);
    FUN_0c827888(*(undefined4 *)(param_2 + 4),iVar2,iStack_48,0,0);
    FUN_0c827924(*(undefined4 *)(param_2 + 4),uStack_44);
    if (iVar2 != 0) {
      func_0x0c596b38(iVar2);
    }
    goto LAB_0c8290aa;
  }
  if (*(char *)(iRam20115748 + 0x93) == '\0') {
    uVar6 = *(uint *)(iRam20115748 + 0x98);
LAB_0c82901c:
    uStack_44 = 0;
    uVar3 = *(undefined4 *)(iRam2011574c + 0x8c);
    uVar7 = *(undefined4 *)(iRam2011574c + 0x90);
    iStack_40 = *(int *)(iRam2011574c + 0x20);
    if ((uVar6 & 0xffff00) != 0) goto LAB_0c82910c;
  }
  else {
    iStack_40 = *(int *)(iRam2011574c + 0x20);
    uVar3 = *(undefined4 *)(iRam2011574c + 0x8c);
    uVar7 = *(undefined4 *)(iRam2011574c + 0x90);
LAB_0c82910c:
    uStack_44 = 0;
    iStack_3c = iRam20115748;
    iStack_38 = iRam2011574c;
    iStack_40 = (**(code **)(iRam2011571c + 0x1e0))();
  }
  iStack_3c = iStack_40;
  iStack_38 = iVar2;
  iStack_34 = iStack_48;
  uStack_30 = uVar7;
  uStack_2c = uVar3;
  uVar4 = (**(code **)(iRam2011571c + 0x1dc))(iRam2011571c,&iStack_3c);
  uVar5 = FUN_0c8277f4(param_1);
  *(undefined4 *)(param_2 + 4) = uVar5;
  FUN_0c827bbc(uVar5,0);
  FUN_0c827c98(*(undefined4 *)(param_2 + 4),1);
  FUN_0c827bcc(*(undefined4 *)(param_2 + 4),0x20);
  FUN_0c827bec(*(undefined4 *)(param_2 + 4),7);
  FUN_0c827c7c(*(undefined4 *)(param_2 + 4),0x12);
  FUN_0c827c60(*(undefined4 *)(param_2 + 4),0x1e);
  func_0x0c595e38(*(undefined4 *)(param_2 + 4),0);
  FUN_0c827888(*(undefined4 *)(param_2 + 4),iVar2,iStack_48,uVar7,uVar3);
  FUN_0c827924(*(undefined4 *)(param_2 + 4),uVar4);
LAB_0c8290aa:
  if (*(int *)(param_2 + 4) != 0) {
    FUN_0c827950(*(int *)(param_2 + 4),0xf0);
  }
  iVar2 = *(int *)(iRam20115724 + 4);
  if ((*(char *)(iRam20115724 + 0xc) == '\a') || (*(char *)(iRam20115724 + 0xc) == '\x02')) {
    if (iVar2 != 0) {
      func_0x0c5964b8(iVar2,1);
    }
  }
  else if (iVar2 != 0) {
    func_0x0c596cf0(iVar2,1);
  }
  iVar2 = FUN_0c824c88(iRam20115748,iRam2011574c,&iStack_40);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  (**(code **)(iRam2011571c + 0x6c))(iRam2011571c,uRam20115744,iVar2,iStack_40);
  return;
}


