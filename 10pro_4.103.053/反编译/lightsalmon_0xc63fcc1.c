// lightsalmon @ 0xc63fcc1  (thumb)

/* WARNING: Possible PIC construction at 0x0c63fbfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fc12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fc32: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fc4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fb76: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fb8a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fc96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fbcc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fbe0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63fbd0) */
/* WARNING: Removing unreachable block (ram,0x0c63fc9a) */
/* WARNING: Removing unreachable block (ram,0x0c63fca2) */
/* WARNING: Removing unreachable block (ram,0x0c63fcaa) */
/* WARNING: Removing unreachable block (ram,0x0c63fb8e) */
/* WARNING: Removing unreachable block (ram,0x0c63fb9e) */
/* WARNING: Removing unreachable block (ram,0x0c63fc84) */
/* WARNING: Removing unreachable block (ram,0x0c63fba8) */
/* WARNING: Removing unreachable block (ram,0x0c63fbaa) */
/* WARNING: Removing unreachable block (ram,0x0c63fb7a) */
/* WARNING: Removing unreachable block (ram,0x0c63fc4e) */
/* WARNING: Removing unreachable block (ram,0x0c63fc6c) */
/* WARNING: Removing unreachable block (ram,0x0c63fc74) */
/* WARNING: Removing unreachable block (ram,0x0c63fc36) */
/* WARNING: Removing unreachable block (ram,0x0c63fc3e) */
/* WARNING: Removing unreachable block (ram,0x0c63fc46) */
/* WARNING: Removing unreachable block (ram,0x0c63fc16) */
/* WARNING: Removing unreachable block (ram,0x0c87552c) */
/* WARNING: Removing unreachable block (ram,0x0c5964d0) */
/* WARNING: Removing unreachable block (ram,0x0c63fc02) */
/* WARNING: Removing unreachable block (ram,0x0c63fbe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lightsalmon(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((*_DAT_0c63fce4 == 0) || (*(char *)(*_DAT_0c63fce4 + 0x2c) == '\0')) {
    return;
  }
  cVar1 = func_0x0c596428(param_2);
  if (cVar1 == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5964bc)(*(undefined4 *)(*_DAT_0c63fcbc + 0x10),1);
    return;
  }
  if (cVar1 == '\x02') {
    uVar2 = *(undefined4 *)(*_DAT_0c63fcbc + 0x10);
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    uVar2 = *(undefined4 *)(*_DAT_0c63fcbc + 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(uVar2,1);
  return;
}


