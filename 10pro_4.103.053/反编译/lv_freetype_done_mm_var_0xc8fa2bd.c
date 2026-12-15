// lv_freetype_done_mm_var @ 0xc8fa2bd  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8fa270) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_freetype_done_mm_var(byte *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  int extraout_r2;
  char *pcVar7;
  int extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_lr;
  int iVar8;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar8 = (int)register0x00000054 + -0x10;
  bVar6 = *param_1;
  uStack_14 = (uint)bVar6;
  if (uStack_14 != 0) {
    uStack_18 = 0x2ce04848;
    iVar8 = func_0x0ca4ef40(3,0,0x2cc4d684,0x2ccd5354);
    return iVar8;
  }
  pcVar7 = *(char **)(param_1 + 0x114);
  if (*pcVar7 == '\x02') {
    if (pcVar7[1] == 'P') {
      if (pcVar7[0x10] != '\x02') {
        uStack_18 = 0x2ce04848;
        iVar8 = func_0x0ca4ef40(3,0,0x2ccd54f8,0x2ccd5354);
        return iVar8;
      }
      func_0x0c8f0bc8(iRam20118f90,1);
      iVar8 = func_0x0c8fa244();
      if (iVar8 == 0) {
        return 0;
      }
      uStack_18 = 0x2ce04848;
      func_0x0ca4ef40(6,0,0x2ccd5520,0x2ccd5354);
      uRam20118fa0 = 1;
      iVar4 = iRam20118f90;
      iVar8 = unaff_r7;
      goto SUB_0c8f0b08;
    }
  }
  else {
    func_0x0ca3dfe4(0x2ccd54ac,0xcc,0);
  }
  func_0x0ca3dfe4(0x2ccd54ac,0xcd,0);
  pcVar7 = _DAT_0c8fa47c;
  *(ushort *)(extraout_r2 + unaff_r5) = (ushort)bVar6;
  uRam00000000 = SUB41(pcVar7,0);
  *(undefined1 *)(iVar8 + extraout_r3) = uRam00000000;
  *(byte *)(unaff_r5 + extraout_r2) = bVar6;
  uVar2 = _DAT_0c8fa464;
  puVar1 = puRam00000125;
  uStack_1c = 0xc8fa353;
  if (cRam00000011 != '\x01') {
    iVar8 = func_0x0ca4ef40(3,0,_DAT_0c8fa474,_DAT_0c8fa468,_DAT_0c8fa464,cRam00000011);
    return iVar8;
  }
  if ((*puRam00000125 & 0xffff00ff) != _DAT_0c8fa460) {
    iVar8 = func_0x0ca4ef40(3,0,_DAT_0c8fa470,_DAT_0c8fa468,_DAT_0c8fa464,(char)*puRam00000125,
                            *(undefined2 *)((int)puRam00000125 + 2));
    return iVar8;
  }
  if ((char)puRam00000125[1] != '\x03') {
    iVar8 = func_0x0ca4ef40(6,0,_DAT_0c8fa46c,_DAT_0c8fa468,_DAT_0c8fa464,(char)puRam00000125[1]);
    return iVar8;
  }
  func_0x0ca4ef40(6,0,_DAT_0c8fa478,_DAT_0c8fa468,_DAT_0c8fa464,
                  *(undefined1 *)((int)puRam00000125 + 5));
  piVar3 = _DAT_0c8fa484;
  if (*(char *)((int)puVar1 + 5) == '\0') {
    iVar4 = func_0x0ca46c70(*_DAT_0c8fa484 + 0x100);
    if (iVar4 < 0) {
      iVar4 = *piVar3;
      puVar5 = (undefined4 *)func_0x0ca40254();
      func_0x0ca4ef40(3,0,_DAT_0c8fa488,_DAT_0c8fa468,uVar2,iVar4 + 0x100,*puVar5);
    }
    iVar4 = func_0x0c8fa244();
    if (iVar4 == 0) goto LAB_0c8fa3fc;
    if (*_DAT_0c8fa47c != '\0') {
      return iVar4;
    }
  }
  else {
LAB_0c8fa3fc:
    *_DAT_0c8fa47c = '\0';
  }
  bVar6 = 1;
  iVar4 = *_DAT_0c8fa480;
  register0x00000054 = (BADSPACEBASE *)&uStack_18;
  unaff_r4 = 0;
  unaff_lr = uStack_1c;
SUB_0c8f0b08:
  if (iVar4 == 0) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = iVar8;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = _DAT_0c8f0b2c;
    iVar8 = func_0x0ca4ef40(3,0,_DAT_0c8f0b34,_DAT_0c8f0b30);
    return iVar8;
  }
  *(byte *)(iVar4 + 0x54) = bVar6;
  return iVar4;
}


