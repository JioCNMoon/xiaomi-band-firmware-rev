// FUN_0c845a3c @ 0xc845a3c  (thumb)

void FUN_0c845a3c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iStack_28;
  undefined4 uStack_24;
  
  if (iRam20116114 == 0) {
    return;
  }
  if (param_3 == 0) {
    if (iRam20116110 != 0) {
      iVar3 = iRam20116110;
      if (*(int *)(iRam20116110 + 0x288) != 0) {
        func_0x0c596ec8();
        iVar3 = iRam20116110;
        *(undefined4 *)(iRam20116110 + 0x288) = 0;
      }
      iVar4 = 0;
      cVar1 = *(char *)(iVar3 + 0x224);
      while( true ) {
        if ((cVar1 != '\0') && (*(int *)(iVar3 + 0x34) != 0)) {
          func_0x0c5966b0(*(int *)(iVar3 + 0x34),0);
          iVar3 = iRam20116110;
          *(undefined1 *)(iRam20116110 + iVar4 + 0x224) = 0;
          if (*(int *)(iVar3 + iVar4 * 4 + 4) != 0) {
            FUN_0c8749a4();
          }
        }
        iVar4 = iVar4 + 1;
        if (iVar4 == 4) break;
        cVar1 = *(char *)(iRam20116110 + iVar4 + 0x224);
        iVar3 = iRam20116110 + iVar4 * 4;
      }
    }
  }
  else if ((cRam200ea298 == '\0') || (pcRam200ea29c == (code *)0x0)) {
    if (iRam20116110 != 0) goto LAB_0c845af4;
  }
  else {
    (*pcRam200ea29c)();
    if (iRam20116110 != 0) {
LAB_0c845af4:
      iVar3 = iRam20116110;
      if (*(int *)(iRam20116110 + 0x288) != 0) {
        func_0x0c596ec8();
        iVar3 = iRam20116110;
        *(undefined4 *)(iRam20116110 + 0x288) = 0;
      }
      uVar5 = func_0x0c596ed8(&UNK_0c846361,500,0);
      iVar4 = iRam20116114;
      *(undefined4 *)(iVar3 + 0x288) = uVar5;
      iVar2 = *(int *)(iVar4 + 0x10);
      iVar3 = iStack_28;
      goto joined_r0x0c845b1e;
    }
  }
  iVar2 = *(int *)(iRam20116114 + 0x10);
  iVar4 = iRam20116114;
  iVar3 = iStack_28;
joined_r0x0c845b1e:
  iStack_28 = iVar2;
  if (iStack_28 != 0) {
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    uVar6 = *(undefined4 *)(iVar4 + 0x1c);
    uStack_24 = 2;
    iVar3 = FUN_0ca4fa14(0);
    iVar3 = iVar3 - *(int *)(iRam20116114 + 0x18);
    FUN_0c8fa7bc(0x94ef2,iVar3,uVar5,uVar6,iVar3,&iStack_28,2);
    iVar4 = iRam20116114;
    iVar3 = iStack_28;
  }
  iStack_28 = iVar3;
  *(undefined4 *)(iVar4 + 0x10) = 6;
  uVar7 = FUN_0ca4fa14(0);
  *(undefined8 *)(iVar4 + 0x18) = uVar7;
  return;
}


