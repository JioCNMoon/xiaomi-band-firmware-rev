// FUN_0c047790 @ 0xc047790  (thumb)

int FUN_0c047790(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  uStack_24 = param_3;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    uVar7 = 1;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    uVar7 = 0;
    do {
      uVar5 = uVar7;
      if (((int)((uint)*(byte *)((int)puVar2 + 7) << 0x1f) < 0) &&
         (param_4 == (puVar2[1] & 0xffffff))) {
        uVar1 = *puVar2;
        goto LAB_0c047860;
      }
      uVar7 = uVar5 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar7 != ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a);
    uVar7 = uVar5 + 2 & 0x3f;
  }
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar7 << 4);
  if (uVar7 == 0) {
    uVar7 = 0x2b8;
    func_0x0c04cfd4(3,0x2cb34888,0x2b8,0x2cce0430,0x2cb348d4,0x2cb348c0);
    uVar1 = 0xc0478f3;
    func_0x0c04cbfc();
    uVar5 = ((uint)uRam0e80f140 << 0x16) >> 0x1a;
    if ((uRam0e80f140 & 0x3f0) != 0) {
      uVar8 = 0;
      iVar3 = iRam0e80f11a;
      do {
        if (((*(byte *)(iVar3 + 7) & 1) != 0) && ((*(uint *)(iVar3 + 4) & 0xffffff) == uVar7)) {
          if (uVar5 == uVar8) {
            return 0;
          }
          iVar3 = FUN_0c048a70(*(undefined4 *)(iRam0e80f11a + uVar8 * 8),extraout_r1 + 0x74,
                               iRam0e80f11a,iVar3,0x2cb348d4,0x2cb348c0,param_2,auStack_28,param_4,
                               uVar1);
          if (iVar3 == 0) {
            return 0;
          }
          uVar1 = FUN_0c045f70(0xe80f10e,uVar7 & 0xff0000);
          if (cRam2010319c != '\0') {
            FUN_0c0470ac(uVar1,uVar7,extraout_r1 + 0x74);
            return iVar3;
          }
          return iVar3;
        }
        uVar8 = uVar8 + 1;
        iVar3 = iVar3 + 8;
      } while (uVar5 != uVar8);
    }
    return 0;
  }
  puVar2 = (undefined4 *)func_0x0c04cef4(*(undefined4 *)(param_1 + 0xc),uVar7 << 3);
  iVar3 = (((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a) - 1;
  *(undefined4 **)(param_1 + 0xc) = puVar2;
  if (iVar3 == 0) {
    iVar6 = 0;
  }
  else {
    while( true ) {
      iVar6 = iVar3 * 8;
      puVar4 = puVar2 + iVar3 * 2 + -2;
      puVar2 = puVar2 + iVar3 * 2;
      if ((*(byte *)((int)puVar4 + 7) & 3) != 0) break;
      iVar3 = iVar3 + -1;
      uVar1 = puVar4[1];
      *puVar2 = *puVar4;
      puVar2[1] = uVar1;
      if (iVar3 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0xc);
        iVar6 = 0;
        break;
      }
      puVar2 = *(undefined4 **)(param_1 + 0xc);
    }
  }
  func_0x0c04cf8c(puVar2,0,8);
  iVar3 = *(int *)(param_1 + 0xc);
  uVar1 = func_0x0c04cccc(0xc);
  *(undefined4 *)(iVar3 + iVar6) = uVar1;
  FUN_0c048a40(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar6));
  iVar3 = *(int *)(param_1 + 0xc) + iVar6;
  *(byte *)(iVar3 + 7) = *(byte *)(iVar3 + 7) | 1;
  iVar3 = *(int *)(param_1 + 0xc) + iVar6;
  *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xff000000 | param_4 & 0xffffff;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar6);
LAB_0c047860:
  uVar7 = 1 << (param_2 >> 3 & 0xff);
  if (param_4 == 0) {
    iVar3 = FUN_0c048dec(param_2);
    if (iVar3 << 0x1a < 0) {
      func_0x0c04cbb4(param_1);
    }
    iVar3 = FUN_0c048b24(uVar1,param_2,uStack_24);
  }
  else {
    iVar3 = FUN_0c048b24(uVar1,param_2,uStack_24);
    if ((param_4 & 0xff0000) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | uVar7;
      goto LAB_0c047884;
    }
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar7;
LAB_0c047884:
  if (cRam2010319c != '\0') {
    iVar3 = FUN_0c0470ac(param_1,param_4,param_2);
  }
  return iVar3;
}


