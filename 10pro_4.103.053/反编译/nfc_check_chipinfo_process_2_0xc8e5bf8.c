// nfc_check_chipinfo_process_2 @ 0xc8e5bf8  (thumb)

undefined4 nfc_check_chipinfo_process_2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccf0a0);
  if (*(char *)(iVar1 + 0x90) != '\0') {
    FUN_0c19fc20(param_1,1,0x2cccf0a8);
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(0xff,0xc8e5e50);
    (*pcVar7)();
  }
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = FUN_0c1a00b4(param_1,1,0x2cccf0a0);
    if (*(char *)(iVar2 + 0x90) != '\0') {
      FUN_0c19fc20(param_1,1,0x2cccf0a8);
                    /* WARNING: Does not return */
      pcVar7 = (code *)software_udf(0xff,0xc8e5e40);
      (*pcVar7)();
    }
    if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x8c) != -2)) {
      func_0x0c5966b0(iVar2,&UNK_0c8e6499);
    }
  }
  FUN_0c19e420(param_1,2,0x2cccf3c0);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  iVar8 = iVar1 + 8;
  if (0 < iVar2) {
    FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x84));
    uVar3 = FUN_0c8dfd78(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x84) = uVar3;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,2,0x2cccf3c8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(iVar1 + 0x88));
    uVar3 = FUN_0c8dfd78(param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x88) = uVar3;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,2,0x2cc22c64);
  iVar1 = FUN_0c19dce0(param_1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e0bc(param_1);
  iVar2 = FUN_0c19f250(param_1,2);
  do {
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        return 1;
      }
      nfc_check_chipinfo_2(param_1);
      return 1;
    }
    iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
    if ((iVar2 != 0) && (iVar2 = FUN_0c19dd60(param_1,0xfffffffe,0), iVar2 != 0)) {
      puVar6 = (undefined4 *)0x2ce01d48;
      do {
        iVar4 = func_0x0c597140(iVar2,*puVar6);
        if (iVar4 == 0) {
          switch(*(undefined1 *)(puVar6 + 1)) {
          case 0:
            iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
            if (iVar2 == 1) {
              uVar3 = FUN_0c19dce0(param_1,0xffffffff);
            }
            else {
              iVar2 = FUN_0c19d7c8();
              if (iVar2 == 0) {
                uVar9 = FUN_0c19dba8(param_1,0xffffffff,0);
                uVar3 = FUN_0ca9d96c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
              }
              else {
                uVar3 = FUN_0c19dc40(param_1,0xffffffff,0);
              }
            }
            break;
          case 1:
            uVar5 = FUN_0c8e40bc(param_1,0xffffffff);
            (*(code *)puVar6[2])(iVar8,(uVar5 & 0xff0000) + (uVar5 & 0xffff));
            goto LAB_0c8e5d76;
          case 2:
            uVar3 = param_1;
            break;
          case 3:
            uVar3 = FUN_0c19df0c(param_1,0xffffffff);
            (*(code *)puVar6[2])(iVar8,uVar3);
            goto LAB_0c8e5d76;
          case 4:
            pcVar7 = (code *)puVar6[2];
            iVar2 = FUN_0c19d920(param_1,0xffffffff);
            if (iVar2 == 0) {
              iVar2 = FUN_0c19d8b0();
              if (iVar2 != 0) {
                iVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
              }
            }
            else {
              iVar2 = FUN_0c19df0c(param_1,0xffffffff);
            }
            (*pcVar7)(iVar8,iVar2);
          default:
            goto LAB_0c8e5d76;
          }
          (*(code *)puVar6[2])(iVar8,uVar3);
          break;
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != (undefined4 *)0x2ce01de4);
    }
LAB_0c8e5d76:
    FUN_0c19d3c4(param_1,0xfffffffe);
    iVar2 = FUN_0c19f250(param_1,2);
  } while( true );
}


