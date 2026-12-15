// isFromUser @ 0xc699ded  (thumb)

/* WARNING: Possible PIC construction at 0x0c699e24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c699ea0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c699e74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c699ea4) */
/* WARNING: Removing unreachable block (ram,0x0c699ea8) */
/* WARNING: Removing unreachable block (ram,0x0c699eac) */
/* WARNING: Removing unreachable block (ram,0x0c699e28) */
/* WARNING: Removing unreachable block (ram,0x0c699e2a) */
/* WARNING: Removing unreachable block (ram,0x0c699e90) */
/* WARNING: Removing unreachable block (ram,0x0c699e96) */
/* WARNING: Removing unreachable block (ram,0x0c699e2e) */
/* WARNING: Removing unreachable block (ram,0x0c699e34) */
/* WARNING: Removing unreachable block (ram,0x0c699e78) */
/* WARNING: Removing unreachable block (ram,0x0c699e7c) */
/* WARNING: Removing unreachable block (ram,0x0c699e3a) */
/* WARNING: Removing unreachable block (ram,0x0c697f20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void isFromUser(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_164 [124];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [192];
  uint uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar3 = *_DAT_0c699eb0;
  if (iVar3 == 0) {
    return;
  }
  iVar1 = iVar3 + 0xd4;
  if (*(char *)(iVar3 + 0xd4) == '\x01') {
    if (param_1 == *(byte *)(iVar3 + 0xd5)) {
      return;
    }
    if (param_1 != 0) goto LAB_0c699e52;
    *(undefined1 *)(iVar3 + 0xd4) = 2;
    uVar2 = 0;
LAB_0c699e18:
    *(undefined1 *)(iVar3 + 0xd5) = uVar2;
    func_0x0c69810c(iVar1,0x20);
    uStack_14 = 0xc699e29;
  }
  else {
    if (param_1 == 0) {
      return;
    }
LAB_0c699e52:
    *(undefined1 *)(iVar3 + 0xd4) = 1;
    switch(param_1) {
    case 1:
      uVar2 = 1;
      break;
    case 2:
      uVar2 = 2;
      break;
    case 3:
      uVar2 = 3;
      break;
    case 4:
      uVar2 = 4;
      goto LAB_0c699e18;
    default:
      func_0x0c69810c(iVar1,0x20);
      uStack_14 = 0xc699ea5;
      goto SUB_0c697ec8;
    }
    *(undefined1 *)(iVar3 + 0xd5) = uVar2;
    func_0x0c69810c(iVar1,0x20);
    uStack_14 = 0xc699e79;
  }
SUB_0c697ec8:
  uStack_1c = param_1;
  puStack_18 = auStack_dc + 0xcc;
  func_0x0c596e18(auStack_164,0,0x7c);
  func_0x0c698b20(auStack_164);
  func_0x0c596e18(auStack_e8,0,200);
  auStack_e8[0] = 5;
  func_0x0c595e30(auStack_dc,auStack_164,0x7c);
                    /* WARNING: Could not recover jumptable at 0x0c697f02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)bRam0c697f06 * 2 + 0xc697f06))();
  return;
}


