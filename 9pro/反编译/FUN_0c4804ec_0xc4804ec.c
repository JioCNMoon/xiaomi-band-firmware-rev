// FUN_0c4804ec @ 0xc4804ec  (thumb)

void FUN_0c4804ec(void)

{
  int iVar1;
  int iVar2;
  
  uRam200bbb5f = 1;
  bRam200bcd6f = bRam200bcd6f + 1;
  if (bRam200bcd6f < 4) {
    iVar2 = 2;
    while ((iVar1 = FUN_0c11ee84(0x8001), iVar1 == 0 &&
           (iVar1 = unsubscribe_all_protobuf(), iVar1 == 0))) {
      iVar1 = FUN_0c10e41c();
      if (iVar1 == 0) {
        bRam200bb7f4 = bRam200bb7f4 | 8;
        iVar1 = unsubscribe_scene_list(1);
        bRam200bb7f4 = bRam200bb7f4 & 0xf7;
        if (iVar1 != 0) goto LAB_0c480506;
        iVar1 = FUN_0c11e62c(0x200bcad0,300,&UNK_0c18ddb1,0);
        if (iVar1 != 0xd) {
          FUN_0c4803b4();
          goto LAB_0c480506;
        }
      }
      if (iVar2 == 1) goto LAB_0c480506;
      iVar2 = 1;
    }
  }
  else {
LAB_0c480506:
    uRam200bbb5f = 0;
  }
  return;
}


