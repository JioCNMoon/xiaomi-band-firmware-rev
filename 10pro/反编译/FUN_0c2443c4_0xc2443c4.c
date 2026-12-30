// FUN_0c2443c4 @ 0xc2443c4  (thumb)

int FUN_0c2443c4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  cVar1 = *(char *)(*(int *)(param_1 + 0x11c) + 8);
  if (cVar1 == '\x01') {
    if (*(int *)(param_2 + 0x29c) == 0) {
LAB_0c24445c:
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0xd;
      iVar2 = FUN_0c244658(param_1,1);
      return iVar2;
    }
    iVar2 = FUN_0c25a4c0(param_1,param_2 + 0x240,0x2cb41dc8);
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x17;
    }
  }
  else if (cVar1 == '\0') {
    iVar5 = *(int *)(param_1 + 0x18);
    if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x1c) < 0) {
      iVar2 = FUN_0c2433f4(param_1,0);
      return iVar2;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x65c) << 0x19) < 0) {
      if (*(int *)(iVar5 + 0x29c) == 0) {
        uVar4 = *(uint *)(param_1 + 0x4bc);
        if ((uVar4 == 0) &&
           (uVar4 = ~((int)*(char *)(param_1 + 0xce1) >> 0x20) & 0x2cbefa58,
           *(char *)(param_1 + 0xce1) < '\0')) {
          uVar4 = 0x2cb4215c;
        }
        iVar2 = FUN_0c25a4c0(param_1,iVar5 + 0x240,0x2cb4216c,uVar4);
      }
      else {
        if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
          uVar3 = 0x2cb42174;
        }
        else {
          uVar3 = 0x2cb42184;
        }
        iVar2 = FUN_0c25a4c0(param_1,iVar5 + 0x240,uVar3);
      }
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1d;
      }
    }
    else {
      if ((*(uint *)(iVar5 + 0x1c0) & 0x21000) == 0x1000) {
        *(byte *)(iVar5 + 0x1c2) = *(byte *)(iVar5 + 0x1c2) | 2;
      }
      uVar4 = *(byte *)(iVar5 + 0x1c2) ^ 2;
      if ((uVar4 & 2) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
      }
      iVar2 = FUN_0c25a4c0(param_1,iVar5 + 0x240,0x2cb417c4,iVar2 + 0x2ccf5cd8);
      if (iVar2 == 0) {
        *(uint *)(iVar5 + 0x2d0) = (uVar4 << 0x1e) >> 0x1f;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42194);
        }
      }
    }
  }
  else {
    if (*(int *)(param_2 + 0x29c) == 0) goto LAB_0c24445c;
    iVar2 = FUN_0c25a4c0(param_1,param_2 + 0x240,0x2cb42164,0);
    if (iVar2 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1a;
      return 0;
    }
  }
  return iVar2;
}


