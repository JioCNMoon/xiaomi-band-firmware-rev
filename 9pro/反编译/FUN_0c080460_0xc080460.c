// FUN_0c080460 @ 0xc080460  (thumb)

int FUN_0c080460(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 uVar7;
  byte *pbVar8;
  code *pcVar9;
  int iVar10;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uStack_2c = uRam2c75b2bf;
  uStack_2a = uRam2c75b2c1;
  if ((param_2 == 2) || (param_2 == 4)) {
    uVar2 = func_0x0c434888(param_3[1]);
    if (uVar2 < 2) {
      uVar5 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = *puVar3;
      uVar4 = 0x2c5ea29e;
    }
    else {
      pbVar8 = (byte *)param_3[1];
      bVar1 = *pbVar8;
      if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
        while (pbVar8 = pbVar8 + 1, (*pbVar8 & 0xdf) != 0) {
          iVar10 = FUN_0c0667a4(&uStack_2c);
          if (iVar10 == 0) goto LAB_0c0804c8;
          bVar6 = (byte)(1 << (iVar10 - (int)&uStack_2c & 0xffU));
          if (bVar1 == 0x2b) {
            bVar6 = *(byte *)(param_1 + 0x42f) | bVar6;
          }
          else {
            bVar6 = *(byte *)(param_1 + 0x42f) & ~bVar6;
          }
          *(byte *)(param_1 + 0x42f) = bVar6;
        }
        iVar10 = 2;
        goto LAB_0c0804f0;
      }
LAB_0c0804c8:
      uVar5 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x14);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = *puVar3;
      uVar4 = 0x2c5ea266;
    }
    (*pcVar9)(param_1,uVar4,uVar5,0x2c65419c,uVar7);
    iVar10 = -0x16;
  }
  else {
    iVar10 = 1;
LAB_0c0804f0:
    if (param_2 - 3U < 2) {
      uVar4 = FUN_0c07c1fc(param_3[iVar10 + 1]);
      iVar10 = FUN_0c45f08c(param_3[iVar10],uVar4);
      if (iVar10 < 0) {
        uVar4 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x14);
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        (*pcVar9)(param_1,0x2c5ea2c5,uVar4,0x2c5e8024,*puVar3);
      }
    }
    else {
      iVar10 = 0;
    }
  }
  return iVar10;
}


