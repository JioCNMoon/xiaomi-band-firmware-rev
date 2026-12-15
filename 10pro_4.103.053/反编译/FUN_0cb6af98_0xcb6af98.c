// FUN_0cb6af98 @ 0xcb6af98  (thumb)

void FUN_0cb6af98(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined1 *)FUN_0cbb5f3c(2);
  *puVar2 = 3;
  uVar1 = (undefined1)param_2;
  puVar2[1] = uVar1;
  FUN_0cb6ab18(0,0,puVar2,2,0x7c);
  iVar3 = FUN_0cb698cc(0);
  if ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 0x10a) << 0x1b))) {
    puVar2 = (undefined1 *)FUN_0cbb5f3c(2);
    *puVar2 = uVar1;
    puVar2[1] = 1;
    uVar4 = FUN_0cb62bdc(puVar2,0,0x8af200c);
    FUN_0cb62c20(param_1,uVar4);
  }
  else {
    puVar2 = (undefined1 *)FUN_0cbb5f3c(6);
    *puVar2 = uVar1;
    puVar2[1] = *(undefined1 *)(param_1 + 0x134);
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_1 + 0x136);
    *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(param_1 + 0x138);
    uVar4 = FUN_0cb62bdc(puVar2,0,0x89aa042);
    FUN_0cb62c20(param_1,uVar4);
  }
  if (param_2 == 1) {
    FUN_0cb6a258(1);
    if (*(char *)(param_1 + 0x121) == '\0') {
      *(undefined1 *)(param_1 + 0x121) = 0x82;
      return;
    }
    if (*(char *)(param_1 + 0x121) == '\x03') {
      *(undefined1 *)(param_1 + 0x121) = 0x9c;
      return;
    }
  }
  else {
    FUN_0cb6a2cc(0);
    if (*(char *)(param_1 + 0x121) == '\x02') {
      *(undefined1 *)(param_1 + 0x121) = 0x50;
      return;
    }
    if (*(char *)(param_1 + 0x121) == '\x04') {
      *(undefined1 *)(param_1 + 0x121) = 99;
    }
  }
  return;
}


