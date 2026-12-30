// lvx_notification_update_message_small_icon @ 0xc11f84c  (thumb)

int lvx_notification_update_message_small_icon(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  uint uStack_24;
  
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1c);
  FUN_0c03c146(puVar5 + 4);
  uStack_30 = puVar5[3];
  uStack_2c = (ushort)*(byte *)(puVar5 + 2);
  uStack_2a = 1;
  if ((param_3 == 1) && (bRam200bd289 == 3)) {
    param_3 = 2;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar4 = 0;
  uStack_28 = param_2;
  uStack_24 = param_3;
  do {
    iVar2 = (*(code *)**(undefined4 **)*puVar5)((undefined4 *)*puVar5,&uStack_30,1);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        if (bVar1) {
          uVar3 = (uint)bRam200bd289;
          if (bRam200bd289 == 3) {
            uVar3 = uStack_24;
          }
          uStack_24 = uVar3 - 1;
        }
        bRam200bd289 = (byte)uStack_24;
      }
      else {
LAB_0c11f8f6:
        FUN_0c06b0e8(3,0x2c6508a3,iVar2);
      }
      FUN_0c03cc94(puVar5 + 4);
      return iVar2;
    }
    iVar4 = iVar4 + 1;
    FUN_0c06b0e8(3,0x2c650860,iVar4,iVar2);
    if (iVar4 == 3) goto LAB_0c11f8f6;
    iVar2 = (**(code **)(*(int *)*puVar5 + 4))();
    if ((iVar2 < 0) && (iVar2 != -5)) {
      FUN_0c06b0e8(3,0x2c650887,iVar2);
      goto LAB_0c11f8f6;
    }
    wzpgUPdkovAeDCtl(2000);
  } while( true );
}


