// FUN_0c216268 @ 0xc216268  (thumb)

undefined4 FUN_0c216268(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte *apbStack_2c [2];
  
  apbStack_2c[0] = (byte *)*param_2;
  puVar3 = param_1;
  do {
    while (uVar2 = (uint)*apbStack_2c[0], uVar2 == 0x5c) {
      if (apbStack_2c[0][1] != 0x75) {
        return 0xffffffff;
      }
      apbStack_2c[0] = apbStack_2c[0] + 1;
      uVar2 = FUN_0c215a70(apbStack_2c,param_3 << 1);
LAB_0c2162d2:
      if (0x10ffff < uVar2) {
        return 0xffffffff;
      }
      if (puVar3 == param_1) {
        if (uVar2 < 0x80) goto LAB_0c21630c;
        iVar1 = FUN_0c219390(uVar2);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
      }
      else {
        if (uVar2 < 0x80) goto LAB_0c21629a;
        iVar1 = FUN_0c2193a8(uVar2);
        if ((iVar1 == 0) && (1 < uVar2 - 0x200c)) {
          return 0xffffffff;
        }
        if (0x79 < (int)puVar3 - (int)param_1) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_0c21a368(puVar3,uVar2);
      puVar3 = puVar3 + iVar1;
    }
    if (uVar2 == 0x3e) {
      if (puVar3 == param_1) {
        return 0xffffffff;
      }
      *puVar3 = 0;
      *param_2 = apbStack_2c[0] + 1;
      return 0;
    }
    if (0x7f < uVar2) {
      uVar2 = FUN_0c21a42c(apbStack_2c[0],6,apbStack_2c);
      goto LAB_0c2162d2;
    }
    apbStack_2c[0] = apbStack_2c[0] + 1;
    if (puVar3 == param_1) {
LAB_0c21630c:
      if (-1 < (int)((*(uint *)(((int)uVar2 >> 5) * 4 + 0x2cce9f48) >> (uVar2 & 0x1f)) << 0x1f)) {
        return 0xffffffff;
      }
    }
    else {
LAB_0c21629a:
      if (-1 < (int)((*(uint *)(((int)uVar2 >> 5) * 4 + 0x2cce9f38) >> (uVar2 & 0x1f)) << 0x1f)) {
        return 0xffffffff;
      }
      if (0x79 < (int)puVar3 - (int)param_1) {
        return 0xffffffff;
      }
    }
    *puVar3 = (char)uVar2;
    puVar3 = puVar3 + 1;
  } while( true );
}


