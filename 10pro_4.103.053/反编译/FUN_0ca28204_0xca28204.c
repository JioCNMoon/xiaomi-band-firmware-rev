// FUN_0ca28204 @ 0xca28204  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca28350) */

int FUN_0ca28204(uint *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  byte bStack_2c;
  undefined4 uStack_4;
  
  puVar5 = &uStack_4;
  uStack_4 = param_4;
  func_0x0cbbb510(param_1,0,0x20);
  if (param_2 == 0) {
    return -0x16;
  }
  uVar4 = uStack_4;
  if ((param_3 & 4) == 0) {
    uVar4 = 0x1b6;
  }
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  bStack_2c = (byte)((param_3 << 0x13) >> 0x1f);
  iStack_30 = 0;
  iStack_44 = param_2;
  iVar1 = FUN_0ca0fa00(&iStack_44);
  if (iVar1 < 0) goto LAB_0ca282d6;
  if (uStack_40 == 0) {
    FUN_0ca3dfe4(0x2ccf9f40,0xb1,0);
    uVar3 = 0;
LAB_0ca283c0:
    FUN_0ca3dfe4(0x2ccf9f40,0xba,uVar3);
    return -0x16;
  }
  uVar2 = *(ushort *)(uStack_40 + 0x10) & 0xf;
  uVar3 = uStack_40;
  if (uVar2 == 0xc) {
    uVar3 = *(uint *)(uStack_40 + 0x20);
    if (uVar3 == 0) goto LAB_0ca283c0;
    uVar2 = *(ushort *)(uVar3 + 0x10) & 0xf;
  }
  if ((bStack_2c != 0) && (uVar2 == 8)) {
    return -0x28;
  }
  if ((int)((0x84U >> uVar2) << 0x1f) < 0) {
    FUN_0ca10174(uVar3);
    if (iStack_30 != 0) {
      FUN_0ca42c48();
      iStack_30 = 0;
    }
    iVar1 = FUN_0ca00248(param_1,param_2,param_3);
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
      if ((((((param_3 & 1) == 0) || (uVar2 = *(uint *)(iVar1 + 0x20), uVar2 != 0)) ||
           (uVar2 = *(uint *)(iVar1 + 8), uVar2 != 0)) &&
          ((((param_3 & 2) == 0 || (uVar2 = *(uint *)(iVar1 + 0x24), uVar2 != 0)) ||
           (uVar2 = *(uint *)(iVar1 + 0xc), uVar2 != 0)))) ||
         (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0)) goto LAB_0ca282a2;
      iVar1 = -0xd;
    }
LAB_0ca282cc:
    param_1[4] = 0;
    FUN_0ca10174(uVar3);
LAB_0ca282d6:
    if (iStack_30 != 0) {
      FUN_0ca42c48();
      return iVar1;
    }
    return iVar1;
  }
LAB_0ca282a2:
  *param_1 = param_3;
  param_1[4] = uVar3;
  if ((param_3 & 0x800) == 0) {
    uVar2 = *(ushort *)(uVar3 + 0x10) & 0xf;
    if (uVar2 == 3) {
      if ((code *)**(undefined4 **)(uVar3 + 0x14) != (code *)0x0) {
        iVar1 = (*(code *)**(undefined4 **)(uVar3 + 0x14))(param_1,uStack_34,param_3,uVar4);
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
    iVar1 = FUN_0ca2aabc(param_1,uStack_34,iVar1,uVar2,puVar5);
LAB_0ca28324:
    if (iVar1 == -0x15) {
      if ((param_3 & 2) != 0) goto LAB_0ca282cc;
      iVar1 = FUN_0ca2aabc(param_1,uStack_34);
    }
    if (iVar1 < 0) goto LAB_0ca282cc;
  }
  if (iStack_30 != 0) {
    FUN_0ca42c48();
  }
  iVar1 = 0;
  *param_1 = *param_1 & 0xffffffd3;
LAB_0ca28340:
  param_1[1] = param_1[1] + 1;
  return iVar1;
}


