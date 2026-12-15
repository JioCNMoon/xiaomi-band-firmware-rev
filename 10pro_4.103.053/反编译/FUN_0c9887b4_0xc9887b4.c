// FUN_0c9887b4 @ 0xc9887b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c988564) */
/* WARNING: Removing unreachable block (ram,0x0c98856a) */
/* WARNING: Removing unreachable block (ram,0x0c9885b0) */
/* WARNING: Removing unreachable block (ram,0x0c9885b4) */
/* WARNING: Removing unreachable block (ram,0x0c9885be) */
/* WARNING: Removing unreachable block (ram,0x0c988576) */
/* WARNING: Removing unreachable block (ram,0x0c9885e0) */
/* WARNING: Removing unreachable block (ram,0x0c98857a) */
/* WARNING: Removing unreachable block (ram,0x0c988612) */

char FUN_0c9887b4(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)(param_1 + 0xa0);
  if (piVar2 == (int *)0x0) {
    return '\x03';
  }
  piVar5 = (int *)*piVar2;
  if (piVar5 == (int *)0x0) {
    iVar3 = ps_record_2(1,0xc);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      *param_3 = iVar3 + 8;
      param_3[1] = 4;
      iVar4 = *piVar2;
      *(undefined1 *)(iVar3 + 4) = 0;
      return *(char *)(iVar4 + 4);
    }
LAB_0c98861c:
    cVar1 = '\x03';
  }
  else {
    cVar1 = (char)piVar5[1];
    if (cVar1 == '\0') {
      iVar3 = *piVar5;
      *param_3 = (int)piVar5 + iVar3 + 8;
      param_3[1] = 4 - iVar3;
      return *(char *)(*piVar2 + 4);
    }
    if (cVar1 != '\x01') {
      return cVar1;
    }
    iVar3 = *piVar5;
    if (iVar3 == 4) {
      piVar5 = (int *)norflash_calib_magic_word_valid_3(piVar5,piVar5[2] + 0xc);
      *piVar2 = (int)piVar5;
      if (piVar5 == (int *)0x0) goto LAB_0c98861c;
      iVar3 = *piVar5;
    }
    *param_3 = (int)piVar5 + iVar3 + 8;
    param_3[1] = *(int *)(*piVar2 + 8) - (iVar3 + -4);
    cVar1 = *(char *)(*piVar2 + 4);
  }
  return cVar1;
}


