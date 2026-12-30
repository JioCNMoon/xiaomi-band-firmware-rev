// FUN_0c3d6970 @ 0xc3d6970  (thumb)

void FUN_0c3d6970(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iRam2010b988 = iRam2cd17a20;
  **(undefined2 **)(iRam2cd17a20 + 4) = 0x19;
  FUN_0c3da270(0x2cd17a08,0);
  iVar1 = FUN_0c3da298(0x40);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb7ebc4,0x2cb7eb94,iVar1);
    return;
  }
  FUN_0c130d20(7,0x2cb7ebe4,0x2cb7eb94);
  if (cRam2010b968 != '\0') {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xac);
  uRam2010b96c = 0;
  iVar1 = *(int *)(param_1 + 0xa8);
  uVar4 = *(uint *)(param_1 + 0xb0);
  if (uVar2 == 0xffffffff) {
    uRam2010b964 = 0;
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(param_1 + 0xb0) = uVar4;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    uRam2010b964 = 0;
    if (iVar1 == 0) {
      while (uVar2 < uVar4) {
        bVar7 = uVar2 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar7) goto LAB_0c3d6a02;
        *(uint *)(param_1 + 0xb0) = uVar4;
      }
      *(uint *)(param_1 + 0xb0) = uVar6;
    }
    else {
      uRam2010b964 = 0;
      while ((uVar5 = uVar6, iVar1 + uVar4 <= uVar2 || (uVar5 = uVar4, uVar2 - uVar4 != -1))) {
        uVar4 = uVar5 + 1;
        *(uint *)(param_1 + 0xb0) = uVar4;
      }
    }
  }
LAB_0c3d6a02:
  iVar1 = *(int *)(param_1 + 0xbc);
  uVar2 = *(uint *)(param_1 + 0xc0);
  uVar4 = *(uint *)(param_1 + 0xc4);
  if (uVar2 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(param_1 + 0xc4) = uVar4;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar4) {
        bVar7 = uVar2 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar7) goto LAB_0c3d6b20;
        *(uint *)(param_1 + 0xc4) = uVar4;
      }
      iVar1 = *(int *)(param_1 + 0xd0);
      uVar2 = *(uint *)(param_1 + 0xd4);
      uVar4 = *(uint *)(param_1 + 0xd8);
      *(uint *)(param_1 + 0xc4) = uVar6;
      goto joined_r0x0c3d6b2a;
    }
    while ((uVar5 = uVar6, iVar1 + uVar4 <= uVar2 || (uVar5 = uVar4, uVar2 - uVar4 != -1))) {
      uVar4 = uVar5 + 1;
      *(uint *)(param_1 + 0xc4) = uVar4;
    }
  }
LAB_0c3d6b20:
  iVar1 = *(int *)(param_1 + 0xd0);
  uVar2 = *(uint *)(param_1 + 0xd4);
  uVar4 = *(uint *)(param_1 + 0xd8);
joined_r0x0c3d6b2a:
  if (uVar2 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(param_1 + 0xd8) = uVar4;
    }
  }
  else {
    uVar6 = (uVar2 + 1) - iVar1;
    if (iVar1 == 0) {
      while (uVar2 < uVar4) {
        bVar7 = uVar2 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar7) goto LAB_0c3d6a52;
        *(uint *)(param_1 + 0xd8) = uVar4;
      }
      *(uint *)(param_1 + 0xd8) = uVar6;
    }
    else {
      while ((uVar5 = uVar6, uVar4 + iVar1 <= uVar2 || (uVar5 = uVar4, uVar2 - uVar4 != -1))) {
        uVar4 = uVar5 + 1;
        *(uint *)(param_1 + 0xd8) = uVar4;
      }
    }
  }
LAB_0c3d6a52:
  *(undefined1 *)(param_1 + 0x9d) = 1;
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,1);
  store_demo(param_1,0x2ccf2fc4,0x19,400000,2);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(1,&uStack_28);
  uVar3 = 0x2cb526c4;
  if (param_2 == 1) {
    uVar3 = 0x2cb3d4d8;
  }
  uVar4 = iStack_20 / 1000000;
  iVar1 = uStack_28 * 1000 + uVar4;
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7ec34,iVar1,iVar1,
             ((iStack_24 +
              ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
               (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
             ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar4),0x2cc13020,uVar3);
  *(undefined4 *)(param_1 + 0x98) = 0;
  uRam2010b980 = 0;
  uRam2010b97c = 0;
  uRam2010b978 = 0;
  return;
}


