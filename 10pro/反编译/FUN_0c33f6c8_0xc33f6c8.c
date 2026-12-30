// FUN_0c33f6c8 @ 0xc33f6c8  (thumb)

void FUN_0c33f6c8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 != 0) {
    FUN_0c340d98(param_1,0x12,0);
    FUN_0c340d98(param_1,0x12,1);
    FUN_0c141fe0(1,param_1 + 0x78);
    uVar4 = *(uint *)(param_1 + 0x78);
    iVar3 = *(int *)(param_1 + 0x7c);
    iVar5 = iVar3 + ((((iVar3 << 5 | uVar4 >> 0x1b) - iVar3) - (uint)(uVar4 * 0x20 < uVar4)) * 0x200
                    | uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
    uVar1 = *(int *)(param_1 + 0x80) / 1000;
    iVar2 = uVar4 * 1000000 + uVar1;
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb68640,0x2cd07758,iVar2,iVar2,
       iVar3 + (((iVar5 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar5) -
               (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) + (uint)CARRY4(uVar4 * 999999,uVar4) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar1));
    FUN_0c342c00(param_1);
    return;
  }
  FUN_0c130d20(6,0x2cb688a4,0x2cd07758,0x1fc);
  FUN_0c33f1bc(param_1);
  return;
}


