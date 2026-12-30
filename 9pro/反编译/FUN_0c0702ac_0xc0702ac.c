// FUN_0c0702ac @ 0xc0702ac  (thumb)

uint FUN_0c0702ac(uint *param_1,byte *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint auStack_1c [2];
  
  puVar6 = (uint *)0x200b8460;
  if (param_4 != (uint *)0x0) {
    puVar6 = param_4;
  }
  uVar1 = *puVar6;
  if (param_2 == (byte *)0x0) {
    if (uVar1 == 0) {
      return 0;
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      param_1 = auStack_1c;
    }
    if (param_3 == 0) {
      return 0xfffffffe;
    }
    uVar4 = (uint)*param_2;
    iVar5 = param_3;
    if (uVar1 == 0) {
      if (-1 < (int)(uVar4 << 0x18)) {
        uVar1 = uVar4;
        if (uVar4 != 0) {
          uVar1 = 1;
        }
        *param_1 = uVar4;
        return uVar1;
      }
      if (0x32 < uVar4 - 0xc2) goto LAB_0c0702c2;
      uVar1 = *(uint *)((uVar4 - 0xc2) * 4 + 0x2c5e70c0);
      if (param_3 + -1 == 0) {
LAB_0c070348:
        *puVar6 = uVar1;
        return 0xfffffffe;
      }
      param_2 = param_2 + 1;
      iVar5 = param_3 + -1;
    }
    if (((((int)uVar1 >> 0x1a) + (uint)(*param_2 >> 3) | (*param_2 >> 3) - 0x10) & 0xfffffff8) == 0)
    {
      do {
        pbVar3 = param_2 + 1;
        iVar5 = iVar5 + -1;
        uVar1 = *param_2 - 0x80 | uVar1 << 6;
        if (-1 < (int)uVar1) {
          *puVar6 = 0;
          *param_1 = uVar1;
          return param_3 - iVar5;
        }
        if (iVar5 == 0) goto LAB_0c070348;
        param_2 = pbVar3;
      } while (*pbVar3 - 0x80 < 0x40);
    }
  }
LAB_0c0702c2:
  *puVar6 = 0;
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0x54;
  return 0xffffffff;
}


