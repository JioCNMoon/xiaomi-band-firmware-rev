// FUN_0c09e02c @ 0xc09e02c  (thumb)

void FUN_0c09e02c(char *param_1,undefined4 param_2)

{
  if ((param_1 != (char *)0x0) && ((*param_1 == '\x02' || (*param_1 == '\x04')))) {
    *(undefined4 *)(param_1 + 0xac) = param_2;
    return;
  }
  return;
}


