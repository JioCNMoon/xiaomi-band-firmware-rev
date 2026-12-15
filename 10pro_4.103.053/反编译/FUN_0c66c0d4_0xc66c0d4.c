// FUN_0c66c0d4 @ 0xc66c0d4  (thumb)

undefined4 FUN_0c66c0d4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if ((param_1 == 0) || (0x17 < param_2)) {
    FUN_0ca4ef40(6,0,0x2cc5ad54,0x2cc5ad48,0x2cdcc4e4);
    return 4;
  }
  iVar1 = param_1 + param_2 * 0x10;
  uVar3 = *(uint *)(iVar1 + 0x330);
  uVar4 = *(uint *)(iVar1 + 0x32c);
  uVar6 = *(uint *)(iVar1 + 0x328);
  uVar2 = *(uint *)(param_1 + (param_2 + 0x32) * 0x10 + 4);
  if (uVar3 < uVar4) {
    if (uVar4 < uVar6) {
LAB_0c66c12c:
      if (uVar6 < uVar2) {
LAB_0c66c166:
        if (uVar4 != uVar2) goto LAB_0c66c16a;
      }
      else if (uVar6 != uVar2) {
        uVar5 = 1;
        goto LAB_0c66c136;
      }
    }
    else {
      if (uVar4 < uVar2) {
LAB_0c66c16a:
        uVar5 = 0;
        uVar6 = uVar2;
      }
      else {
        if ((uVar4 == uVar2) || (uVar4 == uVar6)) goto LAB_0c66c16e;
        uVar5 = 2;
        uVar6 = uVar4;
      }
LAB_0c66c136:
      if (uVar3 != uVar6) goto LAB_0c66c13a;
    }
LAB_0c66c16e:
    uVar6 = FUN_0c66c01c();
    if (uVar6 < 0x1a) {
      uVar5 = 0;
      goto LAB_0c66c13a;
    }
    if (uVar6 < 0x33) {
      uVar5 = 1;
      goto LAB_0c66c13a;
    }
    if (uVar6 < 0x51) {
      uVar5 = 2;
      goto LAB_0c66c13a;
    }
  }
  else {
    if (uVar3 < uVar6) goto LAB_0c66c12c;
    if (uVar3 < uVar2) goto LAB_0c66c166;
    if (uVar3 == 0) {
      return 4;
    }
    if (((uVar3 == uVar2) || (uVar3 == uVar6)) || (uVar3 == uVar4)) goto LAB_0c66c16e;
  }
  uVar5 = 3;
LAB_0c66c13a:
  FUN_0ca4ef40(6,0,0x2cc5ad6c,0x2cc57734,0x2cdcc4e4,uVar5);
  return uVar5;
}


