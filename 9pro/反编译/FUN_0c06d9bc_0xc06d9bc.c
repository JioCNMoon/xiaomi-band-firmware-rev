// FUN_0c06d9bc @ 0xc06d9bc  (thumb)

int FUN_0c06d9bc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  int iStack_24;
  undefined4 uVar7;
  
  puStack_38 = auStack_40;
  puStack_34 = auStack_40;
  if (puRam200afb14 == (undefined4 *)0x0) {
    piVar3 = (int *)0x200b11d0;
  }
  else {
    piVar3 = (int *)0x200b11e8;
  }
  iVar6 = *piVar3;
  if (param_3 < 1) {
    iVar2 = 0;
  }
  else if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    uStack_3c = param_4;
    if ((param_1 == 0) || (iVar6 == param_1)) {
      puStack_2c = &UNK_0c0ed9bd;
      iStack_24 = *(int *)(iVar6 + 0x48) + *(int *)(iVar6 + 0x40);
      if (puRam200afb14 == (undefined4 *)0x0) {
        iVar2 = FUN_0c06c042(&puStack_38,param_2,param_3,&uStack_3c);
      }
      else {
        iStack_24 = 0x200829f0;
        puStack_38 = auStack_40;
        puStack_34 = auStack_40;
        iVar2 = FUN_0c06c042(&puStack_38,param_2,param_3,&uStack_3c);
        if (iVar2 < param_3) {
          puStack_38 = (undefined1 *)puRam200afb14[5];
          puStack_34 = (undefined1 *)*puRam200afb14;
          puStack_2c = (undefined *)puRam200afb14[0x22];
          uStack_30 = puRam200afb14[0x21];
          iStack_24 = *(int *)(iVar6 + 0x48) + *(int *)(iVar6 + 0x40);
          iVar6 = FUN_0c06c042(&puStack_38,param_2 + iVar2 * 4,param_3 - iVar2,&uStack_3c);
          iVar2 = iVar2 + iVar6;
        }
      }
    }
    else {
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar5 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      puVar4 = *(undefined4 **)(param_1 + 0x8c);
      puStack_38 = (undefined1 *)puVar4[5];
      puStack_34 = (undefined1 *)*puVar4;
      uStack_30 = puVar4[0x21];
      puStack_2c = (undefined *)puVar4[0x22];
      iStack_24 = *(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40);
      iVar2 = FUN_0c06c042(&puStack_38,param_2,param_3,&uStack_3c);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
    }
  }
  return iVar2;
}


