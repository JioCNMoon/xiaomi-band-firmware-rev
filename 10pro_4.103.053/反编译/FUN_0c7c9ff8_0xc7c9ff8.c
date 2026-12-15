// FUN_0c7c9ff8 @ 0xc7c9ff8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7c9ff8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_0c7cc768();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    if (param_4 != 0) {
      FUN_0c77d768(0x2cc84e44);
    }
    *(undefined2 *)(param_1 + 2) = 1;
    param_1[1] = 0x2cc88768;
    *(ushort *)((int)param_1 + 10) = (ushort)*(byte *)(*(int *)(iVar1 + 4) + param_3 * 0x14 + 0xd);
    if (*(char *)(*(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14 + 0xd) == '\x01') {
      uVar3 = 30000;
    }
    else {
      uVar3 = 200;
    }
    *(undefined2 *)(param_1 + 3) = uVar3;
    iVar4 = *(int *)(iVar1 + 4) + param_3 * 0x14;
    cVar2 = *(char *)(iVar4 + 0x1c);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(iVar1 + 0x101) = cVar2;
    if (*(char *)(iVar4 + 0x1c) == '\0') {
      uVar5 = (uint)*(ushort *)(iVar4 + 0xe);
      param_1[6] = _FUN_0c7ca0c4;
    }
    else {
      uVar5 = 0xffffffff;
    }
    param_1[4] = uVar5;
    FUN_0ca46938(param_2,0x40,0x2cc9738c,0x2cc9edc0,
                 *(undefined1 *)(*(int *)(iVar1 + 4) + param_3 * 0x14 + 0xc),0x2cbef188);
    *param_1 = param_2;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde62a0);
  return;
}


