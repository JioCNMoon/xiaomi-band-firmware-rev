// FUN_0c6d2cf8 @ 0xc6d2cf8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d2d3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d2d60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d2d40) */
/* WARNING: Removing unreachable block (ram,0x0c6d2d4e) */
/* WARNING: Removing unreachable block (ram,0x0c6d2d50) */
/* WARNING: Removing unreachable block (ram,0x0c6d2d64) */

void FUN_0c6d2cf8(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    func_0x0c596508(param_1 + 1,0);
  }
  else {
    iVar1 = (**(code **)(iVar3 + 0x4c))(iVar3);
    func_0x0c596508(param_1 + 1,iVar1);
    if ((1 < iVar1) && (2 < (iVar1 - 5U & 0xff))) {
      pcVar2 = (char *)(**(code **)(iVar3 + 0x50))(iVar3);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        if ((*(short *)((int)param_1 + 0x166) == 0) ||
           (pcVar2 = (char *)param_1[0x6d], pcVar2 == (char *)0x0)) {
          return;
        }
        param_1 = param_1 + 9;
      }
      else {
        func_0x0c595ce8(param_1 + 9,pcVar2);
        pcVar2 = pcVar2 + 0x40;
        param_1 = param_1 + 0x11;
      }
      goto SUB_0c595ce8;
    }
  }
  pcVar2 = (char *)0x2ccef414;
  param_1 = param_1 + 9;
SUB_0c595ce8:
  (*(code *)0x1c065865)(param_1,pcVar2);
  return;
}


