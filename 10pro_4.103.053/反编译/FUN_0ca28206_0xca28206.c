// FUN_0ca28206 @ 0xca28206  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca28350) */

int FUN_0ca28206(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  byte bStack_24;
  
  puVar5 = &param_6;
  func_0x0cbbb510(param_1,0,0x20);
  if (param_2 == 0) {
    return -0x16;
  }
  uVar4 = param_6;
  if ((param_5 & 4) == 0) {
    uVar4 = 0x1b6;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  bStack_24 = (byte)((param_5 << 0x13) >> 0x1f);
  iStack_28 = 0;
  iStack_3c = param_2;
  iVar1 = FUN_0ca0fa00(&iStack_3c);
  if (iVar1 < 0) goto LAB_0ca282d6;
  if (uStack_38 == 0) {
    FUN_0ca3dfe4(0x2ccf9f40,0xb1,0);
    uVar3 = 0;
LAB_0ca283c0:
    FUN_0ca3dfe4(0x2ccf9f40,0xba,uVar3);
    return -0x16;
  }
  uVar2 = *(ushort *)(uStack_38 + 0x10) & 0xf;
  uVar3 = uStack_38;
  if (uVar2 == 0xc) {
    uVar3 = *(uint *)(uStack_38 + 0x20);
    if (uVar3 == 0) goto LAB_0ca283c0;
    uVar2 = *(ushort *)(uVar3 + 0x10) & 0xf;
  }
  if ((bStack_24 != 0) && (uVar2 == 8)) {
    return -0x28;
  }
  if ((int)((0x84U >> uVar2) << 0x1f) < 0) {
    FUN_0ca10174(uVar3);
    if (iStack_28 != 0) {
      FUN_0ca42c48();
      iStack_28 = 0;
    }
    iVar1 = FUN_0ca00248(param_1,param_2,param_5);
    if (iVar1 < 0) {
      return iVar1;
    }
    goto LAB_0ca28340;
  }
  iVar1 = *(int *)(uVar3 + 0x14);
  if (uVar2 != 0) {
    if (iVar1 == 0) {
LAB_0ca282c8:
      iVar1 = -6;
    }
    else {
      if ((((((param_5 & 1) == 0) || (uVar2 = *(uint *)(iVar1 + 0x20), uVar2 != 0)) ||
           (uVar2 = *(uint *)(iVar1 + 8), uVar2 != 0)) &&
          ((((param_5 & 2) == 0 || (uVar2 = *(uint *)(iVar1 + 0x24), uVar2 != 0)) ||
           (uVar2 = *(uint *)(iVar1 + 0xc), uVar2 != 0)))) ||
         (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0)) goto LAB_0ca282a2;
      iVar1 = -0xd;
    }
LAB_0ca282cc:
    param_1[4] = 0;
    FUN_0ca10174(uVar3);
LAB_0ca282d6:
    if (iStack_28 != 0) {
      FUN_0ca42c48();
      return iVar1;
    }
    return iVar1;
  }
LAB_0ca282a2:
  *param_1 = param_5;
  param_1[4] = uVar3;
  if ((param_5 & 0x800) == 0) {
    uVar2 = *(ushort *)(uVar3 + 0x10) & 0xf;
    if (uVar2 == 3) {
      if ((code *)**(undefined4 **)(uVar3 + 0x14) != (code *)0x0) {
        iVar1 = (*(code *)**(undefined4 **)(uVar3 + 0x14))(param_1,uStack_2c,param_5,uVar4);
        goto LAB_0ca28324;
      }
    }
    else {
      if (-1 < (int)((0x403U >> uVar2) << 0x1f)) goto LAB_0ca282c8;
      if ((code *)**(undefined4 **)(uVar3 + 0x14) != (code *)0x0) {
        iVar1 = (*(code *)**(undefined4 **)(uVar3 + 0x14))(param_1);
        goto LAB_0ca28324;
      }
    }
  }
  else {
    iVar1 = FUN_0ca2aabc(param_1,uStack_2c,iVar1,uVar2,puVar5);
LAB_0ca28324:
    if (iVar1 == -0x15) {
      if ((param_5 & 2) != 0) goto LAB_0ca282cc;
      iVar1 = FUN_0ca2aabc(param_1,uStack_2c);
    }
    if (iVar1 < 0) goto LAB_0ca282cc;
  }
  if (iStack_28 != 0) {
    FUN_0ca42c48();
  }
  iVar1 = 0;
  *param_1 = *param_1 & 0xffffffd3;
LAB_0ca28340:
  param_1[1] = param_1[1] + 1;
  return iVar1;
}


