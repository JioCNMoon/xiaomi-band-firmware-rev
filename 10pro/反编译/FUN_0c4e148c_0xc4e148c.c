// FUN_0c4e148c @ 0xc4e148c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e148c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((int)param_1 < 1) {
    FUN_0c130d20(3,0x2cbba7d8,0x2ccb08c8,0x2cd2a958,param_1);
LAB_0c4e14f8:
    iVar1 = 0;
  }
  else {
    if (iRam20114be8 == 0) {
      FUN_0c130d20(4,0x2cbba744,0x2ccb08c8,0x2cd2a958);
      FUN_0c4e1210();
      if (iRam20114be8 == 0) {
        FUN_0c130d20(4,_FUN_0c4e15a0,0x2ccb08c8,0x2cd2a958);
        goto LAB_0c4e14f8;
      }
    }
    uVar2 = *(uint *)(iRam20114be8 + 4);
    if (uVar2 < param_1) {
      if (uVar2 == 0) goto LAB_0c4e14f8;
    }
    else {
      iVar1 = iRam20114be8 + (param_1 - 1) * 0xc;
      if ((int)*(short *)(iVar1 + 8) == param_1) {
        iVar4 = iRam20114be8 + (param_1 - 1) * 0xc + 8;
        FUN_0c130d20(6,0x2cbba7f4,0x2ccb08c8,0x2cd2a958,param_1,(int)*(short *)(iVar1 + 10),
                     *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
        return iVar4;
      }
    }
    uVar3 = 0;
    iVar1 = 0;
    iVar4 = iRam20114be8;
    do {
      while ((int)*(short *)(iVar4 + uVar3 * 0xc + 8) == param_1) {
        iVar1 = iVar4 + 8 + uVar3 * 0xc;
        FUN_0c130d20(6,0x2cbba81c,0x2ccb08c8,0x2cd2a958,uVar3,uVar2,
                     (int)*(short *)(iVar4 + 8 + uVar3 * 0xc),(int)*(short *)(iVar1 + 2),
                     *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
        uVar3 = uVar3 + 1;
        uVar2 = *(uint *)(iRam20114be8 + 4);
        iVar4 = iRam20114be8;
        if (uVar2 <= uVar3) {
          return iVar1;
        }
      }
      uVar2 = *(uint *)(iVar4 + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return iVar1;
}


