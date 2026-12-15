// FUN_0c987f08 @ 0xc987f08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c988564) */
/* WARNING: Removing unreachable block (ram,0x0c98856a) */
/* WARNING: Removing unreachable block (ram,0x0c9885b0) */
/* WARNING: Removing unreachable block (ram,0x0c9885b4) */
/* WARNING: Removing unreachable block (ram,0x0c9885be) */
/* WARNING: Removing unreachable block (ram,0x0c988576) */
/* WARNING: Removing unreachable block (ram,0x0c9885e0) */
/* WARNING: Removing unreachable block (ram,0x0c98857a) */
/* WARNING: Removing unreachable block (ram,0x0c988612) */

char FUN_0c987f08(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_0c27abd4();
  piVar3 = (int *)(iVar2 + 0x380);
  if (piVar3 == (int *)0x0) {
    return '\x03';
  }
  piVar5 = (int *)*piVar3;
  if (piVar5 == (int *)0x0) {
    iVar2 = ps_record_2(1,0xc,param_3,param_4);
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *param_3 = iVar2 + 8;
      param_3[1] = 4;
      iVar4 = *piVar3;
      *(undefined1 *)(iVar2 + 4) = 0;
      return *(char *)(iVar4 + 4);
    }
LAB_0c98861c:
    cVar1 = '\x03';
  }
  else {
    cVar1 = (char)piVar5[1];
    if (cVar1 == '\0') {
      iVar2 = *piVar5;
      *param_3 = (int)piVar5 + iVar2 + 8;
      param_3[1] = 4 - iVar2;
      return *(char *)(*piVar3 + 4);
    }
    if (cVar1 != '\x01') {
      return cVar1;
    }
    iVar2 = *piVar5;
    if (iVar2 == 4) {
      piVar5 = (int *)norflash_calib_magic_word_valid_3(piVar5,piVar5[2] + 0xc);
      *piVar3 = (int)piVar5;
      if (piVar5 == (int *)0x0) goto LAB_0c98861c;
      iVar2 = *piVar5;
    }
    *param_3 = (int)piVar5 + iVar2 + 8;
    param_3[1] = *(int *)(*piVar3 + 8) - (iVar2 + -4);
    cVar1 = *(char *)(*piVar3 + 4);
  }
  return cVar1;
}


