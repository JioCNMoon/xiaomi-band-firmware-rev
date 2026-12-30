// FUN_0c1040e8 @ 0xc1040e8  (thumb)

int FUN_0c1040e8(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uStack_2d;
  uint auStack_2c [2];
  
  uVar4 = param_2;
  if ((int)(param_2 << 0x16) >> 0x16 == -1) {
    uVar4 = param_2 + 1;
  }
  iVar3 = *param_1;
  iVar5 = param_1[1];
  uVar4 = uVar4 & 0x3ff;
  if (*(uint *)(iVar5 + 0x14) < *(int *)(iVar5 + 4) + 4 + uVar4) {
    iVar1 = -0x1c;
  }
  else {
    uVar2 = *(uint *)(iVar5 + 8) ^ param_2 & 0x7fffffff;
    auStack_2c[0] =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
    iVar1 = FUN_0c0fe878(iVar3,iVar5,auStack_2c,4);
    if (iVar1 == 0) {
      if ((int)param_2 < 0) {
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            if ((*(uint *)(*(int *)(iVar3 + 0x68) + 0x20) <= *param_3) ||
               (*(uint *)(*(int *)(iVar3 + 0x68) + 0x1c) < param_3[1] + uVar2 + 1)) {
              return -0x54;
            }
            iVar1 = FUN_0c0fe014(iVar3,0,iVar3,uVar4 - uVar2,*param_3,param_3[1] + uVar2,&uStack_2d,
                                 1);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = FUN_0c0fe878(iVar3,iVar5,&uStack_2d,1);
            uVar2 = uVar2 + 1;
            if (iVar1 != 0) {
              return iVar1;
            }
          } while (uVar4 != uVar2);
        }
      }
      else {
        iVar3 = FUN_0c0fe878(iVar3,iVar5,param_3,uVar4);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      *(uint *)(iVar5 + 8) = param_2 & 0x7fffffff;
      return 0;
    }
  }
  return iVar1;
}


