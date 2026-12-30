// FUN_0c1839f0 @ 0xc1839f0  (thumb)

void FUN_0c1839f0(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uStack_3c;
  undefined1 uStack_37;
  byte bStack_36;
  undefined1 auStack_34 [12];
  int iStack_28;
  int iStack_24;
  byte bStack_1c;
  undefined1 auStack_1b [7];
  undefined1 *puStack_14;
  
  FUN_0c18374c(param_1,&uStack_3c);
  *param_2 = uStack_3c;
  *(undefined1 *)((int)param_2 + 5) = uStack_37;
  *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0x80 | bStack_36 & 0x7f;
  FUN_0c45e832(auStack_34,param_1,0xe,0xffffffff);
  FUN_0c0781a8(&bStack_1c,0x2c65f041,1);
  FUN_0c187e78(&iStack_28,auStack_34,&bStack_1c);
  FUN_0c0761d8(&bStack_1c);
  if (iStack_28 != iStack_24) {
    FUN_0c45e832(&bStack_1c,iStack_28 + 0xc,1,0xffffffff);
    if (-1 < (int)((uint)bStack_1c << 0x1f)) {
      puStack_14 = auStack_1b;
    }
    uVar1 = FUN_0c065a9c(puStack_14,0,10);
    *(undefined1 *)(param_2 + 1) = uVar1;
    FUN_0c0761d8(&bStack_1c);
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar2 == 0x22) {
      if ((int)((uint)*(byte *)(iStack_28 + 0xc) << 0x1f) < 0) {
        iVar4 = *(int *)(iStack_28 + 0x14);
      }
      else {
        iVar4 = iStack_28 + 0xd;
      }
      FUN_0c06b0e8(3,0x2c6677ab,0x2c667578,iVar4);
    }
    if ((int)((uint)*(byte *)(iStack_28 + 0xc) << 0x1f) < 0) {
      cVar3 = (char)*(undefined4 *)(iStack_28 + 0x14);
    }
    else {
      cVar3 = (char)iStack_28 + '\r';
    }
    FUN_0c06b0e8(3,0x2c6677bc,0x2c667578);
    iVar4 = FUN_0c076f7e(iStack_28 + 0xc,0x6e,0);
    if (iVar4 != -1) {
      cVar3 = -*(char *)(param_2 + 1);
    }
    if (iVar4 != -1) {
      *(char *)(param_2 + 1) = cVar3;
    }
  }
  recover_dnd_mode(&iStack_28);
  FUN_0c0761d8(auStack_34);
  *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0x7f;
  return;
}


