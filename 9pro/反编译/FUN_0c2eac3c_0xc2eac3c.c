// FUN_0c2eac3c @ 0xc2eac3c  (thumb)

undefined4 FUN_0c2eac3c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [132];
  
  iStack_a8 = 0;
  iStack_a4 = 0;
  if ((param_2 == 0) ||
     (iVar1 = FUN_0c42e098(param_2,auStack_a0,&iStack_a4,&iStack_a8), iVar7 = iStack_a4,
     iVar4 = iStack_a8, iVar1 == 0)) {
    uVar6 = 0;
  }
  else {
    if (iRam200d0e68 == iStack_a4) {
      iVar1 = 0x20;
    }
    else {
      if ((iRam200d0e64 != 0) && (iStack_a4 != iRam200d0e54)) {
        FUN_0c06a1e0();
        iRam200d0e64 = 0;
      }
      iVar1 = 0xc;
    }
    if (*(int *)(iVar1 + 0x200d0e58) == 0) {
      iVar2 = FUN_0c064ea8(auStack_a0,0x2c65c1cc);
      *(int *)(iVar1 + 0x200d0e58) = iVar2;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c6ea982,0x2c6ec3fc,auStack_a0,*puVar3);
        return 0;
      }
      *(int *)(iVar1 + 0x200d0e48) = iVar7;
    }
    uVar6 = 0;
    iVar7 = iVar4 * 0xc + *(int *)(iVar7 * 0x14 + iRam200d0e50 + 0x10);
    uVar5 = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar1 + 0x200d0e54) = 0;
    *(undefined4 *)(iVar1 + 0x200d0e4c) = uVar5;
    *(undefined4 *)(iVar1 + 0x200d0e50) = *(undefined4 *)(iVar7 + 8);
    iVar4 = FUN_0c06b6bc(*(undefined4 *)(iVar1 + 0x200d0e58),*(undefined4 *)(iVar7 + 4),0);
    if (iVar4 == 0) {
      uVar6 = *(undefined4 *)(iVar1 + 0x200d0e58);
    }
    else {
      FUN_0c06b0e8(4,0x2c6ea9a2,0x2c6ec3fc,iVar4,*(undefined4 *)(iVar7 + 4));
      FUN_0c06a1e0(*(undefined4 *)(iVar1 + 0x200d0e58));
      *(undefined4 *)(iVar1 + 0x200d0e58) = 0;
    }
  }
  return uVar6;
}


