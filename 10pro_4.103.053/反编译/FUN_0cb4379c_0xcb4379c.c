// FUN_0cb4379c @ 0xcb4379c  (thumb)

int FUN_0cb4379c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  
  iVar1 = FUN_0cb4bc3c(0x14);
  iVar3 = 0;
  uVar2 = 0xbea5f052;
LAB_0cb437c8:
  do {
    while( true ) {
      while (uVar2 == 0x526c0c20) {
        unaff_r4 = 0;
        uVar2 = 0x33311749;
      }
      if (0x526c0c20 < uVar2) break;
      if (uVar2 == 0x21d920dd) {
LAB_0cb437ee:
        uVar2 = 0x1974acb4;
      }
      else if (uVar2 < 0x21d920de) {
        if (uVar2 == 0x1974acb4) {
          iVar3 = unaff_r4;
          uVar2 = 0x1b4b380f;
        }
        else if (uVar2 == 0x1b4b380f) {
          return iVar3;
        }
      }
      else {
        if (uVar2 == 0x33311749) goto LAB_0cb437ee;
        if (uVar2 == 0x45685990) {
          *(undefined4 *)(iVar1 + 0x10) = 1;
          unaff_r4 = iVar1;
          uVar2 = 0x84140035;
        }
      }
    }
    if (uVar2 != 0xbea5f052) {
      if (uVar2 < 0xbea5f053) {
        if (uVar2 == 0x84140035) {
          uVar2 = 0x33311749;
          goto LAB_0cb437c8;
        }
        if (uVar2 != 0xb22c2863) goto LAB_0cb437c8;
        *(undefined4 *)(iVar1 + 0x10) = 1;
        unaff_r4 = iVar1;
      }
      else if (uVar2 != 0xf306df13) goto LAB_0cb437c8;
      uVar2 = 0x45685990;
      goto LAB_0cb437c8;
    }
    if (iVar1 == 0) {
      uVar2 = 0x526c0c20;
    }
    else {
      uVar2 = 0xf306df13;
    }
  } while( true );
}


