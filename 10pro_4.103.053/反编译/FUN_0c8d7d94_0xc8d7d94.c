// FUN_0c8d7d94 @ 0xc8d7d94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7b14) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b2c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b36) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b3a) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b46) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b6c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7b6e) */

void FUN_0c8d7d94(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lStack_b0;
  undefined1 auStack_a4 [4];
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  if (cRam20117964 == '\0') {
    if (cRam20117aa8 != '\0') {
      FUN_0c8d7144(0x2ccef974);
      lVar1 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
      if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0))
      goto LAB_0c8d7b02;
      goto LAB_0c8d7ae2;
    }
  }
  else if ((cRam20117b6f == '\0') || (-1 < iRam20117aa4 << 0x1f)) {
    if (cRam20117964 == '\x02') {
      if (cRam20117aa8 == '\0') {
        FUN_0c8d7210(0x2cbf369c);
      }
    }
    else {
      if (cRam20117964 == '\x01') {
        FUN_0ca4fa14(&uStack_78);
        FUN_0ca52f8c(&uStack_78,auStack_a4);
        iVar3 = iRam2011796c + iRam20117970 * 0x3c;
        iVar2 = iRam20117998 + iRam2011799c * 0x3c;
        iVar4 = iStack_a0 + iStack_9c * 0x3c;
        if (iVar3 == iVar2) {
LAB_0c8d7c18:
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,1);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,0xc8d5f41,0);
          iVar2 = iRam2011799c;
          iVar3 = iRam20117998;
          if (cRam20117aa8 == '\0') {
            FUN_0c8d7210(0x2cccd044);
            iVar2 = iRam2011799c;
            iVar3 = iRam20117998;
          }
        }
        else {
          if (iVar2 <= iVar3) {
            if (iVar4 < iVar3) goto LAB_0c8d7c14;
            goto LAB_0c8d7c18;
          }
          if (iVar3 <= iVar4) {
LAB_0c8d7c14:
            if (iVar4 < iVar2) goto LAB_0c8d7c18;
          }
          FUN_0ca46938(&uStack_78,0x20,0x2ccb3144,0);
          FUN_0c281b38(uRam20117810,0x2cccd020,&uStack_78,0xc8d5f41,0);
          iVar2 = iRam20117970;
          iVar3 = iRam2011796c;
          if (cRam20117aa8 != '\0') {
            FUN_0c8d7144(0x2cccd050);
            iVar2 = iRam20117970;
            iVar3 = iRam2011796c;
          }
        }
        iVar2 = (iVar3 + iVar2 * 0x3c) - (iStack_a0 + iStack_9c * 0x3c);
        if (iVar2 < 1) {
          iVar2 = iVar2 + 0x5a0;
        }
        lStack_b0 = FUN_0ca532a0(auStack_a4);
        lStack_b0 = lStack_b0 + (ulonglong)(uint)(iVar2 * 0x3c);
        FUN_0ca52f8c(&lStack_b0,&uStack_78);
        uStack_78 = 0;
        FUN_0ca4ef40(6,0,0x2cccd060,0x2cccc978,0x2ce00984,iStack_64 + 0x76c,iStack_68 + 1,uStack_6c,
                     uStack_70,uStack_74,0);
        if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
          FUN_0c8edbd8();
          lRam20117ae0._0_4_ = 5;
          lRam20117ae0._4_4_ = 0;
        }
        uRam20117aac = uStack_78;
        uRam20117ab0 = uStack_74;
        uRam20117ab4 = uStack_70;
        uRam20117ab8 = uStack_6c;
        iRam20117abc = iStack_68;
        iRam20117ac0 = iStack_64;
        uRam20117ac4 = uStack_60;
        uRam20117ac8 = uStack_5c;
        uRam20117acc = uStack_58;
        uRam20117ad0 = uStack_54;
        uRam20117ad4 = uStack_50;
        lRam20117ae0 = FUN_0c8ed618(0x20117aac);
        lVar1 = lRam20117ae0;
        if (lRam20117ae0 == 3) {
          FUN_0c8d7aa8(0);
          lVar1 = lRam20117ae0;
        }
        goto LAB_0c8d7ae2;
      }
      if (cRam20117aa8 == '\0') {
        FUN_0c8d7210(0x2cbe29a0);
      }
    }
  }
  else if (cRam20117aa8 != '\0') {
    FUN_0c8d7144(0x2cccce94);
  }
  lVar1 = CONCAT44(lRam20117ae0._4_4_,(uint)lRam20117ae0);
  if (lRam20117ae0._4_4_ != 0 || lRam20117ae0._4_4_ < (5 < (uint)lRam20117ae0)) {
LAB_0c8d7b02:
    FUN_0c8edbd8();
    lRam20117ae0._0_4_ = 5;
    lRam20117ae0._4_4_ = 0;
    return;
  }
LAB_0c8d7ae2:
  lRam20117ae0._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
  lRam20117ae0._0_4_ = (uint)lVar1;
  return;
}


