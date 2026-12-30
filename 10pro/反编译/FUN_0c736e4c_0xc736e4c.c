// FUN_0c736e4c @ 0xc736e4c  (thumb)

void FUN_0c736e4c(undefined4 param_1,undefined2 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0c73af4c();
  if (iVar2 != 0) {
    piVar3 = (int *)ctrl_data_init(0x1c);
    *(undefined4 *)((int)piVar3 + 0x16) = 0;
    *piVar3 = iVar2;
    *(undefined1 *)((int)piVar3 + 0x17) = 4;
    *(undefined4 *)((int)piVar3 + 6) = 0;
    *(undefined4 *)((int)piVar3 + 10) = 0;
    *(undefined4 *)((int)piVar3 + 0xe) = 0;
    *(undefined4 *)((int)piVar3 + 0x12) = 0;
    *(undefined2 *)((int)piVar3 + 0x1a) = 0;
    *(undefined2 *)(piVar3 + 1) = param_2;
    FUN_0c735c58(*(undefined4 *)(iVar2 + 4),(int)piVar3 + 0xe);
    *(undefined4 *)((int)piVar3 + 6) = *param_3;
    uVar1 = *(undefined2 *)(param_3 + 1);
    *(undefined1 *)((int)piVar3 + 0xd) = 1;
    *(undefined2 *)((int)piVar3 + 10) = uVar1;
    *(undefined1 *)(piVar3 + 3) = param_4;
    FUN_0c731e74((int)piVar3 + 6,0x2cc2d6d0);
    FUN_0c736ae4(param_1,0,piVar3,0x1c,0x66);
  }
  return;
}


