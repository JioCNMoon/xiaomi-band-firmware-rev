// FUN_0c24e47c @ 0xc24e47c  (thumb)

void FUN_0c24e47c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cc694 == 0) {
    uVar2 = 0x2c6ad2da;
  }
  else {
    FUN_0c1f01be(*puRam200cc868,uRam200cc99c);
    quickapp_proxy_init(*puRam200cc868);
    if (puRam200cc868 == (undefined4 *)0x0) {
      uVar2 = 0x2c75d60e;
    }
    else {
      iVar1 = FUN_0c248e8c();
      if (iVar1 == 0) {
        if (puRam200cc868[1] != 0) {
          FUN_0c1bba44(puRam200cc868[1],1);
        }
LAB_0c24e5c6:
        FUN_0c1bafe2(puRam200cc868[2],2,0,0x44);
      }
      else {
        if (puRam200cc868[1] == 0) goto LAB_0c24e5c6;
        FUN_0c1bbaba(puRam200cc868[1],1);
        iVar1 = FUN_0c41d95c(0x2c68b246,0xffffffff);
        if (iVar1 == 1) {
          uVar2 = 0x2c6ad210;
          uVar3 = puRam200cc868[1];
LAB_0c24e4f2:
          uVar2 = FUN_0c0645e0(uVar2);
          vibrate_custom_timer_cb(uVar3,uVar2);
        }
        else {
          iVar1 = FUN_0c41d95c(0x2c68b246,0xffffffff);
          if (iVar1 == 4) {
            uVar2 = 0x2c6ad228;
            uVar3 = puRam200cc868[1];
            goto LAB_0c24e4f2;
          }
          iVar1 = FUN_0c3dbb88();
          if (iVar1 != 0) {
            uVar2 = 0x2c6ad240;
            uVar3 = puRam200cc868[1];
            goto LAB_0c24e4f2;
          }
          iVar1 = FUN_0c3ddad8();
          if ((iVar1 == 0) || (iVar1 = FUN_0c41d95c(0x2c6ac490,0), iVar1 == 0)) {
            iVar1 = FUN_0c3ddad8();
            if ((iVar1 == 0) && (iVar1 = FUN_0c41d95c(0x2c6ac490,0), iVar1 != 0)) {
              uVar2 = 0x2c6ad29d;
              uVar3 = puRam200cc868[1];
              goto LAB_0c24e4f2;
            }
          }
          else {
            if ((iRam200cc584 < iRam200cc670) ||
               ((iRam200cc584 == iRam200cc670 && (iRam200cc580 < iRam200cc66c)))) {
              uVar2 = 0x2c6ad27d;
              uVar3 = puRam200cc868[1];
            }
            else {
              uVar2 = 0x2c6ad25a;
              uVar3 = puRam200cc868[1];
            }
            uVar2 = FUN_0c0645e0(uVar2);
            check_support_language(uVar3,uVar2,iRam200cc584,iRam200cc580,iRam200cc670,iRam200cc66c);
          }
        }
        watch_sport_swim_outdoor(puRam200cc868[2],puRam200cc868[1],0xe,0,8);
      }
      watch_sport_swim_outdoor(puRam200cc868[3],puRam200cc868[2],0xe,0,8);
      if (puRam200cc868[2] == 0) {
        uVar2 = 0x2c6ac610;
      }
      else {
        FUN_0c1f6ab8(puRam200cc868[2],uRam200cc96c);
        FUN_0c1f5498(puRam200cc868[2]);
        if (puRam200cc868[3] != 0) {
          FUN_0c1f6ab8(puRam200cc868[3],uRam200cc970);
          FUN_0c1f6acc(puRam200cc868[3],0x200cca18);
          FUN_0c1f5498(puRam200cc868[3]);
          if (iRam200cc694 == 0) {
            uVar2 = 0x2c6ad2da;
          }
          else if (puRam200cc868 == (undefined4 *)0x0) {
            uVar2 = 0x2c75d60e;
          }
          else {
            if (puRam200cc868[2] != 0) {
              uVar2 = FUN_0c3dbaa8();
              FUN_0c06b0e8(6,0x2c643305,0x2c6ad304,0x2c6adac2,uVar2);
              iVar1 = FUN_0c3ddad8();
              if (iVar1 != 0) {
                iVar1 = 1;
              }
              FUN_0c1f02ec(puRam200cc868[2],iVar1);
              return;
            }
            uVar2 = 0x2c6ad2e9;
          }
          uVar3 = 0x2c6adac2;
          goto LAB_0c24e494;
        }
        uVar2 = 0x2c6ac5a2;
      }
    }
  }
  uVar3 = 0x2c6adb8a;
LAB_0c24e494:
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,uVar3,uVar2);
  return;
}


