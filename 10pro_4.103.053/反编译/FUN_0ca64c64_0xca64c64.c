// FUN_0ca64c64 @ 0xca64c64  (thumb)

uint FUN_0ca64c64(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [8];
  uint uStack_110;
  undefined1 auStack_b0 [156];
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar4 = param_3;
    if (0x3e < param_3) {
      uVar4 = 0x3f;
    }
    func_0x0cbbb388(auStack_158,param_2,uVar4);
    auStack_158[uVar4] = 0;
    iVar1 = FUN_0ca4e84c(auStack_158,0x2ccf4404);
    auStack_158[iVar1] = 0;
    iVar1 = func_0x0cbbb310(auStack_158,0x2ccccea4);
    if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(auStack_158,0x2cd1b4a0), iVar1 == 0)) {
      uRam20134c90 = 1;
      return param_3;
    }
    iVar1 = func_0x0cbbb310(auStack_158,0x2ccef974);
    if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(auStack_158,0x2cd1a488), iVar1 == 0)) {
      uRam20134c90 = 0;
      return param_3;
    }
    puVar2 = (undefined1 *)FUN_0ca4edf8(auStack_158,0x20);
    if (puVar2 != (undefined1 *)0x0) {
      puVar5 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = func_0x0cbbb310(auStack_158,0x2cbc8fac);
      if (iVar1 != 0) {
        uVar3 = FUN_0ca48634(puVar5,0,0);
        uVar4 = FUN_0ca29c4c(auStack_158,auStack_118,1);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        if ((uStack_110 & 0xf000) == 0x9000) {
          uVar4 = FUN_0ca4e6b8(auStack_b0,auStack_158);
          cVar6 = '\x01';
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar4 = FUN_0ca64a20(auStack_b0,auStack_158,uVar3);
          FUN_0ca4e774(auStack_b0);
        }
        else {
          if ((uStack_110 & 0xf000) != 0x8000) {
            return 0xffffff76;
          }
          uVar4 = FUN_0ca4a6a8(auStack_b0,auStack_158,0x401,0);
          cVar6 = '\x01';
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar4 = FUN_0ca64a20(auStack_b0,auStack_158,uVar3);
          FUN_0ca4a6dc(auStack_b0);
        }
        if (cVar6 != '\0') {
          return uVar4 & (int)uVar4 >> 0x20;
        }
        return param_3;
      }
      iVar1 = func_0x0cbbb310(puVar5,0x2cbbe104);
      if (iVar1 == 0) {
        iRam20134c8c = iVar1;
        return param_3;
      }
      iVar1 = func_0x0cbbb310(puVar5,0x2cbbf394);
      if (iVar1 == 0) {
        iRam20134c8c = 1;
        return param_3;
      }
      iVar1 = func_0x0cbbb310(puVar5,0x2cbbf39c);
      if (iVar1 == 0) {
        iRam20134c8c = 2;
        return param_3;
      }
    }
  }
  return 0xffffffea;
}


