// FUN_0c24484c @ 0xc24484c  (thumb)

int FUN_0c24484c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (*(char *)(*(int *)(param_1 + 0x11c) + 8) != '\0') {
    *(undefined1 *)(iVar4 + 0x2de) = 0xd;
    iVar4 = FUN_0c244658(param_1,1);
    return iVar4;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c) < 0) {
    iVar1 = FUN_0c2433f4();
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x19) < 0) {
    if (*(int *)(iVar4 + 0x29c) == 0) {
      uVar3 = *(uint *)(param_1 + 0x4bc);
      if ((uVar3 == 0) &&
         (uVar3 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbefa58,
         *(char *)(param_1 + 0xce1) < '\0')) {
        uVar3 = 0x2cb4215c;
      }
      iVar1 = FUN_0c25a4c0(param_1,iVar4 + 0x240,0x2cb4216c,uVar3);
      if (iVar1 == 0) {
        iVar1 = 0;
        goto LAB_0c24488a;
      }
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
        uVar2 = 0x2cb42174;
      }
      else {
        uVar2 = 0x2cb42184;
      }
      iVar1 = FUN_0c25a4c0(param_1,iVar4 + 0x240,uVar2);
      if (iVar1 == 0) {
LAB_0c24488a:
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1d;
        return iVar1;
      }
    }
  }
  else {
    if ((*(uint *)(iVar4 + 0x1c0) & 0x21000) == 0x1000) {
      *(byte *)(iVar4 + 0x1c2) = *(byte *)(iVar4 + 0x1c2) | 2;
    }
    uVar3 = *(byte *)(iVar4 + 0x1c2) ^ 2;
    if ((uVar3 & 2) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
    iVar1 = FUN_0c25a4c0(param_1,iVar4 + 0x240,0x2cb417c4,iVar1 + 0x2ccf5cd8);
    if (iVar1 == 0) {
      *(uint *)(iVar4 + 0x2d0) = (uVar3 << 0x1e) >> 0x1f;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb42194);
      }
    }
  }
  return iVar1;
}


