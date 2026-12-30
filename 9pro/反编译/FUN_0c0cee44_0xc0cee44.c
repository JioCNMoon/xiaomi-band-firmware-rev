// FUN_0c0cee44 @ 0xc0cee44  (thumb)

void FUN_0c0cee44(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  ushort uVar13;
  undefined1 auStack_88 [24];
  int iStack_70;
  
  if (param_1 == 0) {
    return;
  }
  puVar8 = *(undefined4 **)(param_1 + 8);
  if (puVar8 == (undefined4 *)0x0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  iVar1 = maxSize(param_4,auStack_88);
  iVar4 = iStack_70;
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(6,0x2c6a3465,uVar5,param_4,uVar3);
    iVar4 = 0;
  }
  if (iVar4 - 1U < 0xe1000) {
    iVar1 = clearExcept(param_4,1);
    if (iVar1 < 0) {
      uVar3 = 0x2c639228;
      goto LAB_0c0ceea0;
    }
    iVar4 = FUN_0c2ff458(iVar1,pbRam200ba0a4,iVar4);
    if (iVar4 < 0) {
      FUN_0c06b0e8(6,0x2c63fda1);
      FUN_0c2fdba4(iVar1);
    }
    else {
      FUN_0c2fdba4(iVar1);
      if (pbRam200ba0a4 != (byte *)0x0) {
        uVar6 = (uint)*(ushort *)((int)puVar8 + 10);
        uVar7 = ((uint)(*(int *)pbRam200ba0a4 << 0xb) >> 0x15) + param_2 & 0xffff;
        uVar9 = (((uint)*(ushort *)(pbRam200ba0a4 + 2) << 0x10) >> 0x15) + param_3 & 0xffff;
        pbVar12 = pbRam200ba0a4 + 4;
        if (*(char *)((int)puVar8 + 0x1b) == '\x10') {
          iVar4 = puVar8[1];
          uVar7 = uVar7 - param_2;
          if ((*pbRam200ba0a4 & 0x1f) == 5) {
            param_2 = uVar6 * param_3 + param_2;
            for (; param_3 < uVar9; param_3 = param_3 + 1 & 0xffff) {
              uVar13 = 0;
              while( true ) {
                uVar10 = (uint)uVar13;
                uVar13 = uVar13 + 1;
                if ((uVar7 & 0x3fffffff) <= uVar10) break;
                *(ushort *)(iVar4 + (uVar10 + param_2) * 2) =
                     (ushort)(pbVar12[uVar10 * 4 + 1] >> 2) << 5 |
                     (ushort)(pbVar12[uVar10 * 4 + 2] >> 3) << 0xb |
                     (ushort)(pbVar12[uVar10 * 4] >> 3);
              }
              pbVar12 = pbVar12 + uVar7 * 4;
              param_2 = param_2 + uVar6;
            }
          }
          else {
            iVar4 = iVar4 + (uVar6 * param_3 + param_2) * 2;
            for (; param_3 < uVar9; param_3 = param_3 + 1 & 0xffff) {
              func_0x0c4349f0(iVar4,pbVar12,uVar7 * 2);
              pbVar12 = pbVar12 + uVar7 * 2;
              iVar4 = iVar4 + uVar6 * 2;
            }
          }
LAB_0c0cef3a:
          puVar8[10] = 0;
          FUN_0c2fe1b4(*puVar8,0x2816,puVar8 + 4);
          return;
        }
        if (*(char *)((int)puVar8 + 0x1b) == ' ') {
          iVar1 = uVar7 - param_2;
          iVar4 = iVar1 * 4;
          iVar11 = puVar8[1] + (uVar6 * param_3 + param_2) * 4;
          for (; param_3 < uVar9; param_3 = param_3 + 1 & 0xffff) {
            if (param_2 != 0x18) {
              FUN_0c0ce960(iVar11,pbVar12,iVar1);
            }
            func_0x0c4349f0(iVar11,pbVar12,iVar4);
            pbVar12 = pbVar12 + iVar4;
            iVar11 = iVar11 + uVar6 * 4;
          }
          goto LAB_0c0cef3a;
        }
        uVar3 = 0x2c63fde7;
        goto LAB_0c0ceea8;
      }
    }
  }
  else {
    uVar3 = 0x2c639212;
    iVar1 = iVar4;
LAB_0c0ceea0:
    FUN_0c06b0e8(6,uVar3,iVar1);
  }
  uVar3 = 0x2c63fdc0;
LAB_0c0ceea8:
  FUN_0c06b0e8(6,uVar3);
  return;
}


