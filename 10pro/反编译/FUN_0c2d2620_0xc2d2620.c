// FUN_0c2d2620 @ 0xc2d2620  (thumb)

int FUN_0c2d2620(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint auStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (param_2 <= (int)(uint)*(byte *)(param_1 + 0x10)) {
    return 0;
  }
  uRam200c9cf4 = 4;
  FUN_0c129b1c(0x200c9cd8);
  iVar5 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(iVar5 + 0x10c);
  if (*(byte *)(param_1 + 0x10) == uVar3) {
    if (param_2 == 1) goto LAB_0c2d266e;
    uStack_40 = 1;
    auStack_50[0] = auStack_50[0] & 0xffff;
    if (param_2 != 4) {
      auStack_50[0] = 1;
      if (param_2 == 2) {
        uStack_48 = 0x40000001;
      }
LAB_0c2d26f4:
      iVar1 = FUN_0c10efdc(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar4 = *puVar2;
        iVar1 = FUN_0c2d1a48(uVar4);
        if (iVar1 != 0) {
          if (iVar1 != -0xe) {
            *(undefined4 *)(param_1 + 0x14) = uVar4;
          }
          if (param_2 != 4) goto LAB_0c2d26b6;
          goto LAB_0c2d2738;
        }
      }
      goto LAB_0c2d2702;
    }
    if (2 < *(byte *)(param_1 + 0x10)) {
LAB_0c2d272c:
      if (*(int *)(iVar5 + 0x108) < 2) {
        auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,1);
        uStack_40 = 0x1fe;
        uStack_48 = 0x40000002;
        goto LAB_0c2d26f4;
      }
      iVar1 = -0xe;
LAB_0c2d2738:
      *(undefined1 *)(param_1 + 0x10) = 3;
      *(undefined4 *)(iVar5 + 0x10c) = 3;
      goto LAB_0c2d26b6;
    }
    uStack_48 = 0x40000000;
    auStack_50[0] = 1;
    iVar1 = FUN_0c10efdc(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
    if (iVar1 != -1) goto LAB_0c2d272c;
LAB_0c2d2698:
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *puVar2;
    iVar1 = FUN_0c2d1a48(uVar4);
    if (iVar1 != 0) {
      if (iVar1 != -0xe) {
        *(undefined4 *)(param_1 + 0x14) = uVar4;
      }
      goto LAB_0c2d26b6;
    }
  }
  else {
    if ((2 < (int)uVar3) || (param_2 != 1)) {
      iVar1 = -0xe;
      goto LAB_0c2d26b6;
    }
LAB_0c2d266e:
    if (uVar3 - 1 < 2) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(int *)(iVar5 + 0x108) = *(int *)(iVar5 + 0x108) + 1;
      *(int *)(iVar5 + 0x114) = *(int *)(iVar5 + 0x114) + 1;
    }
    else {
      uStack_40 = 1;
      uStack_48 = 0x40000000;
      auStack_50[0] = 0;
      iVar1 = FUN_0c10efdc(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
      if (iVar1 == -1) goto LAB_0c2d2698;
      uStack_48 = 0x40000002;
      uStack_40 = 0x1fe;
      iVar1 = FUN_0c10efdc(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar4 = *puVar2;
        auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,2);
        uStack_48 = 0x40000000;
        uStack_40 = 1;
        FUN_0c10efdc(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
        iVar1 = FUN_0c2d1a48(uVar4);
        if (iVar1 != 0) {
          if (iVar1 != -0xe) {
            *(undefined4 *)(param_1 + 0x14) = uVar4;
          }
          goto LAB_0c2d26b6;
        }
      }
      else {
        uStack_48 = 0x40000000;
        uStack_40 = 1;
        auStack_50[0] = CONCAT22(auStack_50[0]._2_2_,2);
        iVar1 = FUN_0c10efdc(*(undefined4 *)(param_1 + 8),0xb,auStack_50);
        if (iVar1 != 0) goto LAB_0c2d2698;
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined4 *)(iVar5 + 0x108) = 1;
        *(int *)(iVar5 + 0x114) = *(int *)(iVar5 + 0x114) + 1;
      }
LAB_0c2d2702:
      *(char *)(param_1 + 0x10) = (char)param_2;
      *(int *)(iVar5 + 0x10c) = param_2;
    }
  }
  iVar1 = 0;
LAB_0c2d26b6:
  uRam200c9cf4 = 4;
  FUN_0c144f08(0x200c9cd8);
  return iVar1;
}


