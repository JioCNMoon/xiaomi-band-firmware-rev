// FUN_0c475db8 @ 0xc475db8  (thumb)

void FUN_0c475db8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0xbab1e)) {
    if (*(char *)((int)param_1 + 0xe6) == '\0') {
      *param_1 = 0;
      iVar1 = param_1[1];
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        if (((*(byte *)(iVar1 + 0xc8d) & 8) == 0) && (*(int *)(iVar1 + 0xc) != 0)) {
          FUN_0c125a24(iVar1,*(byte *)(iVar1 + 0xc8d) & 8,1);
        }
        if (*(char *)(iVar1 + 0x68) == '\x01') {
          clear_ota_page_context(iVar1,*(undefined4 *)(iVar1 + 100));
          *(undefined4 *)(iVar1 + 100) = 0;
          *(undefined1 *)(iVar1 + 0x68) = 0;
        }
        *(undefined4 *)(iVar1 + 0x808) = 0;
        *(undefined4 *)(iVar1 + 0x6c) = 0;
        iVar1 = iVar2;
      }
      FUN_0c13b1d6(param_1 + 0x1e);
      FUN_0c124bd6(param_1 + 0x18);
      silent_ota_file_is_exist(param_1 + 0x1e);
      FUN_0c12d300(param_1 + 5,0);
      FUN_0c12d300(param_1 + 9,0);
      silent_ota_file_is_exist(param_1 + 0x11);
      FUN_0c2fdba4(param_1[0x37]);
      FUN_0c2fdba4(param_1[0x38]);
      (*pcRam200a19cc)(param_1);
    }
  }
  return;
}


