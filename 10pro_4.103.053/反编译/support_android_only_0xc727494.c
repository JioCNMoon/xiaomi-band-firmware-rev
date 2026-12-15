// support_android_only @ 0xc727494  (thumb)

/* WARNING: Possible PIC construction at 0x0c7274d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7274d4) */
/* WARNING: Removing unreachable block (ram,0x0c596148) */

void support_android_only(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x114);
  FUN_0ca4ef40(6,0,0x2cc8168c,0x2cc805e4);
  if (*param_2 == '\0') {
    if (*(int *)(iVar2 + 8) == 0) {
      uVar1 = 0x2cc81650;
    }
    else {
      uVar1 = 0x2cc816c4;
      *param_2 = '\x01';
    }
    (*(code *)0x1c0737f9)(*(undefined4 *)(param_2 + 8),uVar1);
    return;
  }
  return;
}


