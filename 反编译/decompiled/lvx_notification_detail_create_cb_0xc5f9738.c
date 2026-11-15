/* lvx_notification_detail_create_cb @ 0xc5f9738 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_notification_detail_create_cb
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = _DAT_0c5f9774;
  *(undefined4 *)(param_1 + 0x18) = unaff_r4;
  *(undefined4 *)(param_1 + 0x1c) = unaff_r5;
  puVar2 = _DAT_0c5f9778;
  *(undefined4 *)(iVar1 + 0x68) = param_4;
  *(undefined1 *)(puVar2 + 5) = param_3;
  func_0x0c130d74(6,uRam0c5f977c);
  uVar4 = uRam0c5f9788;
  uVar3 = uRam0c5f9784;
  *puVar2 = uRam0c5f9780;
  puVar2[1] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  func_0x0c130d74(6,uVar4,uVar3);
  return;
}

