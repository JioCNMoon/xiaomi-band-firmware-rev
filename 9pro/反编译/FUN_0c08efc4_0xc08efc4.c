// FUN_0c08efc4 @ 0xc08efc4  (thumb)

undefined4 FUN_0c08efc4(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_328 [256];
  undefined4 uStack_228;
  int *piStack_224;
  
  do {
    iVar2 = FUN_0c08eb14(param_1);
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        return 0xffffffff;
      }
      return 0;
    }
    uVar3 = FUN_0c08a298(param_1);
    if (param_1[4] << 0x1e < 0) {
      FUN_0c08ec30(param_1);
    }
    if (param_2 == 0) {
      FUN_0c0669c8(auStack_328,uVar3,0x100);
    }
    else {
      FUN_0c068350(auStack_328,0x100,0x2c70ab86,param_2,uVar3);
    }
    if ((param_1[4] << 0x1d < 0) &&
       ((iVar2 = FUN_0c2ffc56(auStack_328,&uStack_228), iVar2 == 0 ||
        (piVar5 = (int *)nfc_app_bridge_sem_timedwait(), *piVar5 != 2)))) {
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = 0x11;
      goto LAB_0c08f02e;
    }
    if ((char)param_1[0x2c] == '5') {
LAB_0c08f07e:
      uVar3 = FUN_0c08e9e8(param_1);
      iVar2 = FUN_0c2fe248(auStack_328,uVar3);
      if (iVar2 == -1) {
        piVar5 = (int *)nfc_app_bridge_sem_timedwait();
        if (*piVar5 != 0x11) {
          return 0xffffffff;
        }
        iVar2 = FUN_0c2fe53c(auStack_328,uVar3);
LAB_0c08f0a8:
        if (iVar2 == -1) {
          return 0xffffffff;
        }
      }
    }
    else {
      piVar5 = param_1 + 0x1e;
      uVar6 = FUN_0c08e9c8(piVar5);
      if ((uVar6 & 0xf000) == 0x4000) {
LAB_0c08f076:
        if (((char)param_1[0x2c] != '5') &&
           (uVar6 = FUN_0c08e9c8(piVar5), (uVar6 & 0xf000) != 0x4000)) {
          if ((char)param_1[0x2c] == '\0') {
            iVar2 = func_0x0c434888(param_1 + 5);
            if ((iVar2 != 0) &&
               (iVar2 = func_0x0c434888(param_1 + 5), *(char *)((int)param_1 + iVar2 + 0x13) == '/')
               ) goto LAB_0c08f07e;
          }
LAB_0c08f182:
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = 0x16;
LAB_0c08f02e:
          *puVar4 = uVar3;
          return 0xffffffff;
        }
        goto LAB_0c08f07e;
      }
      if ((char)param_1[0x2c] == '\0') {
        iVar2 = func_0x0c434888(param_1 + 5);
        if ((iVar2 != 0) &&
           (iVar2 = func_0x0c434888(param_1 + 5), *(char *)((int)param_1 + iVar2 + 0x13) == '/'))
        goto LAB_0c08f076;
      }
      if ((char)param_1[0x2c] != '1') {
        if ((char)param_1[0x2c] == '2') {
LAB_0c08f1e2:
          iVar2 = FUN_0c2ffe00(auStack_328);
          if ((iVar2 == -1) && (piVar5 = (int *)nfc_app_bridge_sem_timedwait(), *piVar5 != 2)) {
            return 0xffffffff;
          }
          iVar2 = param_1[0x86];
          if (iVar2 == 0) {
            iVar2 = (int)param_1 + 0xb1;
          }
          iVar2 = FUN_0c2ffe90(iVar2,auStack_328);
        }
        else {
          uVar6 = FUN_0c08e9c8(piVar5);
          if ((uVar6 & 0xf000) == 0xa000) {
            if (((char)param_1[0x2c] != '2') &&
               (uVar6 = FUN_0c08e9c8(piVar5), (uVar6 & 0xf000) != 0xa000)) goto LAB_0c08f182;
            goto LAB_0c08f1e2;
          }
          if ((char)param_1[0x2c] == '3') {
LAB_0c08f23a:
            uVar6 = FUN_0c08e9e8(param_1);
            FUN_0c08e9c8((int)param_1 + 0x15d);
            FUN_0c08e9c8((int)param_1 + 0x165);
            uVar6 = uVar6 | 0x2000;
LAB_0c08f256:
            iVar2 = FUN_0c45ef5e(auStack_328,uVar6);
          }
          else {
            uVar6 = FUN_0c08e9c8(piVar5);
            if ((uVar6 & 0xf000) == 0x2000) {
              if (((char)param_1[0x2c] != '3') &&
                 (uVar6 = FUN_0c08e9c8(piVar5), (uVar6 & 0xf000) != 0x2000)) goto LAB_0c08f182;
              goto LAB_0c08f23a;
            }
            if ((char)param_1[0x2c] == '4') {
LAB_0c08f28e:
              uVar6 = FUN_0c08e9e8(param_1);
              FUN_0c08e9c8((int)param_1 + 0x15d);
              FUN_0c08e9c8((int)param_1 + 0x165);
              uVar6 = uVar6 | 0x6000;
              goto LAB_0c08f256;
            }
            uVar6 = FUN_0c08e9c8(piVar5);
            if ((uVar6 & 0xf000) == 0x6000) {
              if (((char)param_1[0x2c] != '4') &&
                 (uVar6 = FUN_0c08e9c8(piVar5), (uVar6 & 0xf000) != 0x6000)) goto LAB_0c08f182;
              goto LAB_0c08f28e;
            }
            if ((char)param_1[0x2c] != '6') {
              uVar6 = FUN_0c08e9c8(piVar5);
              cVar1 = (char)param_1[0x2c];
              if ((uVar6 & 0xf000) == 0x1000) {
                if ((cVar1 == '6') || (uVar6 = FUN_0c08e9c8(piVar5), (uVar6 & 0xf000) == 0x1000))
                goto LAB_0c08f2da;
              }
              else if ((((cVar1 == '0') || (cVar1 == '\0')) || (cVar1 == '7')) ||
                      ((uVar6 = FUN_0c08e9c8(piVar5), (uVar6 & 0xf000) == 0x8000 &&
                       ((char)param_1[0x2c] != '1')))) {
                iVar2 = FUN_0c08e9c8(param_1 + 0x24);
                iVar7 = clearExcept(auStack_328,0x26,0x1b6);
                if (iVar7 == -1) {
                  return 0xffffffff;
                }
                for (; 0 < iVar2; iVar2 = iVar2 + -0x200) {
                  iVar8 = (**(code **)(*param_1 + 8))(param_1[2],&uStack_228,0x200);
                  if (iVar8 != 0x200) {
                    if (iVar8 != -1) {
                      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      *puVar4 = 0x16;
                    }
                    FUN_0c2fdba4(iVar7);
                    return 0xffffffff;
                  }
                  iVar8 = iVar2;
                  if (0x1ff < iVar2) {
                    iVar8 = 0x200;
                  }
                  iVar8 = FUN_0c2ff0fc(iVar7,&uStack_228,iVar8);
                  if (iVar8 == -1) {
                    FUN_0c2fdba4(iVar7);
                    return 0xffffffff;
                  }
                }
                iVar2 = FUN_0c2fdba4(iVar7);
                goto LAB_0c08f0a8;
              }
              goto LAB_0c08f182;
            }
LAB_0c08f2da:
            FUN_0c08e9e8(param_1);
            iVar2 = FUN_0c47dbbc(auStack_328);
          }
        }
        goto LAB_0c08f0a8;
      }
      iVar2 = param_1[0x86];
      uStack_228 = 0xffffffff;
      piStack_224 = (int *)0x0;
      if (iVar2 == 0) {
        iVar2 = (int)param_1 + 0xb1;
      }
      iVar2 = FUN_0c089cbc(param_1[0x87],&uStack_228,iVar2,&UNK_0c109d0d);
      if (iVar2 == 0) {
        iVar2 = param_1[0x86];
        if (iVar2 == 0) {
          iVar2 = (int)param_1 + 0xb1;
        }
      }
      else {
        iVar2 = *piStack_224;
        iVar7 = func_0x0c434888(iVar2);
        iVar2 = iVar7 + 1 + iVar2;
      }
      iVar2 = FUN_0c2ffe90(iVar2,auStack_328);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
    }
    FUN_0c08a298(param_1);
    iVar2 = func_0x0c434888();
    iVar7 = func_0x0c434888(auStack_328);
    iVar7 = FUN_0c07110c(1,iVar7 + 1 + iVar2 + 1);
    if (iVar7 == 0) {
      return 0xffffffff;
    }
    uVar3 = FUN_0c08a298(param_1);
    FUN_0c0669b4(iVar7,uVar3);
    FUN_0c0669b4(iVar7 + iVar2 + 1,auStack_328);
    iVar2 = FUN_0c08a330(param_1[0x87],iVar7);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  } while( true );
}


