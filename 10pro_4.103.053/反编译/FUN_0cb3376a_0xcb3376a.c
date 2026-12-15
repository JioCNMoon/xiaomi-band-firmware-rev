// FUN_0cb3376a @ 0xcb3376a  (thumb)

undefined4 FUN_0cb3376a(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) == -1) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 1;
  }
  *param_2 = param_1;
  param_2[1] = *(int *)(param_1 + 0x4c);
  *(undefined1 *)((int)param_2 + 10) = 0;
  if (*(char *)(param_1 + 0x55) == '\x01') {
    *(undefined1 *)(param_2 + 2) = 1;
    *(undefined1 *)((int)param_2 + 9) = 0;
    return 1;
  }
  if (*(char *)(param_1 + 0x55) != '\x02') {
    *(undefined1 *)(param_2 + 2) = 1;
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)((int)param_2 + 9) = (char)iVar1;
    return 1;
  }
  if (*(char *)(param_1 + 0x56) != '\0') {
    *(undefined1 *)(param_2 + 2) = 1;
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)((int)param_2 + 9) = (char)iVar1;
    return 1;
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 1;
  return 1;
}


