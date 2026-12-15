// FUN_0c8d836c @ 0xc8d836c  (thumb)

void FUN_0c8d836c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  
  if ((param_2 != 0) || (param_3 == 0)) {
    return;
  }
  param_4 = param_4 >> 4;
  if (param_4 != 0) {
    uVar10 = 0;
    do {
      while( true ) {
        uVar3 = *(undefined4 *)(param_3 + 8);
        FUN_0ca4ef40(6,0,0x2cccd158,0x2ccccb18,0x2ce00938,uVar3);
        if (cRam20117d59 != '\x03') break;
        FUN_0ca4ef40(6,0,0x2cccd188,0x2ccccb18,0x2ce00938,uVar3);
LAB_0c8d839a:
        uVar10 = uVar10 + 1;
        param_3 = param_3 + 0x10;
        if (param_4 == uVar10) {
          return;
        }
      }
      if (*(int *)(param_3 + 8) != 1) {
        if (*(int *)(param_3 + 8) == 2) {
          bVar1 = bRam201179c0;
          if (bRam20117aa8 == 0) {
            FUN_0c280a18(0x20117c48);
            if ((cRam20117f8a == '\x01') && (FUN_0c8d5428(), cRam20117f8a == '\x01')) {
              FUN_0c8d5a80();
            }
            bVar1 = bRam20117aa8;
            if (bRam201179c0 == 0) goto LAB_0c8d839a;
          }
          if ((((bVar1 != 0) && (cRam20117d59 == '\x02')) && (cRam201179cc == '\0')) &&
             (cRam201179cd == '\0')) {
            uRam20117aa0 = 5;
            FUN_0c8d81b8(0x2cccd254,4);
            uRam20117aa0 = 0;
          }
        }
        goto LAB_0c8d839a;
      }
      FUN_0ca4ef40(6,0,0x2cccd1c8,0x2ccccb18,0x2ce00938,uVar3);
      FUN_0c8f7474(0x6a,1,1);
      if (cRam20117964 != '\0') {
        if (cRam20117d59 == '\x02') {
          FUN_0c8d7988(0x2cccd1e8,1);
        }
        else {
          if (cRam20117870 == '\x01') {
            FUN_0ca4fa14(auStack_60);
            FUN_0ca52f8c(auStack_60,&uStack_54);
            iVar4 = iStack_44 + 1;
            iVar5 = iStack_40 + 0x76c;
            uVar3 = uStack_48;
            iVar2 = iStack_4c;
            iVar11 = iStack_50;
            uVar12 = uStack_54;
            FUN_0ca4ef40(6,0,0x2ccccea8,0x2cccc978,0x2ce0091c,iVar5,iVar4,uStack_48,iStack_4c,
                         iStack_50,uStack_54);
            iVar7 = iRam2011796c + iRam20117970 * 0x3c;
            iVar6 = iRam20117998 + iRam2011799c * 0x3c;
            iVar8 = iStack_50 + iStack_4c * 0x3c;
            if (iVar7 != iVar6) {
              if (iVar7 < iVar6) {
                if (iVar7 <= iVar8) goto LAB_0c8d854a;
LAB_0c8d85a2:
                FUN_0ca4ef40(6,0,0x2cccd1f4,0x2cccc978,0x2ce0091c,iVar5,iVar4,uVar3,iVar2,iVar11,
                             uVar12);
                goto LAB_0c8d8416;
              }
              if (iVar8 < iVar7) {
LAB_0c8d854a:
                if (iVar6 <= iVar8) goto LAB_0c8d85a2;
              }
            }
            uRam20117aa0 = 5;
            if (cRam20117d59 != '\x02') goto LAB_0c8d83fe;
            FUN_0c8d7988(0x2cccd1e8,1);
          }
          else {
LAB_0c8d83fe:
            uRam20117aa0 = 5;
            iVar2 = FUN_0c8a6800();
            if (iVar2 == 0) {
              FUN_0c8d7798(0x2cccd1e8,5);
            }
            else {
              FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2cccd1e8);
            }
          }
          uRam20117aa0 = 0;
        }
      }
LAB_0c8d8416:
      if ((cRam20117f8a != '\x01') || (uVar9 = (uint)bRam20117aa8, uVar9 != 0)) goto LAB_0c8d839a;
      FUN_0c8d4f50();
      FUN_0c8d59b4();
      uVar10 = uVar10 + 1;
      uRam20117c48 = uVar9;
      FUN_0c280bc0(0x20117c48,0xc8d5f4d,2000,0,28000,0);
      param_3 = param_3 + 0x10;
    } while (param_4 != uVar10);
  }
  return;
}


