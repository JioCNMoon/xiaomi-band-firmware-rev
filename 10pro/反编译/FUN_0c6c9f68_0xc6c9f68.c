// FUN_0c6c9f68 @ 0xc6c9f68  (thumb)

void FUN_0c6c9f68(char *param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar5 = FUN_0c6c9dec(param_3,param_3 >> 0x1f);
  uVar6 = FUN_0c6c9dec(param_4,param_4 >> 0x1f);
  if (lVar5 < 0) {
    lVar5 = 0;
  }
  uVar6 = FUN_0c1316b4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)lVar5,
                       (int)((ulonglong)lVar5 >> 0x20));
  _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40f51800);
  uVar2 = FUN_0c67e45c();
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2728,param_3,param_4);
  uVar4 = uVar2;
  if (0x21 < uVar2) {
    uVar4 = 0x23;
  }
  cVar3 = (char)uVar4;
  if (uVar2 < 0x22) {
    cVar3 = cVar3 + '\x01';
  }
  *param_1 = cVar3;
  uVar1 = FUN_0c6c9dc0(param_4,param_4 >> 0x1f);
  *param_2 = uVar1;
  return;
}


