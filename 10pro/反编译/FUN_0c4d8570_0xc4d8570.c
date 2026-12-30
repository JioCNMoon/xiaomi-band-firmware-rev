// FUN_0c4d8570 @ 0xc4d8570  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d8570(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined1 auStack_44 [24];
  int iStack_2c;
  
  iVar4 = FUN_0c4b9ec0();
  func_0x0c4c8980(auStack_44,0,0x24);
  puStack_50 = &UNK_0c59c679;
  puStack_4c = &UNK_0c597d35;
  puStack_48 = &UNK_0c597d29;
  iStack_2c = param_2;
  FUN_0c9a05b0(param_1,&puStack_50);
  puStack_50 = &UNK_0c599ab5;
  puStack_4c = &UNK_0c5989f1;
  FUN_0c9a05b0(param_1,&puStack_50);
  if (cRam20114b7d == '\0') {
    iVar7 = 3;
    iVar8 = 2;
  }
  else {
    if (((puRam20114b78 == (undefined1 *)0x0) &&
        (puRam20114b78 = (undefined1 *)func_0x0c4c7a40(8), puRam20114b78 != (undefined1 *)0x0)) &&
       (func_0x0c4c9520(puRam20114b78,0,8), puRam20114b78 != (undefined1 *)0x0)) {
      iVar7 = *piRam20114bd8;
      if (iRam20114b74 == 0) {
        iRam20114b74 = FUN_0c4f81a4(iVar7);
      }
      uVar2 = FUN_0c4f7e94(iRam20114b74,0x18);
      puVar1 = puRam20114b78;
      puRam20114b78[2] = uVar2;
      *(int *)(puVar1 + 4) = iVar7;
      uVar6 = FUN_0c4f7738(iRam20114b74,0x19);
      uVar2 = FUN_0c4f7af4(uVar6,0x19,4);
      *puRam20114b78 = uVar2;
      uVar6 = FUN_0c4f7738(iRam20114b74,0x1a);
      bVar3 = FUN_0c4f7af4(uVar6,0x1a,4);
      puVar1 = puRam20114b78;
      puRam20114b78[1] = puRam20114b78[1] & 0xf0 | bVar3 & 0xf;
      FUN_0c130d20(6,0x2cbb8a3c,0x2cb7aa24,0x2cd2a040,puVar1[2],*puVar1,bVar3 & 0xf);
      FUN_0c4f8884(*puRam20114b78,puRam20114b78[1] & 0xf);
    }
    iVar8 = 3;
    puStack_50 = &UNK_0c598c41;
    puStack_4c = &UNK_0c5995d1;
    iStack_2c = *piRam20114bd8;
    iVar7 = 4;
    FUN_0c9a05b0(param_1,&puStack_50);
  }
  FUN_0c4bb074(*piRam20114bd8);
  iVar5 = FUN_0c4cdc44();
  if (iVar5 != 0) goto LAB_0c4d85ea;
  if (iVar4 != 0) {
    FUN_0c4ba58c(10);
    FUN_0c4ba58c(10);
    goto LAB_0c4d85ea;
  }
  lVar9 = FUN_0c4ba58c(10);
  if (lVar9 == 0x32c) {
    puStack_50 = &UNK_0c695d8d;
    puStack_4c = &UNK_0c696219;
  }
  else {
    puStack_50 = &UNK_0c598c01;
    puStack_4c = &UNK_0c598bd1;
    puStack_48 = &UNK_0c597ddd;
  }
  iStack_2c = 0;
  FUN_0c9a05b0(param_1,&puStack_50);
  lVar9 = FUN_0c4ba58c(10);
  if (lVar9 == 0x32c) {
FUN_0c4d866c:
    lVar9 = FUN_0c4ba58c(10);
    iVar8 = iVar7;
  }
  else {
    iVar4 = FUN_0c416b18(0);
    FUN_0c130d20(6,0x2cbb8a5c,0x2cb7aa24,0x2cd2a540,iVar4);
    if (iVar4 == 0) goto FUN_0c4d866c;
    puStack_48 = &UNK_0c598b15;
    puStack_50 = _FUN_0c4d886c;
    puStack_4c = &UNK_0c598ad1;
    iStack_2c = 0;
    FUN_0c9a05b0(param_1,&puStack_50);
    lVar9 = FUN_0c4ba58c(10);
    iVar8 = iVar8 + 2;
  }
  if (lVar9 != 0x32c) {
    iVar4 = FUN_0c6f8960();
    iVar7 = lvx_reminder_set_bell();
    FUN_0c130d20(6,0x2cbb8a84,0x2cb7aa24,0x2cd2a540,iVar4,iVar7);
    if ((iVar4 == 5) && (iVar7 == 0)) {
      puStack_48 = &UNK_0c598a71;
      iVar8 = iVar8 + 1;
      puStack_50 = &UNK_0c598aa9;
      puStack_4c = &UNK_0c598a2d;
      iStack_2c = iVar7;
      FUN_0c9a05b0(param_1,&puStack_50);
    }
  }
LAB_0c4d85ea:
  FUN_0c9a38c8(param_1,iVar8);
  FUN_0c9a0878(param_1);
  iVar4 = FUN_0c9a12c0(param_1);
  if (iVar4 == 0) {
    iVar4 = FUN_0c9a0d28(param_1);
    if (iVar4 != 0) {
      func_0x0c4c9188(iVar4,5,0,0xfffffffb);
    }
  }
  else {
    FUN_0c9a0e08();
  }
  FUN_0c9a31d0(param_1,1,0);
  return;
}


