// Sz0hWkWJjLnzxINz @ 0xc046ffe  (thumb)

void Sz0hWkWJjLnzxINz(char *param_1)

{
  int iVar1;
  
  iVar1 = ftp_entry_path(param_1 + 0x2c);
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x54) == 0) {
      FUN_0c46a920();
      if (*param_1 != '\0') {
        FUN_0c45bd80(param_1 + 0x68);
      }
      FUN_0c2f76e4();
    }
    FUN_0c069e8c(param_1 + 0x2c);
  }
  return;
}


