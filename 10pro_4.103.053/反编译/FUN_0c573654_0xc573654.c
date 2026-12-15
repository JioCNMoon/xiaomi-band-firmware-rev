// FUN_0c573654 @ 0xc573654  (thumb)

int FUN_0c573654(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc329bc,0x2cc32858,param_2);
  uStack_20 = 0x2cdbcac4;
  uVar3 = FUN_0c56f834(&uStack_20,0);
  FUN_0ca4ef40(6,0,0x2cc32950,0x2cc32858,uVar3);
  FUN_0c572a34(param_1,1);
  FUN_0c5734ac(param_1,1);
  uStack_20 = 0x2cdbcaa4;
  uVar3 = FUN_0c56f834(&uStack_20,0);
  FUN_0ca4ef40(6,0,0x2cc3298c,0x2cc32858,uVar3);
  FUN_0c572a34(param_1,3);
  FUN_0c5734ac(param_1,3);
  uStack_20 = 0x2cdbca84;
  uVar3 = FUN_0c56f834(&uStack_20,0);
  FUN_0ca4ef40(6,0,0x2cc329a4,0x2cc32858,uVar3);
  FUN_0c572a34(param_1,2);
  FUN_0c5734ac(param_1,2);
  FUN_0c572bec(param_1);
  if (-1 < *(int *)(param_1 + 0x14)) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_20 = 0;
    auStack_28[0] = 10;
    uStack_14 = 0;
    FUN_0ca61a5c(1,&uStack_20);
    uStack_24 = uStack_20;
    FUN_0c287554(*(undefined4 *)(param_1 + 0x14),auStack_28,uRam2ce0a79c);
  }
  uVar5 = uRam201041ae;
  if (uRam201041ae == 0) {
    uVar5 = 0xb4;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xce0) = uVar3;
  *(undefined4 *)(param_1 + 0xce4) = uVar3;
  *(undefined4 *)(param_1 + 0xce8) = uVar3;
  *(ushort *)(param_1 + 0xcec) =
       (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
  *(undefined1 *)(param_1 + 0xcee) = *(undefined1 *)(param_1 + 0x65);
  uVar1 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),uVar5 & 0xff);
  *(undefined1 *)(param_1 + 0xcef) = uVar1;
  if (*(char *)(param_1 + 0x3d) != '\0') {
    if (*(int *)(param_1 + 0xce0) == 0) {
      *(undefined4 *)(param_1 + 0xce0) = *(undefined4 *)(param_1 + 0x38);
    }
    *(undefined4 *)(param_1 + 0xcf0) = *(undefined4 *)(param_1 + 0x3e);
    *(undefined4 *)(param_1 + 0xcf4) = *(undefined4 *)(param_1 + 0x42);
    *(undefined2 *)(param_1 + 0xcf8) = *(undefined2 *)(param_1 + 0x46);
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (-1 < iVar4) {
    iVar4 = FUN_0ca2a76c(iVar4,param_1 + 0xce0,uRam2ce06860);
    if (-1 < iVar4) {
      return iVar4;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return iVar4;
}


