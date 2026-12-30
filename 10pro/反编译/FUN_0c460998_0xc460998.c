// FUN_0c460998 @ 0xc460998  (thumb)

void FUN_0c460998(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(short *)(pbRam20110c20 + 0x84) != 0) {
    uVar2 = FUN_0c45efbc();
    uVar1 = *(ushort *)(pbRam20110c20 + 0x84);
    iVar3 = FUN_0c45efbc();
    if (*pbRam20110c20 == 2) {
      if (iRam20110bfc != 0) {
        func_0x0c4c88c8(iRam20110c0c,&UNK_0c520811);
        iRam20110bfc = 0;
      }
      func_0x0c4c8930(0x20110c24);
      puRam20110c28 = &UNK_0c520811;
      iRam20110c54 = ((uint)uVar1 - iVar3) * 1000;
      iRam20110c24 = iRam20110c0c;
      uVar4 = FUN_0c67ddd8(uVar2);
      uVar5 = FUN_0c67ddd8((uint)uVar1);
      uVar4 = _fusion_center_update_image
                        ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40590000);
      uVar1 = FUN_0c67e45c();
      uRam20110c48 = (uint)uVar1;
      if (uRam20110c48 == 0) {
        uRam20110c48 = 1;
      }
      if (99 < uRam20110c48) {
        uRam20110c48 = 100;
      }
      uRam20110c4c = 0x80000000;
      uRam20110c50 = 100;
      func_0x0c4c7ce0(0x20110c24);
      iRam20110bfc = 1;
    }
    else {
      if (1 < *pbRam20110c20 - 3) {
        if (iRam20110bfc != 0) {
          func_0x0c4c88c8(iRam20110c0c,&UNK_0c520811);
          iRam20110bfc = 0;
        }
        if (iRam20110c0c == 0) {
          return;
        }
        func_0x0c4c8960(iRam20110c0c,1);
        goto LAB_0c460a66;
      }
      if (iRam20110bfc != 0) {
        func_0x0c4c88c8(iRam20110c0c,&UNK_0c520811);
        iRam20110bfc = 0;
      }
    }
    if (iRam20110c0c != 0) {
      func_0x0c4c91b0(iRam20110c0c,1);
LAB_0c460a66:
      FUN_0c9882bc(iRam20110c0c);
      return;
    }
  }
  return;
}


