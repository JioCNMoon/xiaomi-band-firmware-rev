// hidd_get_report_cb @ 0xc8911e9  (thumb)

/* WARNING: Possible PIC construction at 0x0c89122c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c891230) */
/* WARNING: Removing unreachable block (ram,0x0c89123e) */
/* WARNING: Removing unreachable block (ram,0x0c891240) */
/* WARNING: Removing unreachable block (ram,0x0c891244) */
/* WARNING: Removing unreachable block (ram,0x0c891248) */
/* WARNING: Removing unreachable block (ram,0x0c89124a) */
/* WARNING: Removing unreachable block (ram,0x0c8912d0) */
/* WARNING: Removing unreachable block (ram,0x0c8912d4) */
/* WARNING: Removing unreachable block (ram,0x0c891260) */
/* WARNING: Removing unreachable block (ram,0x0c8912d6) */
/* WARNING: Removing unreachable block (ram,0x0c8912da) */
/* WARNING: Removing unreachable block (ram,0x0c891264) */
/* WARNING: Removing unreachable block (ram,0x0c891268) */
/* WARNING: Removing unreachable block (ram,0x0c89127e) */
/* WARNING: Removing unreachable block (ram,0x0c89129c) */
/* WARNING: Removing unreachable block (ram,0x0c8912a4) */
/* WARNING: Removing unreachable block (ram,0x0c8912ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidd_get_report_cb(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_20 [12];
  
  puVar3 = auStack_20;
  iVar1 = func_0x0c597408();
  if (((*(int *)(iVar1 + 0xb0) != 0) && (*(int *)(*(int *)(iVar1 + 0xb0) + 0xe4) != 0)) &&
     (iVar2 = func_0x0c596998(param_1), *(char *)(*(int *)(iVar1 + 0xb0) + 0x140) == '\x04')) {
    if (iVar2 == 1) {
      iVar2 = func_0x0c597770();
      if (iVar2 != 0) {
        puVar3 = (undefined1 *)(*(int *)(iVar1 + 0xb0) + 0x118);
        goto SUB_0c5968d0;
      }
    }
    else if ((iVar2 == 2) && (iVar2 = func_0x0c597770(), iVar2 != 0)) {
SUB_0c5968d0:
                    /* WARNING: Could not recover jumptable at 0x0c5968d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5968d4)(iVar2,puVar3);
      return;
    }
  }
  return;
}


