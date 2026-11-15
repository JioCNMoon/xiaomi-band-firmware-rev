//  @ 0xc3a7b88  (thumb)

void FUN_0c3a7b88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x244);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x240) >> 1);
  }
  if (uVar4 == 0) {
    FUN_0c398e48(2,0x2c7427cd,0x2c74896f);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x4c) = *(undefined4 *)(param_1 + 0x250);
    *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x48) = *(undefined4 *)(param_1 + 0x24c);
    if (*(char *)(param_1 + 0x264) == '\x03') {
      sVar3 = *(short *)(param_1 + 0x254);
    }
    else {
      sVar3 = *(short *)(param_1 + 600);
    }
    if (sVar3 == 0) {
      sVar3 = 1;
    }
    *(short *)(*(int *)(param_1 + 0x268) + 0x50) = sVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x268) + 0x52) = *(undefined1 *)(param_1 + 0x264);
    iVar2 = (uint)*(byte *)(param_1 + 0x240) << 0x1f;
    if (iVar2 < 0) {
      iVar1 = *(int *)(param_1 + 0x248);
    }
    else {
      iVar1 = param_1 + 0x241;
    }
    iVar2 = func_0x0c1cb5b4(*(undefined4 *)(param_1 + 0x268),iVar1,iVar2,
                            (uint)*(byte *)(param_1 + 0x240),param_4);
    iVar1 = *(int *)(param_1 + 0x268);
    if (*(char *)(param_1 + 0x264) == '\x03') {
      func_0x0c1b913a(iVar1,(uint)(*(int *)(iVar1 + 0x3c) << 0xb) >> 0x15);
      iVar6 = *(int *)(param_1 + 0x260);
      uVar4 = *(int *)(iVar1 + 0x3c) << 0xb;
    }
    else {
      func_0x0c1b916c(iVar1,((uint)*(ushort *)(iVar1 + 0x3e) << 0x10) >> 0x15);
      iVar6 = *(int *)(param_1 + 0x25c);
      uVar4 = (uint)*(ushort *)(iVar1 + 0x3e) << 0x10;
    }
    uVar5 = FPToFixed((float)(longlong)iVar6 / (float)(uVar4 >> 0x15),0x20,0x20,8,0,3);
    func_0x0c434f68(*(undefined4 *)(param_1 + 0x268),(int)(short)uVar5);
    if (iVar2 != 1) {
      if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
        param_1 = *(int *)(param_1 + 0x248);
      }
      else {
        param_1 = param_1 + 0x241;
      }
      FUN_0c398e48(2,0x2c7427cd,0x2c748983,param_1);
    }
  }
  return;
}


