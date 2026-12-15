// FUN_0c63d184 @ 0xc63d184  (thumb)

void FUN_0c63d184(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uStack_11;
  
  iVar1 = FUN_0c63dc6c();
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 1) == '\0') {
    if (param_1 == 0) {
      if (*(int *)(iVar1 + 4) == 0) {
        iVar3 = func_0x0c596ed8(0xc63ce91,0x10,0);
        *(int *)(iVar1 + 4) = iVar3;
        if (iVar3 != 0) {
          func_0x0c595ea0();
          goto LAB_0c63d1a0;
        }
        FUN_0ca4ef40(3,0,0x2cc51e78,0x2cc51ddc,0x2cdc96a4);
        puVar2 = (undefined1 *)FUN_0c63dc6c();
      }
      else {
LAB_0c63d1a0:
        FUN_0c63d0e8(iVar1);
        puVar2 = (undefined1 *)FUN_0c63dc6c();
      }
      if (puVar2 == (undefined1 *)0x0) goto LAB_0c63d1b6;
      if (puVar2[1] != '\0') goto LAB_0c63d20a;
LAB_0c63d1b0:
      iVar1 = *(int *)(puVar2 + 0xa48);
    }
    else {
      FUN_0c63cdd8();
      puVar2 = (undefined1 *)FUN_0c63dc6c();
      if (puVar2 == (undefined1 *)0x0) goto LAB_0c63d1b6;
      if (puVar2[1] != '\0') goto LAB_0c63d20a;
LAB_0c63d1ca:
      iVar1 = *(int *)(puVar2 + 0xa10);
    }
    if (iVar1 != 0) {
      uStack_11 = *(undefined1 *)(iVar1 + 0x21);
      goto LAB_0c63d1d6;
    }
  }
  else {
    if (*(int *)(iVar1 + 4) == 0) {
      iVar3 = func_0x0c596ed8(0xc63ce91,0x10);
      *(int *)(iVar1 + 4) = iVar3;
      if (iVar3 != 0) {
        func_0x0c595ea0();
        goto LAB_0c63d1f2;
      }
      FUN_0ca4ef40(3,0,0x2cc51e78,0x2cc51ddc,0x2cdc96a4);
    }
    else {
LAB_0c63d1f2:
      FUN_0c63d0e8(iVar1);
    }
    FUN_0c63cdd8(iVar1);
    puVar2 = (undefined1 *)FUN_0c63dc6c();
    if (puVar2 != (undefined1 *)0x0) {
      if (puVar2[1] != '\0') {
LAB_0c63d20a:
        uStack_11 = *puVar2;
        goto LAB_0c63d1d6;
      }
      if (param_1 == 0) goto LAB_0c63d1b0;
      goto LAB_0c63d1ca;
    }
  }
LAB_0c63d1b6:
  uStack_11 = 0;
LAB_0c63d1d6:
  iVar1 = FUN_0c63dc6c();
  if (iVar1 != 0) {
    *(char *)(iVar1 + 2) = (char)param_1;
  }
  FUN_0c63dce4(1,&uStack_11);
  return;
}


