// FUN_0c25bc74 @ 0xc25bc74  (thumb)

int FUN_0c25bc74(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [132];
  
  if (((0xff < param_3) || ((param_3 & 1) == 0)) || (uVar2 = param_3 - 1 >> 1, uVar2 == 0)) {
    return 0x2b;
  }
  puVar5 = auStack_a8;
  uVar3 = uVar2;
  do {
    uVar4 = uVar3;
    if (3 < uVar3) {
      uVar4 = 4;
    }
    iVar1 = khDF(param_1,auStack_ac);
    if (iVar1 == 4) {
      iVar1 = FUN_0c25bb54(param_1,auStack_ac);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    *puVar5 = auStack_ac[0];
    if (((uVar3 != 1) && (puVar5[1] = auStack_ac[1], uVar3 != 2)) &&
       (puVar5[2] = auStack_ac[2], uVar3 != 3)) {
      puVar5[3] = auStack_ac[3];
    }
    uVar3 = uVar3 - uVar4;
    puVar5 = puVar5 + uVar4;
  } while (uVar3 != 0);
  FUN_0c241a8c(auStack_a8,uVar2,param_2,param_3);
  return 0;
}


