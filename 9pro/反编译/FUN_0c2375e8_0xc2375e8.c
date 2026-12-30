// FUN_0c2375e8 @ 0xc2375e8  (thumb)

void FUN_0c2375e8(int param_1)

{
  char *pcVar1;
  
  if ((((param_1 != 0) && (pcVar1 = *(char **)(param_1 + 0x18), pcVar1 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x1c) != 0)) &&
     ((*pcVar1 == '\0' && ((int)((uint)(byte)pcVar1[4] << 0x1e) < 0)))) {
    uRam200cbbd1 = 1;
    FUN_0c2375c0(-1 < *(int *)(pcVar1 + 8) << 0x1b);
  }
  return;
}


