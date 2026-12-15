// lv_freetype_done_mm_var_5 @ 0xc8fa2bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fa270) */

int lv_freetype_done_mm_var_5(byte *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  char *pcVar6;
  undefined4 unaff_r4;
  uint uVar7;
  int unaff_r5;
  undefined1 *puVar8;
  undefined1 *unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_18;
  uint uStack_14;
  
  puVar8 = &stack0xfffffff0;
  bVar5 = *param_1;
  uVar7 = (uint)bVar5;
  if (uVar7 != 0) {
    uStack_18 = 0x2ce04848;
    uStack_14 = uVar7;
    iVar2 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd5354);
    return iVar2;
  }
  pcVar6 = *(char **)(param_1 + 0x114);
  if (*pcVar6 == '\x02') {
    if (pcVar6[1] == 'P') {
      if (pcVar6[0x10] != '\x02') {
        uStack_18 = 0x2ce04848;
        iVar2 = FUN_0ca4ef40(3,0,0x2ccd54f8,0x2ccd5354);
        return iVar2;
      }
      FUN_0c8f0bc8(iRam20118f90,1);
      iVar2 = FUN_0c8fa244();
      if (iVar2 == 0) {
        return 0;
      }
      uStack_18 = 0x2ce04848;
      FUN_0ca4ef40(6,0,0x2ccd5520,0x2ccd5354);
      cRam20118fa0 = '\x01';
      puVar8 = unaff_r7;
      goto FUN_0c8f0b08;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd54ac,0xcc,0);
  }
  in_lr = 0xc8fa353;
  FUN_0ca3dfe4(0x2ccd54ac,0xcd);
  *(ushort *)(uVar7 + unaff_r5) = (ushort)bVar5;
  puVar8[(int)pcVar6] = 0xa0;
  uRam00000000 = 0xa0;
  *(byte *)(unaff_r5 + uVar7) = bVar5;
  puVar1 = puRam00000125;
  if (cRam00000011 != '\x01') {
    iVar2 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd5354,0x2ce04888,cRam00000011);
    return iVar2;
  }
  if ((*puRam00000125 & 0xffff00ff) != 0xf000d) {
    iVar2 = FUN_0ca4ef40(3,0,0x2ccd48f0,0x2ccd5354,0x2ce04888,(char)*puRam00000125,
                         *(undefined2 *)((int)puRam00000125 + 2));
    return iVar2;
  }
  if ((char)puRam00000125[1] != '\x03') {
    iVar2 = FUN_0ca4ef40(6,0,0x2ccd554c,0x2ccd5354,0x2ce04888,(char)puRam00000125[1]);
    return iVar2;
  }
  FUN_0ca4ef40(6,0,0x2ccd5568,0x2ccd5354,0x2ce04888,*(undefined1 *)((int)puRam00000125 + 5));
  if (*(char *)((int)puVar1 + 5) == '\0') {
    iVar3 = FUN_0ca46c70(iRam20118f94 + 0x100);
    iVar2 = iRam20118f94;
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccd5598,0x2ccd5354,0x2ce04888,iVar2 + 0x100,*puVar4);
    }
    iVar2 = FUN_0c8fa244();
    if (iVar2 == 0) goto LAB_0c8fa3fc;
    if (cRam20118fa0 != '\0') {
      return iVar2;
    }
  }
  else {
LAB_0c8fa3fc:
    cRam20118fa0 = '\0';
  }
  bVar5 = 1;
  register0x00000054 = (BADSPACEBASE *)&uStack_18;
  unaff_r4 = 0;
FUN_0c8f0b08:
  iVar2 = iRam20118f90;
  if (iRam20118f90 == 0) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = puVar8;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x2ce032cc;
    iVar2 = FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58);
    return iVar2;
  }
  *(byte *)(iRam20118f90 + 0x54) = bVar5;
  return iVar2;
}


