// FUN_0c607450 @ 0xc607450  (thumb)

void FUN_0c607450(int param_1,uint param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_70;
  
  if (((param_1 != 0) && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) && (param_4 != 0)) {
    iVar1 = FUN_0c111e9c(param_4,&iStack_90);
    if (iVar1 == -1) {
      FUN_0c130d20(3,0x2cc03eb8,0x2cb49784,0x2cd46f8c,param_4);
    }
    else if (iStack_70 - 1U < 0x9d800) {
      iVar1 = FUN_0c110a98(param_4,1);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cc03edc,0x2cb49784,0x2cd46fa8,param_4);
      }
      else {
        iVar2 = FUN_0c11129c(iVar1,iRam20125558,iStack_70);
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2cc03efc,0x2cb49784,0x2cd46fa8,iVar2);
          FUN_0c0f9e48(iVar1);
        }
        else {
          FUN_0c0f9e48(iVar1);
          if (iRam20125558 != 0) {
            iStack_80 = 0;
            iStack_7c = 0;
            uStack_88 = param_2 & 0xffff | param_3 << 0x10;
            iStack_8c = iRam20125558 + 0xc;
            uStack_84 = *(ushort *)(iRam20125558 + 4) + param_2 & 0xffff |
                        (param_3 + (uint)*(ushort *)(iRam20125558 + 6)) * 0x10000;
            iStack_90 = iVar3;
            if (*(char *)(iRam20125558 + 1) != '\n') {
              FUN_0c606df4(&iStack_90,param_5);
              return;
            }
            iStack_7c = iRam20125558 + 0x40c;
            iStack_80 = iStack_8c;
            FUN_0c606c80(&iStack_90,param_5);
            return;
          }
        }
      }
    }
    FUN_0c130d20(3,0x2cc03f1c,0x2cb49784,0x2cd46fbc);
  }
  return;
}


