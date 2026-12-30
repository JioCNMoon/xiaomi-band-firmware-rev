// FUN_0c559834 @ 0xc559834  (thumb)

void FUN_0c559834(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char acStack_20 [12];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d8d4,0x2cbd4ddc,0x2cd36b28);
    return;
  }
  cVar2 = *(char *)(param_1 + 8);
  if (cVar2 == '\b') {
    uRam2011cc17 = 2;
    FUN_0c557a84();
    system_geolocation_onRegister();
    return;
  }
  if (cVar2 == '\t') {
    uVar6 = (uint)bRam2011cc28;
    if (uVar6 != 0) {
      FUN_0c130d20(6,0x2cbd5cdc,0x2cbd4ddc,0x2cd36b28);
      system_geolocation_onRegister();
      uRam2011cc17 = 2;
      FUN_0c557a84();
      return;
    }
    FUN_0c130d20(6,0x2cbd5cf8,0x2cbd4ddc,0x2cd36b28);
    SeApi_Set_DefaulCard_lower_layer(0x2cbd4ddc);
    FUN_0c130d20(6,0x2cbd5d18,0x2cbd4ddc,0x2cd36ad8);
    if (iRam2011cc48 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x40),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 8),1);
      func_0x0c4c7dc8(0,*(undefined4 *)(iRam2011cc48 + 8));
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0xc),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x10),1);
      func_0x0c4c7dc8(0,*(undefined4 *)(iRam2011cc48 + 0x10));
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x1c),1);
      func_0x0c4c8d60(*(undefined4 *)(iRam2011cc48 + 0x24),0x2cb2a444,0,0,0);
      uRam2011cc1c = uVar6;
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x24),1);
      func_0x0c4c90a8(*(undefined4 *)(iRam2011cc48 + 0xbc),0,0);
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0xbc),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x28),1);
      if (*(int *)(iRam2011cc48 + 0x40) != 0) {
        func_0x0c4c91b0(*(int *)(iRam2011cc48 + 0x40),1);
      }
      FUN_0c5595a8();
      if (iRam2011cc30 != 0) {
        FUN_0c2239dc();
      }
      iVar5 = *(int *)(iRam2011cc48 + 4);
      if (iVar5 != 0) {
        *(ushort *)(iVar5 + 0x18) = *(ushort *)(iVar5 + 0x18) & 0xfe7f | 0x100;
      }
    }
    if (uRam2011cc34 == 0) {
      FUN_0c5558d4();
    }
    uRam2011cc34 = 0;
    FUN_0c5557ac();
    if (iRam2011cc38 != 0) {
      FUN_0c98151c();
      iRam2011cc38 = 0;
    }
    uRam2011cc18 = 0;
    uRam2011cc17 = 3;
    FUN_0c557a84();
    uRam2011cc18 = 0;
    return;
  }
  if (cVar2 == '\a') {
    uRam2011cc17 = 1;
    FUN_0c557a84();
    if (iRam2011cc48 != 0) {
      FUN_0c130d20(6,0x2cbd5cc8,0x2cbd4ddc,0x2cd36b14);
      uRam2011cc34 = uRam2011cc34 | 1;
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x40),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x20),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 8),1);
      func_0x0c4c7dc8(0,*(undefined4 *)(iRam2011cc48 + 8));
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0xc),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011cc48 + 0x10),1);
      func_0x0c4c7dc8(0,*(undefined4 *)(iRam2011cc48 + 0x10));
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x1c),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x24),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0xbc),1);
      if ((*(int *)(iRam2011cc48 + 0x28) == 0) ||
         (readjust_scroll(acStack_20,10), acStack_20[0] != '\x01')) {
        FUN_0c9a5600(0);
        FUN_0c9a55ac(*(undefined4 *)(iRam2011cc48 + 0x28),0x2cb8bb7c);
      }
      else {
        FUN_0c9a5600();
        uVar7 = *(undefined4 *)(iRam2011cc48 + 0x28);
        uVar3 = FUN_0c125c38(0x2cbd5b38);
        uVar4 = FUN_0c125c38(0x2cbd5b54);
        FUN_0c9a55bc(uVar7,uVar3,uVar4,0x2cbd5b70);
      }
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x28),1);
      piVar1 = (int *)(iRam2011cc48 + 4);
      *(undefined4 *)(iRam2011cc48 + 0xb8) = 0;
      *(ushort *)(*piVar1 + 0x18) = *(ushort *)(*piVar1 + 0x18) & 0xfe7f | 0x80;
      if (iRam2011cc38 == 0) {
        iRam2011cc38 = FUN_0c981450(10,&UNK_0c61aac5,0);
      }
      uRam2011cc18 = 1;
      uRam2011cc40 = FUN_0c981450(0xc,&UNK_0c619329,0);
      return;
    }
    FUN_0c130d20(3,0x2cbd5b7c,0x2cbd4ddc,0x2cd36b14);
    return;
  }
  return;
}


