// FUN_0c721b58 @ 0xc721b58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c721b58(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 auStack_38 [7];
  undefined1 *puStack_1c;
  
  FUN_0c7148e0(param_1,1);
  iVar2 = FUN_0c722580();
  if (iVar2 != 0) {
    iVar2 = FUN_0c717e94(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c714708(_FUN_0c721dc4);
      if (iVar2 != 0) {
        puStack_1c = &stack0xfffffff4;
        FUN_0c130cf8(6,0x2cc27cc8);
        return;
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x274);
      if (param_3 == 8) {
        uStack_40 = CONCAT22(uStack_40._2_2_,(short)param_1);
        func_0x0c4c8db0(&uStack_48,param_2,8);
        uVar1 = _FUN_0c721dc4;
        uVar4 = uStack_48 & 0xff;
        if (uVar4 == 0) {
          if ((int)((uStack_48 >> 8) << 0x1d) < 0) {
            uVar4 = FUN_0c714708(_FUN_0c721dc4);
            if (3 < uVar4) {
              FUN_0c6427d0(_FUN_0c721dd4,iStack_44);
            }
          }
          else {
            *(int *)(iVar2 + 100) = *(int *)(iVar2 + 100) + 1;
            uVar4 = FUN_0c714708(uVar1);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc27d10,iStack_44,*(undefined4 *)(iVar2 + 100));
            }
            if (*(char *)(iVar2 + 0x74) != '\0') {
              uVar4 = FUN_0c714708(_FUN_0c721dc4);
              if (2 < uVar4) {
                FUN_0c6427d0(0x2cc27d48);
              }
              if (*(int *)(iVar2 + 0x70) != 0) {
                FUN_0c641e9c();
              }
              *(undefined1 *)(iVar2 + 0x74) = 0;
            }
            uVar4 = FUN_0c722148(iVar2);
            if (0x13 < uVar4) {
              finish_page(&iStack_3c,iVar2);
              uVar4 = FUN_0c714708(_FUN_0c721dc4);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc27da0,auStack_38[0]);
              }
            }
            FUN_0c722010(iVar2,uStack_48,iStack_44,uStack_40);
            if (*(int *)(iVar2 + 0x48) == 0) {
              iVar2 = FUN_0c714708(_FUN_0c721dc4);
              if (iVar2 != 0) {
                FUN_0c6427d0(0x2cc27dc0,0x2cd9eae8);
              }
            }
            else {
              FUN_0c641e00(*(int *)(iVar2 + 0x48),0x32,iVar2);
            }
          }
        }
        else if (uVar4 == 2) {
          uVar4 = *(int *)(iVar2 + 100) - 1;
          *(uint *)(iVar2 + 100) = uVar4 & ~((int)uVar4 >> 0x1f);
          uVar4 = FUN_0c714708(uVar1);
          if (2 < uVar4) {
            FUN_0c6427d0(_FUN_0c721de4,iStack_44,*(undefined4 *)(iVar2 + 100));
          }
          uVar1 = _FUN_0c721dc4;
          *(int *)(iVar2 + 0x68) = *(int *)(iVar2 + 0x68) + 1;
          uVar4 = FUN_0c714708(uVar1);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc27e24,*(undefined4 *)(iVar2 + 0x68));
          }
          if ((*(int *)(iVar2 + 0x68) == 1) && (*(int *)(iVar2 + 0x6c) != 0)) {
            uVar4 = FUN_0c714708(_FUN_0c721dc4);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc27e58);
            }
            FUN_0c641e00(*(undefined4 *)(iVar2 + 0x6c),10000,iVar2);
          }
          if (*(int *)(iVar2 + 100) < 1) {
            uVar4 = FUN_0c714708(_FUN_0c721dc4);
            if (2 < uVar4) {
              FUN_0c6427d0(_FUN_0c721e00,*(undefined4 *)(iVar2 + 100),600000);
            }
            if ((*(char *)(iVar2 + 0x74) == '\0') && (*(int *)(iVar2 + 0x70) != 0)) {
              FUN_0c641e00(*(int *)(iVar2 + 0x70),600000,iVar2);
              uVar1 = _FUN_0c721dc4;
              *(undefined1 *)(iVar2 + 0x74) = 1;
              uVar4 = FUN_0c714708(uVar1);
              if (2 < uVar4) {
                FUN_0c6427d0(0x2cc27efc);
              }
            }
            else {
              uVar4 = FUN_0c714708(_FUN_0c721dc4);
              if (2 < uVar4) {
                FUN_0c6427d0(0x2cc27f48);
              }
            }
          }
          uVar1 = _FUN_0c721dc4;
          if ((*(char *)(iVar2 + 0x40) != '\0') && (*(int *)(iVar2 + 0x38) == iStack_44)) {
            cVar3 = *(char *)(iVar2 + 0x42);
            if (cVar3 != '\0') {
              cVar3 = '\x01';
            }
            *(char *)(iVar2 + 0x41) = cVar3;
            uVar4 = FUN_0c714708(uVar1);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc27b50,*(undefined1 *)(iVar2 + 0x42),*(undefined1 *)(iVar2 + 0x41),2)
              ;
            }
            lcproto_recv_from_bt_init(iVar2);
            FUN_0c721808(iVar2);
          }
          FUN_0c7220b0(iVar2,iStack_44);
          func_0x0c4c8980(auStack_38,0,0x20);
          auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,2);
          iStack_3c = iStack_44;
          puStack_1c = (undefined1 *)CONCAT22(puStack_1c._2_2_,(short)param_1);
          FUN_0c7228e8(&iStack_3c);
        }
        else if ((uVar4 == 1) && (uVar4 = FUN_0c714708(_FUN_0c721dc4), 3 < uVar4)) {
          FUN_0c6427d0(0x2cc27f9c,iStack_44,*(undefined4 *)(iVar2 + 100));
        }
      }
    }
  }
  return;
}


