// connect_uorb_data_update_cb @ 0xc1547e8  (thumb)

undefined8 connect_uorb_data_update_cb(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  int iVar4;
  int unaff_r11;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar5 = func_0x0c4860d8();
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    uVar3 = uVar3 + 0x80000000;
  }
  iVar2 = func_0x0c486638(iVar1,uVar3);
  lVar6 = func_0x0c486004();
  iVar4 = 0;
  if (lVar6 != CONCAT44(uVar3,iVar1)) {
    if ((uVar3 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)(iVar1 == 0))
    {
      iVar4 = uVar3 + 0x8007fff4;
      iVar2 = iVar1;
    }
    else {
      iVar2 = 0;
      iVar4 = -0xc;
    }
  }
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c14ad54(*(undefined4 *)(unaff_r11 + 0x18));
  }
  if (*(undefined4 **)(unaff_r7 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0xc) = unaff_r5;
  }
  return CONCAT44(iVar4,iVar2);
}


