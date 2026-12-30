// FUN_0c1d8ba2 @ 0xc1d8ba2  (thumb)

void FUN_0c1d8ba2(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  while( true ) {
    if ((param_2 != (undefined4 *)0x0) && (*(char *)(param_2 + 3) != '\x01')) goto LAB_0c1d8c8c;
    puVar3 = (undefined4 *)*param_1;
    if (param_2 == puVar3) goto LAB_0c1d8c28;
    puVar3 = (undefined4 *)param_3[1];
    if (puVar3 != param_2) break;
    iVar1 = param_3[2];
    if (*(char *)(iVar1 + 0xc) == '\0') {
      *(undefined1 *)(iVar1 + 0xc) = 1;
      *(undefined1 *)(param_3 + 3) = 0;
      FUN_0c1d7390(param_1,param_3);
      iVar1 = param_3[2];
    }
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = *(int *)(iVar1 + 8);
    if (((iVar2 != 0) && (*(char *)(iVar2 + 0xc) != '\x01')) ||
       ((iVar4 != 0 && (*(char *)(iVar4 + 0xc) != '\x01')))) {
      if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) == '\x01')) {
        *(undefined1 *)(iVar2 + 0xc) = 1;
        *(undefined1 *)(iVar1 + 0xc) = 0;
        FUN_0c1d7368(param_1);
        iVar1 = param_3[2];
      }
      *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(param_3 + 3);
      *(undefined1 *)(param_3 + 3) = 1;
      *(undefined1 *)(*(int *)(iVar1 + 8) + 0xc) = 1;
      FUN_0c1d7390(param_1,param_3);
LAB_0c1d8c26:
      puVar3 = (undefined4 *)*param_1;
LAB_0c1d8c28:
      param_2 = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
LAB_0c1d8c8c:
        *(undefined1 *)(param_2 + 3) = 1;
      }
      return;
    }
    *(undefined1 *)(iVar1 + 0xc) = 0;
LAB_0c1d8bf2:
    param_2 = param_3;
    param_3 = (undefined4 *)*param_3;
  }
  if (*(char *)(puVar3 + 3) == '\0') {
    *(undefined1 *)(puVar3 + 3) = 1;
    *(undefined1 *)(param_3 + 3) = 0;
    FUN_0c1d7368(param_1,param_3);
    puVar3 = (undefined4 *)param_3[1];
  }
  iVar1 = puVar3[1];
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) == '\x01')) {
    iVar2 = puVar3[2];
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) == '\x01')) {
      *(undefined1 *)(puVar3 + 3) = 0;
      goto LAB_0c1d8bf2;
    }
    if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) == '\x01')) {
      *(undefined1 *)(iVar2 + 0xc) = 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      FUN_0c1d7390(param_1,puVar3);
      puVar3 = (undefined4 *)param_3[1];
    }
  }
  *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_3 + 3);
  *(undefined1 *)(param_3 + 3) = 1;
  *(undefined1 *)(puVar3[1] + 0xc) = 1;
  FUN_0c1d7368(param_1,param_3);
  goto LAB_0c1d8c26;
}


