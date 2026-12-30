// FUN_0c243038 @ 0xc243038  (thumb)

int FUN_0c243038(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = *(uint *)(param_1 + 0x480);
  iVar3 = *(int *)(param_1 + 0x484);
  iVar5 = *(int *)(param_1 + 0x11c);
  iVar6 = *(int *)(param_1 + 0x18);
  if ((uVar2 != 0 || iVar3 != 0) &&
     ((int)((iVar3 - param_4) - (uint)(uVar2 < param_3)) < 0 !=
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar2 < param_3))))) {
    FUN_0c23f74c(param_1,0x2cb41ca0);
    return 0x3f;
  }
  *(uint *)(iVar5 + 0x10) = param_3;
  *(int *)(iVar5 + 0x14) = param_4;
  uVar2 = *(uint *)(param_1 + 0xbf8);
  iVar3 = *(int *)(param_1 + 0xbfc);
  if (uVar2 == 0 && iVar3 == 0) {
    iVar3 = FUN_0c25a4c0(param_1,iVar6 + 0x240,0x2cb41d64,*(undefined4 *)(iVar6 + 0x29c));
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x20;
    return 0;
  }
  if (param_4 == -1 && param_3 == 0xffffffff) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb41cbc);
      iVar4 = *(int *)(iVar5 + 0x10);
      iVar3 = *(int *)(iVar5 + 0x14);
LAB_0c243098:
      if (iVar4 == 0 && iVar3 == 0) {
LAB_0c243140:
        FUN_0c263344(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb41d08);
        }
        *(undefined1 *)(iVar5 + 8) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
        return 0;
      }
LAB_0c24309c:
      uVar2 = *(uint *)(param_1 + 0xbf8);
      iVar3 = *(int *)(param_1 + 0xbfc);
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb41d2c,uVar2);
        uVar2 = *(uint *)(param_1 + 0xbf8);
        iVar3 = *(int *)(param_1 + 0xbfc);
      }
    }
    iVar3 = FUN_0c25a4c0(param_1,iVar6 + 0x240,0x2cb41d58,iVar3,uVar2,iVar3);
    if (iVar3 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1b;
    }
  }
  else {
    if (iVar3 < 0) {
      uVar1 = -uVar2;
      iVar4 = -iVar3 - (uint)(uVar2 != 0);
      if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar1)) < 0 ==
          (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar1)))) {
        *(uint *)(iVar5 + 0x10) = uVar1;
        *(int *)(iVar5 + 0x14) = iVar4;
        *(uint *)(param_1 + 0xbf8) = uVar2 + param_3;
        *(uint *)(param_1 + 0xbfc) = iVar3 + param_4 + (uint)CARRY4(uVar2,param_3);
        if (*(int *)(iVar5 + 0x10) == 0 && *(int *)(iVar5 + 0x14) == 0) goto LAB_0c243140;
        goto LAB_0c24309c;
      }
    }
    else if ((int)((param_4 - iVar3) - (uint)(param_3 < uVar2)) < 0 ==
             (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar2)))) {
      iVar4 = param_3 - uVar2;
      iVar3 = (param_4 - iVar3) - (uint)(param_3 < uVar2);
      *(int *)(iVar5 + 0x10) = iVar4;
      *(int *)(iVar5 + 0x14) = iVar3;
      goto LAB_0c243098;
    }
    FUN_0c23f74c(param_1,0x2cb41cdc,uVar2,iVar3,param_3,param_4);
    iVar3 = 0x24;
  }
  return iVar3;
}


