// FUN_0cb6aea0 @ 0xcb6aea0  (thumb)

void FUN_0cb6aea0(undefined4 param_1,undefined2 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0cb6f050();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0cbb5f3c(0x1c);
    *(undefined4 *)((int)piVar3 + 0x16) = 0;
    *piVar3 = iVar2;
    *(undefined1 *)((int)piVar3 + 0x17) = 4;
    *(undefined4 *)((int)piVar3 + 6) = 0;
    *(undefined4 *)((int)piVar3 + 10) = 0;
    *(undefined4 *)((int)piVar3 + 0xe) = 0;
    *(undefined4 *)((int)piVar3 + 0x12) = 0;
    *(undefined2 *)((int)piVar3 + 0x1a) = 0;
    *(undefined2 *)(piVar3 + 1) = param_2;
    FUN_0cb69c84(*(undefined4 *)(iVar2 + 4),(int)piVar3 + 0xe);
    *(undefined4 *)((int)piVar3 + 6) = *param_3;
    uVar1 = *(undefined2 *)(param_3 + 1);
    *(undefined1 *)((int)piVar3 + 0xd) = 1;
    *(undefined2 *)((int)piVar3 + 10) = uVar1;
    *(undefined1 *)(piVar3 + 3) = param_4;
    FUN_0cb66638((int)piVar3 + 6,0x2cd1f3b0);
    FUN_0cb6ab18(param_1,0,piVar3,0x1c,0x66);
  }
  return;
}


