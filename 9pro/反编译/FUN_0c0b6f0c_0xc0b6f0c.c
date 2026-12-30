// FUN_0c0b6f0c @ 0xc0b6f0c  (thumb)

int FUN_0c0b6f0c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint auStack_2c [2];
  
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  auStack_2c[0] = 0;
  if ((param_2 < param_3) ||
     (iVar1 = FUN_0c0b6396(uVar8,4,0,param_3,0,auStack_2c), uVar5 = auStack_2c[0],
     auStack_2c[0] != 0)) {
    return 0;
  }
  do {
    while( true ) {
      while( true ) {
        uVar6 = uVar5;
        if (param_3 <= uVar6) {
          return iVar1;
        }
        uVar2 = FUN_0c0b6234(param_1);
        if (-1 < (int)uVar2) break;
        puVar4 = (undefined4 *)(iVar1 + uVar6 * 4);
        uVar5 = uVar6;
        while( true ) {
          uVar5 = uVar5 + 1;
          *puVar4 = 0;
          if ((uVar2 & 0x3f) < uVar5 - uVar6) break;
          puVar4 = puVar4 + 1;
          if (param_3 == uVar5) goto LAB_0c0b6f76;
        }
      }
      uVar7 = (uVar2 & 0x3f) + uVar6;
      if ((uVar2 & 0x40) != 0) break;
      while( true ) {
        iVar3 = FUN_0c0b6234(param_1);
        uVar5 = uVar6 + 1;
        *(int *)(iVar1 + uVar6 * 4) = iVar3 << 0x10;
        if (uVar7 == uVar6) break;
        uVar6 = uVar5;
        if (param_3 == uVar5) goto LAB_0c0b6f76;
      }
    }
    while( true ) {
      iVar3 = FUN_0c0b624c(param_1);
      uVar5 = uVar6 + 1;
      *(int *)(iVar1 + uVar6 * 4) = iVar3 << 0x10;
      if (uVar7 == uVar6) break;
      uVar6 = uVar5;
      if (param_3 == uVar5) {
LAB_0c0b6f76:
        FUN_0c0b66ba(uVar8,iVar1);
        return 0;
      }
    }
  } while( true );
}


