// FUN_0cb6e490 @ 0xcb6e490  (thumb)

void FUN_0cb6e490(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0cb6f050(param_1,*param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_0cb6f3a0(param_1,*(undefined4 *)(iVar2 + 4),0xc3,0);
    uVar1 = param_2[1];
    *(undefined1 *)(iVar2 + 0xd) = 0xff;
    *(undefined2 *)(iVar2 + 8) = uVar1;
  }
  return;
}


