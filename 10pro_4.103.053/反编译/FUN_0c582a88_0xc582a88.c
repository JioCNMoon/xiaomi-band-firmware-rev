// FUN_0c582a88 @ 0xc582a88  (thumb)

void FUN_0c582a88(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c58e5e0();
  cVar1 = *(char *)(param_1 + 0x705);
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | cVar1 << 7;
  *(undefined4 *)(param_1 + 0x7ff) = 0;
  if (cVar1 == '\0') {
    iVar3 = *(int *)(param_1 + 0x8ac);
    *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + iVar3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x8ac);
    if (cVar1 == '\x01') {
      *(undefined4 *)(param_1 + 0x8a8) = 0;
    }
  }
  *(int *)(param_1 + 0x7f9) = iVar3;
  *(undefined2 *)(param_1 + 0x7fd) = *(undefined2 *)(param_1 + 0x8b0);
  *(undefined1 *)(param_1 + 0x80b) = *(undefined1 *)(param_1 + 0x8bc);
  if (*(int *)(param_1 + 0x6e4) == 0x32d) {
    *(int *)(param_1 + 0x7f9) = iVar3 + 3;
    *(undefined4 *)(param_1 + 0x803) = *(undefined4 *)(param_1 + 0x8b4);
    *(int *)(param_1 + 0x807) = (*(int *)(param_1 + 0x8b8) + -3) - (iVar3 + 3);
    *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x7f8) & 0x80 | 0x20;
  }
  iVar3 = FUN_0c556cc4(param_1 + 4,param_1 + 0x7f0,0x1c);
  if (iVar3 != 0x1c) {
    uVar4 = *(undefined4 *)(param_1 + 0x6e0);
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35180,0x2cc30ae0,uVar4,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x7f0) = 0;
  return;
}


