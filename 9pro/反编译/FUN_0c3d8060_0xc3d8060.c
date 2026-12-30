// FUN_0c3d8060 @ 0xc3d8060  (thumb)

undefined4 FUN_0c3d8060(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_1,param_1);
  if (param_1 >> 0xc != 1) {
    uVar5 = FUN_0c064b8a(0x2c752bb5,0x86,0);
  }
  uVar4 = (uint)uVar5;
  switch((uVar4 << 0x14) >> 0x1c) {
  case 1:
    if ((uVar4 >> 3 & 0x18) != 0) {
      return 0;
    }
    iVar3 = *(int *)((uVar4 >> 3 & 0x1f) * 4 + 0x200d6d4c);
    goto code_r0x0c3d809a;
  case 2:
    uVar2 = (uVar4 << 0x18) >> 0x1b;
    if ((uVar4 >> 3 & 0x1b) == 1) {
      iVar3 = (int)*(short *)(uVar2 * 2 + 0x200d6d04) << 8;
    }
    else {
      if (0xd < uVar2) {
        return 0;
      }
      iVar3 = (int)*(short *)(uVar2 * 2 + 0x200d6d04);
    }
    goto code_r0x0c3d809a;
  case 3:
    uVar4 = (uVar4 << 0x18) >> 0x1b;
    if (0xc < uVar4) {
      return 0;
    }
    iVar3 = 0x200d6d32;
    break;
  case 4:
    uVar4 = (uVar4 << 0x18) >> 0x1b;
    if (8 < uVar4) {
      return 0;
    }
    iVar3 = 0x200d6d20;
    break;
  default:
    return 0;
  }
  iVar3 = (int)*(short *)(iVar3 + uVar4 * 2);
code_r0x0c3d809a:
  uVar1 = FUN_0c3d4324(iVar3,(int)((ulonglong)uVar5 >> 0x20));
  return uVar1;
}


