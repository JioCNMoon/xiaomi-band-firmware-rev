// FUN_0c4518a0 @ 0xc4518a0  (thumb)

void FUN_0c4518a0(int param_1,int param_2,byte param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x124);
  uVar2 = *(uint *)(*(int *)(iVar1 + 0x230) + 0x44) & 3;
  if (uVar2 != 0) {
    uVar2 = (uint)(*(char *)(iVar5 + 0x1a0) == '\x01');
  }
  iVar4 = param_4;
  if ((((int)((uint)*(byte *)(iVar1 + 0x20a) << 0x1b) < 0) || (*(char *)(iVar1 + 0x2df) == '\x14'))
     || (uVar2 != 0)) {
    if ((param_2 != -1) || (param_4 != -1)) {
      iVar4 = *(int *)(iVar1 + 0x130);
    }
    if (uVar2 != 0) {
      param_4 = 0;
    }
    *(int *)(iVar1 + 0x248) = iVar4;
  }
  else {
    if (param_2 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0x130);
    }
    *(undefined4 *)(iVar1 + 0x248) = uVar3;
    if (param_4 != -1) {
      iVar4 = *(int *)(iVar1 + 0x130);
    }
  }
  *(int *)(iVar1 + 0x24c) = iVar4;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(byte *)(param_1 + 0x12e) = *(byte *)(param_1 + 0x12e) & 0xfe | param_3 & 1;
  if (((param_3 & 1) != 0) ||
     (*(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) & 0xfe,
     -1 < (int)((uint)*(byte *)(param_1 + 0x66c) << 0x1c))) {
    if (param_2 != -1) {
      *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 1;
    }
    if (param_4 != -1) {
      if (*(char *)(param_1 + 0xc8c) < '\0') {
        if (((*(uint *)(*(int *)(iVar1 + 0x230) + 0x44) & 3) != 0) &&
           (*(char *)(iVar5 + 0x1a0) == '\x02')) {
          *(undefined1 *)(param_1 + 0x100) = 1;
          FUN_0c1309d0(&uStack_30);
          *(undefined4 *)(param_1 + 0xf0) = uStack_30;
          *(undefined4 *)(param_1 + 0xf4) = uStack_2c;
          *(undefined4 *)(param_1 + 0xf8) = uStack_28;
          *(undefined4 *)(param_1 + 0xfc) = uStack_24;
          FUN_0c125168(param_1,uStack_2c,*(int *)(param_1 + 0x644),*(int *)(param_1 + 0x644) >> 0x1f
                       ,0);
          return;
        }
        *(undefined1 *)(param_1 + 0x100) = 2;
      }
      *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 2;
    }
  }
  return;
}


