// FUN_0c33346a @ 0xc33346a  (thumb)

int FUN_0c33346a(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  int iVar4;
  undefined4 uStack_30;
  
  uStack_30 = in_r3;
LAB_0c333480:
  do {
    while( true ) {
      uRam20105839 = 0;
      iVar2 = FUN_0c333ad8();
      if (iVar2 != 0) break;
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62bf8);
    }
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62bf8);
    iVar4 = 100;
    do {
      (*pcRam2010584c)(0xa0);
      FUN_0c130d20(6,0x2cb62c44,0x2cb62860);
      FUN_0c135d0c(10000);
      iVar3 = alipay_ble_breadcast_rsp_data();
      FUN_0c130d20(6,0x2cb62c68,0x2cb62860,iVar3);
      if (iVar3 == 0x5f) {
        uRam20105839 = 1;
        FUN_0c130d20(6,0x2cb62c0c,0x2cb62860);
        (*pcRam2010584c)(10);
        FUN_0c135d0c(2000);
        iVar4 = (*pcRam20105840)();
        if (iVar4 == 0xf5) {
          FUN_0c130d20(6,0x2cb62c7c,0x2cb62860);
          (*pcRam2010584c)(0x50);
          FUN_0c135d0c(2000);
          iVar4 = (*pcRam20105840)();
          if (iVar4 == 0xaf) {
            FUN_0c130d20(6,0x2cb62cd0,0x2cb62860);
            (*pcRam2010584c)(5);
            FUN_0c135d0c(2000);
            iVar4 = (*pcRam20105840)();
            if (iVar4 == 0xfa) {
              FUN_0c130d20(6,0x2cb62d24,0x2cb62860,0xfa);
              FUN_0c130d20(6,0x2cb62d44,0x2cb62860);
              return iVar2;
            }
            FUN_0c130d20(3,0x2cb62d60,0x2cb62860,iVar4);
          }
          else {
            FUN_0c130d20(3,0x2cb62cf0,0x2cb62860,iVar4);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb62c9c,0x2cb62860,iVar4);
        }
        goto LAB_0c333480;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    bVar1 = 10 < uStack_30;
    uStack_30 = uStack_30 + 1;
    if (bVar1) {
      FUN_0c130d20(3,0x2cb62c2c,0x2cb62860);
      return 0;
    }
  } while( true );
}


