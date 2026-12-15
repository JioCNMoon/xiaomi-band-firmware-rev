// FUN_0c8696b8 @ 0xc8696b8  (thumb)

void FUN_0c8696b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  
  if (param_1 == 0) {
    return;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x19);
  if (((int)(uVar3 << 0x19) < 0) &&
     (iVar1 = *(int *)(param_1 + 0x8c), bVar5 = *(uint *)(param_1 + 0x88) < 0xfffff448,
     (int)((iVar1 + 1) - (uint)bVar5) < 0 != (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)bVar5))
     )) {
    uVar3 = uVar3 & 0x3f;
    *(char *)(param_1 + 0x19) = (char)uVar3;
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    pcVar4 = *(code **)(param_1 + 0x58);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,*(undefined4 *)(param_1 + 0x38),uRam201168b0,pcVar4,param_4);
    }
    bVar2 = *(byte *)(param_1 + 0x19) & 0xdf;
    *(byte *)(param_1 + 0x19) = bVar2;
    uVar3 = (uint)bVar2;
  }
  if ((uVar3 & 0xc0) != 0x40) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x8c);
  bVar5 = *(uint *)(param_1 + 0x88) < 0xfffff448;
  if ((int)((iVar1 + 1) - (uint)bVar5) < 0 !=
      (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)bVar5))) {
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0x7f;
  }
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xbf;
  return;
}


