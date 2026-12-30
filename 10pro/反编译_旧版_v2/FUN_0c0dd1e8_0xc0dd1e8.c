// FUN_0c0dd1e8 @ 0xc0dd1e8  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c0dd2a0) overlaps instruction at (ram,0x0c0dd29e)
    */
/* WARNING: Removing unreachable block (ram,0x0c0dd22e) */
/* WARNING: Removing unreachable block (ram,0x0c0dd236) */
/* WARNING: Removing unreachable block (ram,0x0c0dd238) */
/* WARNING: Removing unreachable block (ram,0x0c0dd244) */
/* WARNING: Removing unreachable block (ram,0x0c0dd264) */
/* WARNING: Removing unreachable block (ram,0x0c0dd268) */
/* WARNING: Removing unreachable block (ram,0x0c0dd26a) */
/* WARNING: Removing unreachable block (ram,0x0c0dd26e) */
/* WARNING: Removing unreachable block (ram,0x0c0dd272) */
/* WARNING: Removing unreachable block (ram,0x0c0dd274) */
/* WARNING: Removing unreachable block (ram,0x0c0dd282) */
/* WARNING: Removing unreachable block (ram,0x0c0dd286) */
/* WARNING: Removing unreachable block (ram,0x0c0dd290) */
/* WARNING: Removing unreachable block (ram,0x0c0dd2ea) */

undefined4 FUN_0c0dd1e8(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r8;
  int unaff_r10;
  undefined4 *puVar7;
  char in_OV;
  bool bVar8;
  undefined1 in_q11 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uVar6;
  
  puVar7 = (undefined4 *)&stack0xfffffff0;
  if ((param_1 != (undefined1 *)0x0) && (param_2 != 0)) {
    puRam200ed790 = param_1;
    uVar1 = func_0x0c15f250();
    *(undefined4 *)(puRam200ed790 + 4) = uVar1;
    func_0x0c15f290(uVar1,1,&UNK_0c19d1bd);
    uVar1 = *(undefined4 *)(puRam200ed790 + 4);
    param_1[1] = 0;
    *param_1 = (char)uVar1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    param_1[0x10] = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  puVar2 = (undefined4 *)func_0x0c124180(0x2cb23470,0x7d,0);
  iVar3 = (int)puRam200ed790;
  if (in_OV != '\0') {
    if (in_OV == '\0') {
      VectorRoundShiftRight(in_q11,0x13);
      if (unaff_r10 != 0) {
        iVar3 = func_0x0c15f28c();
        iVar4 = *(int *)(unaff_r4 + 0x18);
        bVar8 = iVar3 == iVar4;
        if (bVar8) {
          iVar4 = 0;
        }
        if (bVar8) {
          *(int *)(unaff_r4 + 0x18) = iVar4;
        }
      }
      func_0x0c15f38c(*(undefined4 *)(unaff_r4 + 4));
      *(undefined1 *)(unaff_r4 + 1) = 0;
      *(undefined4 *)(unaff_r4 + 0xc) = 0;
      *(undefined4 *)(unaff_r4 + 8) = 0;
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        setBasePriority(unaff_r8 & 0xff);
      }
      if (unaff_r5 == (undefined4 *)0x0) {
        return 0;
      }
      *unaff_r5 = 0;
      unaff_r5[1] = 0;
      unaff_r5[2] = 0;
      return 0;
    }
    uVar1 = 0xe;
    if (in_OV != '\0') {
      bVar5 = 0;
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        setBasePriority(0x80);
      }
      *(undefined1 *)((int)puRam200ed790 + 1) = 0;
      if (*(int *)(iVar3 + 8) != 0) {
        uStack_20 = param_4;
        uVar1 = (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 0xc));
      }
      bVar8 = (bool)isCurrentModePrivileged();
      if (bVar8) {
        setBasePriority((uint)bVar5);
      }
      return uVar1;
    }
    puVar7 = (undefined4 *)auStack_28;
    puVar2 = (undefined4 *)func_0x0c1390bc(0x28);
  }
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cb23404,0x2ccbdcc4);
  }
  else {
    *puVar2 = 0x2ccbdcd8;
    func_0x0c0dceb8(puVar2 + 1);
    iVar3 = func_0x0c0edf70(0x2cb23438,puVar2);
    if (iVar3 < 0) {
      func_0x0c130d20(3,0x2cb23448,0x2ccbdcc4);
    }
  }
  func_0x0c0ee0a4(puVar2);
  *puVar7 = &UNK_0c19d06d;
  puVar7[1] = 0;
  uVar1 = func_0x0c14a18c(0x200ed778,0,0x4e200000,0);
  return uVar1;
}


