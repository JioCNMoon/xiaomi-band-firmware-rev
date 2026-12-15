// FUN_0cb957d0 @ 0xcb957d0  (thumb)

undefined4
FUN_0cb957d0(undefined4 *param_1,undefined2 *param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined2 param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  for (puVar6 = *(ushort **)(*piRam2014fa64 + 0x10); puVar6 != (ushort *)0x0;
      puVar6 = *(ushort **)(puVar6 + -2)) {
    if (puVar6[1] == param_3) {
      uVar1 = *puVar6;
      if (param_4 == 0x1b) {
        if (((uVar1 & 0x2000) == 0) || ((*(byte *)(param_2 + 4) & 8) != 0)) goto LAB_0cb95816;
        FUN_0cb971d4(param_2);
        goto LAB_0cb958b2;
      }
      iVar3 = FUN_0cb92ac0(*param_2);
      if (0x11 < param_4) {
        uVar1 = uVar1 >> 4;
        puVar7 = *(ushort **)(*piRam2014fa64 + 0x10);
        goto joined_r0x0cb95848;
      }
      if ((uVar1 & 0xf) != 0) goto LAB_0cb9587c;
      uVar2 = 2;
      goto LAB_0cb95818;
    }
  }
  uVar2 = 1;
  goto LAB_0cb95818;
joined_r0x0cb95848:
  if (puVar7 == (ushort *)0x0) goto LAB_0cb95868;
  if ((uint)puVar7[1] == (param_3 - 1 & 0xffff)) {
    if ((int)((uint)*puVar7 << 0x11) < 0) {
      iVar4 = FUN_0ca4ed90(puVar7 + 3,0x2ce9d6ec,0xc);
      if (((iVar4 != 0) || (iVar4 = FUN_0ca4ed90(puVar7 + 10,0x2ce9d6fa,2), iVar4 != 0)) ||
         (puVar7[9] != 0x2803)) goto LAB_0cb95868;
      if ((*puVar7 & 0x4000) == 0) {
        iVar4 = 3;
      }
      else {
        iVar4 = 0x11;
      }
    }
    else {
      if (puVar7[3] != 0x2803) goto LAB_0cb95868;
      iVar4 = 3;
    }
    uVar5 = (uint)*(byte *)((int)puVar7 + iVar4 + 6);
    if (param_4 == 0x52) {
      iVar4 = uVar5 << 0x1d;
joined_r0x0cb95934:
      if (iVar4 < 0) goto LAB_0cb95868;
    }
    else {
      if (param_4 != 0xd2) {
        if (param_4 == 0x12) {
          iVar4 = uVar5 << 0x1c;
          goto joined_r0x0cb95934;
        }
        goto LAB_0cb95868;
      }
      if ((int)(uVar5 << 0x19) < 0) {
        if (*(char *)(param_2 + 5) != '\x01') {
          uVar2 = 4;
          goto LAB_0cb95818;
        }
        iVar4 = FUN_0cbaee94(iVar3 + 0x20,param_5,param_6);
        if (iVar4 == 0) {
          uVar2 = 7;
          goto LAB_0cb95818;
        }
        goto LAB_0cb95868;
      }
    }
    uVar2 = 0xfc;
    goto LAB_0cb95818;
  }
  puVar7 = *(ushort **)(puVar7 + -2);
  goto joined_r0x0cb95848;
LAB_0cb95868:
  if ((uVar1 & 0xf) == 0) {
    uVar2 = 3;
    goto LAB_0cb95818;
  }
LAB_0cb9587c:
  if ((uVar1 & 0xe) != 0) {
    iVar3 = FUN_0cbaec6c(iVar3 + 0x20,0x97,*(byte *)(param_2 + 5) >> 7);
    if (iVar3 << 0x1e < 0) {
      if (iVar3 << 0x18 < 0) {
LAB_0cb958a4:
        uVar2 = 5;
        goto LAB_0cb95818;
      }
      if ((uVar1 & 2) != 0) {
LAB_0cb958b2:
        uVar2 = 0xf;
        goto LAB_0cb95818;
      }
    }
    else {
      if (iVar3 << 0x1d < 0) {
        uVar2 = 0xc;
        goto LAB_0cb95818;
      }
      if ((iVar3 << 0x1f < 0) && ((uVar1 & 8) != 0)) goto LAB_0cb958a4;
    }
  }
LAB_0cb95816:
  uVar2 = 0;
LAB_0cb95818:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = puVar6;
  }
  return uVar2;
}


