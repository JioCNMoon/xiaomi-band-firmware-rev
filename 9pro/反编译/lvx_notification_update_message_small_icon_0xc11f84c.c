// lvx_notification_update_message_small_icon @ 0xc11f84c  (thumb)

int lvx_notification_update_message_small_icon(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1c);
  func_0x0c03c146(puVar4 + 4);
  uStack_30 = puVar4[3];
  uStack_2c = (ushort)*(byte *)(puVar4 + 2);
  uStack_2a = 1;
  if ((param_3 == 1) && (cRam200bd289 == '\x03')) {
    param_3 = 2;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar3 = 0;
  uStack_28 = param_2;
  iStack_24 = param_3;
  do {
    iVar2 = (*(code *)**(undefined4 **)*puVar4)((undefined4 *)*puVar4,&uStack_30,1);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        if ((bVar1) && (cRam200bd289 == '\x03')) {
          iStack_24 = iStack_24 + -1;
        }
        cRam200bd289 = (char)iStack_24;
      }
      else {
LAB_0c11f8f6:
        func_0x0c06b0e8(3,0x2c6508a3,iVar2);
      }
      func_0x0c03cc94(puVar4 + 4);
      return iVar2;
    }
    iVar3 = iVar3 + 1;
    func_0x0c06b0e8(3,0x2c650860,iVar3,iVar2);
    if (iVar3 == 3) goto LAB_0c11f8f6;
    iVar2 = (**(code **)(*(int *)*puVar4 + 4))();
    if ((iVar2 < 0) && (iVar2 != -5)) {
      func_0x0c06b0e8(3,0x2c650887,iVar2);
      goto LAB_0c11f8f6;
    }
    func_0x0c049d4c(2000);
  } while( true );
}


