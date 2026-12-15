// system_media_onUnregister @ 0xc5ba4d9  (thumb)

/* WARNING: Possible PIC construction at 0x0c5ba552: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5ba596: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5ba59a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_media_onUnregister(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar5;
  uint *unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  if (param_2 == 0) {
    uVar2 = 3;
    uVar4 = _DAT_0c5ba5ac;
  }
  else {
    iVar1 = func_0x0c5b4cbc();
    if (iVar1 < 0) {
      return;
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x34);
    if (uVar5 == 0) {
      func_0x0c596e18(auStack_38,0,0x20);
      auStack_38[0] = 7;
      uStack_48 = uVar5;
      uStack_44 = uVar5;
      uStack_40 = uVar5;
      uStack_3c = uVar5;
      func_0x0ca61a5c(1,&uStack_48);
      unaff_r5 = uStack_44;
      unaff_r4 = uStack_48;
      unaff_r6 = (uint)*(ushort *)(_DAT_0c5ba59c + 4);
      uStack_28 = *(undefined1 *)(param_2 + 0x24);
      uStack_30 = uStack_48;
      uStack_2c = uStack_44;
      uStack_27 = (undefined1)param_1;
      uVar5 = func_0x0c287554(iVar1,auStack_38,unaff_r6);
      unaff_r7 = &uStack_48;
      if (uVar5 == unaff_r6) {
        uStack_50 = uStack_30;
        uStack_4c = uStack_2c;
        unaff_lr = 0xc5ba557;
        uVar2 = 4;
        uVar4 = _DAT_0c5ba5a4;
        register0x00000054 = (BADSPACEBASE *)&uStack_58;
        uStack_58 = param_1;
      }
      else {
        puVar3 = (uint *)func_0x0ca40254();
        unaff_r5 = 0xffffffff;
        unaff_r4 = *puVar3;
        uStack_58 = 0xffffffff;
        unaff_lr = 0xc5ba59b;
        uVar2 = 3;
        uVar4 = _DAT_0c5ba5b0;
        register0x00000054 = (BADSPACEBASE *)&uStack_58;
        uStack_54 = unaff_r4;
      }
    }
    else {
      uVar2 = 4;
      uVar4 = _DAT_0c5ba5a8;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = _DAT_0c5ba5a0;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r4;
  iVar1 = func_0x0ca4efc4();
  if (iVar1 != 0) {
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -4)
    ;
    func_0x0c9fbb04(uVar2,0,*(undefined4 *)((int)register0x00000054 + -8),
                    (undefined1 *)((int)register0x00000054 + -0x24));
  }
  return;
}


