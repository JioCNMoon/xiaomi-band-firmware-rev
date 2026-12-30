// FUN_0c08f04e @ 0xc08f04e  (thumb)

int FUN_0c08f04e(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  do {
    if ((unaff_r4[4] << 0x1d < 0) &&
       ((iVar2 = FUN_0c2ffc56(unaff_r7 + 8,unaff_r7 + 0x108), iVar2 == 0 ||
        (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 2)))) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar8 = 0x11;
      goto LAB_0c08f02e;
    }
    if ((char)unaff_r4[0x2c] == '5') {
LAB_0c08f07e:
      uVar8 = FUN_0c08e9e8();
      *(undefined4 *)(unaff_r7 + 4) = uVar8;
      iVar2 = FUN_0c2fe248(unaff_r7 + 8,uVar8);
      if (iVar2 == -1) {
        piVar4 = (int *)nfc_app_bridge_sem_timedwait();
        if (*piVar4 != 0x11) {
          return -1;
        }
        iVar2 = FUN_0c2fe53c(unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
LAB_0c08f0a8:
        if (iVar2 == -1) {
          return -1;
        }
      }
    }
    else {
      piVar4 = unaff_r4 + 0x1e;
      uVar5 = FUN_0c08e9c8(piVar4);
      if ((uVar5 & 0xf000) == 0x4000) {
LAB_0c08f076:
        if (((char)unaff_r4[0x2c] != '5') &&
           (uVar5 = FUN_0c08e9c8(piVar4), (uVar5 & 0xf000) != 0x4000)) {
          if ((char)unaff_r4[0x2c] == '\0') {
            iVar2 = func_0x0c434888(unaff_r4 + 5);
            if ((iVar2 != 0) &&
               (iVar2 = func_0x0c434888(unaff_r4 + 5),
               *(char *)((int)unaff_r4 + iVar2 + 0x13) == '/')) goto LAB_0c08f07e;
          }
LAB_0c08f182:
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar8 = 0x16;
LAB_0c08f02e:
          *puVar3 = uVar8;
          return -1;
        }
        goto LAB_0c08f07e;
      }
      if ((char)unaff_r4[0x2c] == '\0') {
        iVar2 = func_0x0c434888(unaff_r4 + 5);
        if ((iVar2 != 0) &&
           (iVar2 = func_0x0c434888(unaff_r4 + 5), *(char *)((int)unaff_r4 + iVar2 + 0x13) == '/'))
        goto LAB_0c08f076;
      }
      if ((char)unaff_r4[0x2c] != '1') {
        if ((char)unaff_r4[0x2c] == '2') {
LAB_0c08f1e2:
          iVar2 = FUN_0c2ffe00(unaff_r7 + 8);
          if ((iVar2 == -1) && (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 2)) {
            return -1;
          }
          iVar2 = unaff_r4[0x86];
          if (iVar2 == 0) {
            iVar2 = (int)unaff_r4 + 0xb1;
          }
          iVar2 = FUN_0c2ffe90(iVar2,unaff_r7 + 8);
        }
        else {
          uVar5 = FUN_0c08e9c8(piVar4);
          if ((uVar5 & 0xf000) == 0xa000) {
            if (((char)unaff_r4[0x2c] != '2') &&
               (uVar5 = FUN_0c08e9c8(piVar4), (uVar5 & 0xf000) != 0xa000)) goto LAB_0c08f182;
            goto LAB_0c08f1e2;
          }
          if ((char)unaff_r4[0x2c] == '3') {
LAB_0c08f23a:
            uVar5 = FUN_0c08e9e8();
            FUN_0c08e9c8((int)unaff_r4 + 0x15d);
            FUN_0c08e9c8((int)unaff_r4 + 0x165);
            uVar5 = uVar5 | 0x2000;
LAB_0c08f256:
            iVar2 = FUN_0c45ef5e(unaff_r7 + 8,uVar5);
          }
          else {
            uVar5 = FUN_0c08e9c8(piVar4);
            if ((uVar5 & 0xf000) == 0x2000) {
              if (((char)unaff_r4[0x2c] != '3') &&
                 (uVar5 = FUN_0c08e9c8(piVar4), (uVar5 & 0xf000) != 0x2000)) goto LAB_0c08f182;
              goto LAB_0c08f23a;
            }
            if ((char)unaff_r4[0x2c] == '4') {
LAB_0c08f28e:
              uVar5 = FUN_0c08e9e8();
              FUN_0c08e9c8((int)unaff_r4 + 0x15d);
              FUN_0c08e9c8((int)unaff_r4 + 0x165);
              uVar5 = uVar5 | 0x6000;
              goto LAB_0c08f256;
            }
            uVar5 = FUN_0c08e9c8(piVar4);
            if ((uVar5 & 0xf000) == 0x6000) {
              if (((char)unaff_r4[0x2c] != '4') &&
                 (uVar5 = FUN_0c08e9c8(piVar4), (uVar5 & 0xf000) != 0x6000)) goto LAB_0c08f182;
              goto LAB_0c08f28e;
            }
            if ((char)unaff_r4[0x2c] == '6') {
LAB_0c08f2da:
              FUN_0c08e9e8();
              iVar2 = FUN_0c47dbbc(unaff_r7 + 8);
            }
            else {
              uVar5 = FUN_0c08e9c8(piVar4);
              cVar1 = (char)unaff_r4[0x2c];
              if ((uVar5 & 0xf000) == 0x1000) {
                if ((cVar1 != '6') && (uVar5 = FUN_0c08e9c8(piVar4), (uVar5 & 0xf000) != 0x1000))
                goto LAB_0c08f182;
                goto LAB_0c08f2da;
              }
              if (((cVar1 != '0') && ((cVar1 != '\0' && (cVar1 != '7')))) &&
                 ((uVar5 = FUN_0c08e9c8(piVar4), (uVar5 & 0xf000) != 0x8000 ||
                  ((char)unaff_r4[0x2c] == '1')))) goto LAB_0c08f182;
              iVar2 = FUN_0c08e9c8(unaff_r4 + 0x24);
              iVar6 = clearExcept(unaff_r7 + 8,0x26,0x1b6);
              if (iVar6 == -1) {
                return -1;
              }
              for (; 0 < iVar2; iVar2 = iVar2 + -0x200) {
                iVar7 = (**(code **)(*unaff_r4 + 8))(unaff_r4[2],unaff_r7 + 0x108,0x200);
                if (iVar7 != 0x200) {
                  if (iVar7 != -1) {
                    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                    *puVar3 = 0x16;
                  }
                  FUN_0c2fdba4(iVar6);
                  return -1;
                }
                iVar7 = iVar2;
                if (0x1ff < iVar2) {
                  iVar7 = 0x200;
                }
                iVar7 = FUN_0c2ff0fc(iVar6,unaff_r7 + 0x108,iVar7);
                if (iVar7 == -1) {
                  FUN_0c2fdba4(iVar6);
                  return -1;
                }
              }
              iVar2 = FUN_0c2fdba4(iVar6);
            }
          }
        }
        goto LAB_0c08f0a8;
      }
      iVar6 = unaff_r4[0x86];
      iVar2 = unaff_r4[0x87];
      *(undefined4 *)(unaff_r7 + 0x108) = 0xffffffff;
      *(undefined4 *)(unaff_r7 + 0x10c) = 0;
      if (iVar6 == 0) {
        iVar6 = (int)unaff_r4 + 0xb1;
      }
      iVar2 = FUN_0c089cbc(iVar2,unaff_r7 + 0x108,iVar6);
      if (iVar2 == 0) {
        iVar2 = unaff_r4[0x86];
        if (iVar2 == 0) {
          iVar2 = (int)unaff_r4 + 0xb1;
        }
      }
      else {
        iVar2 = **(int **)(unaff_r7 + 0x10c);
        iVar6 = func_0x0c434888(iVar2);
        iVar2 = iVar6 + 1 + iVar2;
      }
      iVar2 = FUN_0c2ffe90(iVar2,unaff_r7 + 8);
      if (iVar2 == -1) {
        return -1;
      }
    }
    FUN_0c08a298();
    iVar2 = func_0x0c434888();
    iVar6 = func_0x0c434888(unaff_r7 + 8);
    iVar6 = FUN_0c07110c(1,iVar6 + 1 + iVar2 + 1);
    if (iVar6 == 0) {
      return -1;
    }
    uVar8 = FUN_0c08a298();
    FUN_0c0669b4(iVar6,uVar8);
    FUN_0c0669b4(iVar6 + iVar2 + 1,unaff_r7 + 8);
    iVar2 = FUN_0c08a330(unaff_r4[0x87],iVar6);
    if (iVar2 != 0) {
      return -1;
    }
    iVar2 = FUN_0c08eb14();
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 != 0) {
        iVar2 = -1;
      }
      return iVar2;
    }
    uVar8 = FUN_0c08a298();
    if (unaff_r4[4] << 0x1e < 0) {
      FUN_0c08ec30();
    }
    if (unaff_r6 == 0) {
      FUN_0c0669c8(unaff_r7 + 8,uVar8,0x100);
    }
    else {
      FUN_0c068350(unaff_r7 + 8,0x100);
    }
  } while( true );
}


