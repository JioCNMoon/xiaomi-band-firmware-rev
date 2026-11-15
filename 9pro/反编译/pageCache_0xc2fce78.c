// pageCache @ 0xc2fce78  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint pageCache(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
              undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uStack_a0;
  uint auStack_9c [30];
  
  iVar3 = *(int *)(param_1 + 4);
  if (param_3 < 0x10000) goto LAB_0c2fce9c;
  uVar2 = 0x122;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c6f07fc,uVar2,0);
LAB_0c2fce9c:
      if (*(char *)(iVar3 + 0x23) != '\x01') {
        return 0xffffff96;
      }
      if (*(int *)(iVar3 + 0x38) == 0) break;
      uVar2 = 0x130;
    }
    FUN_0c2f6bb8(iVar3 + 0x58,auStack_9c + 1,0x2c7643c7,0xffffffff);
    uVar1 = FUN_0c2f6c72(auStack_9c + 1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = 1;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1d) << 0x1c)) {
      uVar1 = (uint)(param_4 << 0x19) >> 0x1f;
    }
    FUN_0c2f6bb8(iVar3 + 0x58,auStack_9c + 1,0x2c7643c7,0xffffffff);
    uVar1 = FUN_0c2fcdea(iVar3,auStack_9c + 1,uVar1);
    if (uVar1 == 0) {
      uVar1 = FUN_0c2fa398(iVar3 + 0x28,0x1801,1);
      if (uVar1 == 0) {
        uVar1 = FUN_0c2fa398(iVar3 + 0x28,0x1803,2);
      }
    }
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar5 = iVar3 + 0x28;
    auStack_9c[1] = 2;
    uVar1 = FUN_0c2f850c(iVar5,auStack_9c,auStack_9c + 1,0);
    if ((int)uVar1 < 0) break;
    uVar4 = auStack_9c[0] & 0xffff;
    uStack_a0 = uVar4;
    if (param_3 < uVar4) {
      uStack_a0 = param_3;
    }
    uVar1 = func_0x0c46aa30(*(undefined4 *)(param_1 + 4),param_2,&uStack_a0,0);
    if ((int)uVar1 < 0) break;
    if (uStack_a0 <= uVar4) {
      if (uStack_a0 > uVar4 || uVar4 == uStack_a0) {
LAB_0c2fcfaa:
        FUN_0c2fa16c(iVar5);
        *(undefined4 *)(iVar3 + 0x38) = 0;
        if (param_5 == 0) {
          return uStack_a0;
        }
        uVar1 = FUN_0c2f8568(iVar3,param_5,param_6);
        if (-1 < (int)uVar1) {
          return uStack_a0;
        }
        return uVar1;
      }
      uVar4 = uVar4 - uStack_a0 & 0xffff;
      while( true ) {
        auStack_9c[0] = uVar4;
        if (0x1f < uVar4) {
          auStack_9c[0] = 0x20;
        }
        uVar1 = func_0x0c46aa30(*(undefined4 *)(param_1 + 4),auStack_9c + 1,auStack_9c,0);
        if ((int)uVar1 < 0) goto LAB_0c2fcfd6;
        if (uVar4 < auStack_9c[0]) break;
        uStack_a0 = uStack_a0 + auStack_9c[0];
        uVar4 = uVar4 - auStack_9c[0] & 0xffff;
        if (uVar4 == 0) goto LAB_0c2fcfaa;
      }
      uVar2 = 0x17d;
    }
    else {
      uVar2 = 0x166;
    }
  }
LAB_0c2fcfd6:
  FUN_0c2fa16c(iVar5);
  *(undefined4 *)(iVar3 + 0x38) = 0;
  return uVar1;
}


