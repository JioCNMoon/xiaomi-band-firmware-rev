// FUN_0c988554 @ 0xc988554  (thumb)

char FUN_0c988554(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
    return '\x03';
  }
  piVar5 = (int *)*param_1;
  if (param_2 == 0) {
    if (piVar5 != (int *)0x0) {
      cVar1 = (char)piVar5[1];
      if (cVar1 == '\0') {
        iVar3 = *piVar5;
        *param_3 = (int)piVar5 + iVar3 + 8;
        param_3[1] = 4 - iVar3;
        return *(char *)(*param_1 + 4);
      }
      if (cVar1 == '\x01') {
        iVar3 = *piVar5;
        if (iVar3 == 4) {
          piVar5 = (int *)norflash_calib_magic_word_valid_3(piVar5,piVar5[2] + 0xc);
          *param_1 = (int)piVar5;
          if (piVar5 == (int *)0x0) {
            return '\x03';
          }
          iVar3 = *piVar5;
        }
        *param_3 = (int)piVar5 + iVar3 + 8;
        param_3[1] = *(int *)(*param_1 + 8) - (iVar3 + -4);
        return *(char *)(*param_1 + 4);
      }
      return cVar1;
    }
    iVar3 = ps_record_2(1,0xc);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      *param_3 = iVar3 + 8;
      param_3[1] = 4;
      iVar4 = *param_1;
      *(undefined1 *)(iVar3 + 4) = 0;
      return *(char *)(iVar4 + 4);
    }
  }
  else {
    uVar2 = *param_3;
    if (-1 < (int)uVar2) {
      *piVar5 = *piVar5 + uVar2;
      piVar5 = (int *)*param_1;
      cVar1 = (char)piVar5[1];
      if (cVar1 == '\0') {
        if (uVar2 < 4) {
          FUN_0ca4ef40(4,0,0x2ccf0878);
          return *(char *)(*param_1 + 4);
        }
        *(undefined1 *)(piVar5 + 1) = 1;
        return *(char *)(*param_1 + 4);
      }
      if (cVar1 == '\x01') {
        if (*piVar5 + -4 == piVar5[2]) {
          *(undefined1 *)(piVar5 + 1) = 2;
          return *(char *)(*param_1 + 4);
        }
        return '\x01';
      }
      return cVar1;
    }
    FUN_0ca57f88(piVar5);
    *param_1 = 0;
  }
  return '\x03';
}


