// _get_pbdid @ 0xc59d595  (thumb)

/* WARNING: Possible PIC construction at 0x0c59d5be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59d6ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c59d5c2) */
/* WARNING: Removing unreachable block (ram,0x0c59d60c) */
/* WARNING: Removing unreachable block (ram,0x0c59d60e) */
/* WARNING: Removing unreachable block (ram,0x0c59d672) */
/* WARNING: Removing unreachable block (ram,0x0c59d622) */
/* WARNING: Removing unreachable block (ram,0x0c59d666) */
/* WARNING: Removing unreachable block (ram,0x0c59d644) */
/* WARNING: Removing unreachable block (ram,0x0c59d652) */
/* WARNING: Removing unreachable block (ram,0x0c59d654) */
/* WARNING: Removing unreachable block (ram,0x0c59d65e) */
/* WARNING: Removing unreachable block (ram,0x0c59d686) */
/* WARNING: Removing unreachable block (ram,0x0c59d660) */
/* WARNING: Removing unreachable block (ram,0x0c59d6b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _get_pbdid(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *apuStack_54 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0ca61a5c(1,&uStack_28);
  uVar1 = _DAT_0c59d6d0;
  uStack_30 = CONCAT44(uStack_24,uStack_28);
  uStack_34 = _DAT_0c59d6cc;
  uStack_4c = 0;
  uStack_48 = param_1;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    apuStack_54[0] = &uStack_34;
    func_0x0c9fbb04(6,0,uVar1,apuStack_54);
  }
  return;
}


