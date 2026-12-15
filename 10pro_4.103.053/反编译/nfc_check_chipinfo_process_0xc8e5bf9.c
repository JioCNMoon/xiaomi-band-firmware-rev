// nfc_check_chipinfo_process @ 0xc8e5bf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_check_chipinfo_process(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  iVar1 = func_0x0c1a00b4(param_1,1,_DAT_0c8e5e54);
  if (*(char *)(iVar1 + 0x90) != '\0') {
    func_0x0c19fc20(param_1,1,_DAT_0c8e5e70);
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0xff,0xc8e5e50);
    (*pcVar7)();
  }
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = func_0x0c1a00b4(param_1,1,_DAT_0c8e5e54);
    if (*(char *)(iVar2 + 0x90) != '\0') {
      func_0x0c19fc20(param_1,1,_DAT_0c8e5e70);
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0xff,0xc8e5e40);
      (*pcVar7)();
    }
    if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x8c) != -2)) {
      func_0x0c5966b0(iVar2,_DAT_0c8e5e58);
    }
  }
  func_0x0c19e420(param_1,2,_DAT_0c8e5e5c);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  iVar8 = iVar1 + 8;
  if (0 < iVar2) {
    func_0x0c1a0940(param_1,_DAT_0c8e5e60,*(undefined4 *)(iVar1 + 0x84));
    uVar3 = func_0x0c8dfd78(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x84) = uVar3;
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e420(param_1,2,_DAT_0c8e5e64);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    func_0x0c1a0940(param_1,_DAT_0c8e5e60,*(undefined4 *)(iVar1 + 0x88));
    uVar3 = func_0x0c8dfd78(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x88) = uVar3;
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e420(param_1,2,_DAT_0c8e5e68);
  iVar1 = func_0x0c19dce0(param_1,0xffffffff);
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e0bc(param_1);
  iVar2 = func_0x0c19f250(param_1,2);
  do {
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        return 1;
      }
      nfc_check_chipinfo(param_1);
      return 1;
    }
    iVar2 = func_0x0c19d8b0(param_1,0xfffffffe);
    if ((iVar2 != 0) && (iVar2 = func_0x0c19dd60(param_1,0xfffffffe,0), iVar2 != 0)) {
      puVar9 = _DAT_0c8e5e6c + 0x27;
      puVar6 = _DAT_0c8e5e6c;
      do {
        iVar4 = func_0x0c597140(iVar2,*puVar6);
        if (iVar4 == 0) {
          switch(*(undefined1 *)(puVar6 + 1)) {
          case 0:
            iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
            if (iVar2 == 1) {
              uVar3 = func_0x0c19dce0(param_1,0xffffffff);
            }
            else {
              iVar2 = func_0x0c19d7c8();
              if (iVar2 == 0) {
                uVar10 = func_0x0c19dba8(param_1,0xffffffff,0);
                uVar3 = func_0x0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
              }
              else {
                uVar3 = func_0x0c19dc40(param_1,0xffffffff,0);
              }
            }
            break;
          case 1:
            uVar5 = func_0x0c8e40bc(param_1,0xffffffff);
            (*(code *)puVar6[2])(iVar8,(uVar5 & 0xff0000) + (uVar5 & 0xffff));
            goto LAB_0c8e5d76;
          case 2:
            uVar3 = param_1;
            break;
          case 3:
            uVar3 = func_0x0c19df0c(param_1,0xffffffff);
            (*(code *)puVar6[2])(iVar8,uVar3);
            goto LAB_0c8e5d76;
          case 4:
            pcVar7 = (code *)puVar6[2];
            iVar2 = func_0x0c19d920(param_1,0xffffffff);
            if (iVar2 == 0) {
              iVar2 = func_0x0c19d8b0();
              uVar3 = 0;
              if (iVar2 != 0) {
                uVar3 = func_0x0c19dd60(param_1,0xffffffff,0);
              }
            }
            else {
              uVar3 = func_0x0c19df0c(param_1,0xffffffff);
            }
            (*pcVar7)(iVar8,uVar3);
          default:
            goto LAB_0c8e5d76;
          }
          (*(code *)puVar6[2])(iVar8,uVar3);
          break;
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != puVar9);
    }
LAB_0c8e5d76:
    func_0x0c19d3c4(param_1,0xfffffffe);
    iVar2 = func_0x0c19f250(param_1,2);
  } while( true );
}


