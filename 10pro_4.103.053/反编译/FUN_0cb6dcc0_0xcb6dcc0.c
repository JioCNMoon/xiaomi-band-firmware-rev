// FUN_0cb6dcc0 @ 0xcb6dcc0  (thumb)

void FUN_0cb6dcc0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_2;
  for (pcVar2 = *(char **)(param_1 + 0x140); pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + -8)
      ) {
    if (*pcVar2 == cVar1) goto LAB_0cb6dce4;
  }
  pcVar2 = (char *)FUN_0cb5fbec(8);
  *pcVar2 = cVar1;
  FUN_0cb5fc0c(param_1 + 0x140,pcVar2);
LAB_0cb6dce4:
  *(undefined4 *)(pcVar2 + 2) = *(undefined4 *)(param_2 + 1);
  *(undefined2 *)(pcVar2 + 6) = *(undefined2 *)(param_2 + 5);
  return;
}


