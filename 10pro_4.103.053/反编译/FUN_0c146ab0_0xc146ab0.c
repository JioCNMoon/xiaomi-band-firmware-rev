// FUN_0c146ab0 @ 0xc146ab0  (thumb)

int FUN_0c146ab0(int param_1,uint param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    param_2 = (uint)*(byte *)(param_1 + 1);
  }
  if (param_5 != 0) {
    uVar4 = param_4 * param_5;
    uVar1 = param_5;
    goto joined_r0x0c146b2c;
  }
  if (pcRam201013f0 != (code *)0x0) {
    uVar1 = (*pcRam201013f0)(param_3,param_2,param_3,pcRam201013f0,param_4);
    if (uVar1 != 0) {
      uVar4 = uVar1 * param_4;
      param_5 = uVar1;
      goto joined_r0x0c146b2c;
    }
    if (pcRam201013f0 != (code *)0x0) {
      param_5 = (*pcRam201013f0)(param_3,param_2);
      uVar4 = param_5 * param_4;
      goto joined_r0x0c146b2c;
    }
  }
  uVar4 = 0;
  uVar1 = 0;
joined_r0x0c146b2c:
  if (param_2 == 0x14) {
    if (*(uint *)(param_1 + 0xc) < param_4 * (param_5 >> 1) + uVar4) {
      return 0;
    }
  }
  else {
    uVar2 = param_2 - 7 & 0xff;
    if (uVar2 < 4) {
      if (uVar2 == 3) {
        iVar3 = 0x400;
      }
      else {
        iVar3 = *(int *)(uVar2 * 4 + 0x2cd812a8);
      }
      uVar4 = uVar4 + iVar3;
    }
    if (*(uint *)(param_1 + 0xc) < uVar4) {
      return 0;
    }
  }
  *(char *)(param_1 + 1) = (char)param_2;
  *(short *)(param_1 + 4) = (short)param_3;
  *(short *)(param_1 + 6) = (short)param_4;
  *(short *)(param_1 + 8) = (short)uVar1;
  return param_1;
}


