// FUN_0c08f106 @ 0xc08f106  (thumb)

undefined4 FUN_0c08f106(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  do {
    param_1 = param_1 + unaff_r5;
LAB_0c08f108:
    iVar5 = FUN_0c2ffe90(param_1,unaff_r7 + 8);
    if (iVar5 == -1) {
      return 0xffffffff;
    }
LAB_0c08f116:
    FUN_0c08a298();
    iVar5 = func_0x0c434888();
    iVar6 = func_0x0c434888(unaff_r7 + 8);
    iVar6 = FUN_0c07110c(1,iVar6 + 1 + iVar5 + 1);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    uVar7 = FUN_0c08a298();
    FUN_0c0669b4(iVar6,uVar7);
    FUN_0c0669b4(iVar6 + iVar5 + 1,unaff_r7 + 8);
    iVar5 = FUN_0c08a330(unaff_r4[0x87],iVar6);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_0c08eb14();
    if (iVar5 != 0) {
      if (iVar5 != 1) {
        return 0xffffffff;
      }
      return 0;
    }
    uVar7 = FUN_0c08a298();
    if (unaff_r4[4] << 0x1e < 0) {
      FUN_0c08ec30();
    }
    if (unaff_r6 == 0) {
      FUN_0c0669c8(unaff_r7 + 8,uVar7,0x100);
    }
    else {
      FUN_0c068350(unaff_r7 + 8,0x100);
    }
    if ((unaff_r4[4] << 0x1d < 0) &&
       ((iVar5 = FUN_0c2ffc56(unaff_r7 + 8,unaff_r7 + 0x108), iVar5 == 0 ||
        (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 != 2)))) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar7 = 0x11;
      goto LAB_0c08f02e;
    }
    if ((char)unaff_r4[0x2c] == '5') break;
    piVar3 = unaff_r4 + 0x1e;
    uVar4 = FUN_0c08e9c8(piVar3);
    if ((uVar4 & 0xf000) == 0x4000) {
LAB_0c08f076:
      if (((char)unaff_r4[0x2c] != '5') &&
         (uVar4 = FUN_0c08e9c8(piVar3), (uVar4 & 0xf000) != 0x4000)) {
        if ((char)unaff_r4[0x2c] == '\0') {
          iVar5 = func_0x0c434888(unaff_r4 + 5);
          if ((iVar5 != 0) &&
             (iVar5 = func_0x0c434888(unaff_r4 + 5), *(char *)((int)unaff_r4 + iVar5 + 0x13) == '/')
             ) break;
        }
LAB_0c08f182:
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar7 = 0x16;
LAB_0c08f02e:
        *puVar2 = uVar7;
        return 0xffffffff;
      }
      break;
    }
    if ((char)unaff_r4[0x2c] == '\0') {
      iVar5 = func_0x0c434888(unaff_r4 + 5);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x0c434888(unaff_r4 + 5), *(char *)((int)unaff_r4 + iVar5 + 0x13) == '/'))
      goto LAB_0c08f076;
    }
    if ((char)unaff_r4[0x2c] != '1') {
      if ((char)unaff_r4[0x2c] == '2') {
LAB_0c08f1e2:
        iVar5 = FUN_0c2ffe00(unaff_r7 + 8);
        if ((iVar5 == -1) && (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 != 2)) {
          return 0xffffffff;
        }
        iVar5 = unaff_r4[0x86];
        if (iVar5 == 0) {
          iVar5 = (int)unaff_r4 + 0xb1;
        }
        iVar5 = FUN_0c2ffe90(iVar5,unaff_r7 + 8);
      }
      else {
        uVar4 = FUN_0c08e9c8(piVar3);
        if ((uVar4 & 0xf000) == 0xa000) {
          if (((char)unaff_r4[0x2c] != '2') &&
             (uVar4 = FUN_0c08e9c8(piVar3), (uVar4 & 0xf000) != 0xa000)) goto LAB_0c08f182;
          goto LAB_0c08f1e2;
        }
        if ((char)unaff_r4[0x2c] == '3') {
LAB_0c08f23a:
          uVar4 = FUN_0c08e9e8();
          FUN_0c08e9c8((int)unaff_r4 + 0x15d);
          FUN_0c08e9c8((int)unaff_r4 + 0x165);
          uVar4 = uVar4 | 0x2000;
LAB_0c08f256:
          iVar5 = FUN_0c45ef5e(unaff_r7 + 8,uVar4);
        }
        else {
          uVar4 = FUN_0c08e9c8(piVar3);
          if ((uVar4 & 0xf000) == 0x2000) {
            if (((char)unaff_r4[0x2c] != '3') &&
               (uVar4 = FUN_0c08e9c8(piVar3), (uVar4 & 0xf000) != 0x2000)) goto LAB_0c08f182;
            goto LAB_0c08f23a;
          }
          if ((char)unaff_r4[0x2c] == '4') {
LAB_0c08f28e:
            uVar4 = FUN_0c08e9e8();
            FUN_0c08e9c8((int)unaff_r4 + 0x15d);
            FUN_0c08e9c8((int)unaff_r4 + 0x165);
            uVar4 = uVar4 | 0x6000;
            goto LAB_0c08f256;
          }
          uVar4 = FUN_0c08e9c8(piVar3);
          if ((uVar4 & 0xf000) == 0x6000) {
            if (((char)unaff_r4[0x2c] != '4') &&
               (uVar4 = FUN_0c08e9c8(piVar3), (uVar4 & 0xf000) != 0x6000)) goto LAB_0c08f182;
            goto LAB_0c08f28e;
          }
          if ((char)unaff_r4[0x2c] == '6') {
LAB_0c08f2da:
            FUN_0c08e9e8();
            iVar5 = FUN_0c47dbbc(unaff_r7 + 8);
          }
          else {
            uVar4 = FUN_0c08e9c8(piVar3);
            cVar1 = (char)unaff_r4[0x2c];
            if ((uVar4 & 0xf000) == 0x1000) {
              if ((cVar1 != '6') && (uVar4 = FUN_0c08e9c8(piVar3), (uVar4 & 0xf000) != 0x1000))
              goto LAB_0c08f182;
              goto LAB_0c08f2da;
            }
            if (((cVar1 != '0') && ((cVar1 != '\0' && (cVar1 != '7')))) &&
               ((uVar4 = FUN_0c08e9c8(piVar3), (uVar4 & 0xf000) != 0x8000 ||
                ((char)unaff_r4[0x2c] == '1')))) goto LAB_0c08f182;
            iVar5 = FUN_0c08e9c8(unaff_r4 + 0x24);
            iVar6 = clearExcept(unaff_r7 + 8,0x26,0x1b6);
            if (iVar6 == -1) {
              return 0xffffffff;
            }
            for (; 0 < iVar5; iVar5 = iVar5 + -0x200) {
              iVar8 = (**(code **)(*unaff_r4 + 8))(unaff_r4[2],unaff_r7 + 0x108,0x200);
              if (iVar8 != 0x200) {
                if (iVar8 != -1) {
                  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                  *puVar2 = 0x16;
                }
                FUN_0c2fdba4(iVar6);
                return 0xffffffff;
              }
              iVar8 = iVar5;
              if (0x1ff < iVar5) {
                iVar8 = 0x200;
              }
              iVar8 = FUN_0c2ff0fc(iVar6,unaff_r7 + 0x108,iVar8);
              if (iVar8 == -1) {
                FUN_0c2fdba4(iVar6);
                return 0xffffffff;
              }
            }
            iVar5 = FUN_0c2fdba4(iVar6);
          }
        }
      }
      goto LAB_0c08f0a8;
    }
    iVar6 = unaff_r4[0x86];
    iVar5 = unaff_r4[0x87];
    *(undefined4 *)(unaff_r7 + 0x108) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x10c) = 0;
    if (iVar6 == 0) {
      iVar6 = (int)unaff_r4 + 0xb1;
    }
    iVar5 = FUN_0c089cbc(iVar5,unaff_r7 + 0x108,iVar6);
    if (iVar5 == 0) {
      param_1 = unaff_r4[0x86];
      if (param_1 == 0) {
        param_1 = (int)unaff_r4 + 0xb1;
      }
      goto LAB_0c08f108;
    }
    unaff_r5 = **(int **)(unaff_r7 + 0x10c);
    param_1 = func_0x0c434888(unaff_r5);
    param_1 = param_1 + 1;
  } while( true );
  uVar7 = FUN_0c08e9e8();
  *(undefined4 *)(unaff_r7 + 4) = uVar7;
  iVar5 = FUN_0c2fe248(unaff_r7 + 8,uVar7);
  if (iVar5 == -1) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar3 == 0x11) {
      iVar5 = FUN_0c2fe53c(unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
LAB_0c08f0a8:
      if (iVar5 != -1) goto LAB_0c08f116;
    }
    return 0xffffffff;
  }
  goto LAB_0c08f116;
}


