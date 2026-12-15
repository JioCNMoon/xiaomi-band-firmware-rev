// FUN_0c79c4e4 @ 0xc79c4e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c79c51e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c79c554: Changing call to branch */

void FUN_0c79c4e4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  
  iVar4 = FUN_0c76b72c();
  if (iVar4 == 0) {
    if (cRam20111474 == '\0') {
      uStack_18 = 0x2cde29a8;
      FUN_0ca4ef40(6,0,0x2cc97b38,0x2cca1904);
      FUN_0c77c5c0(0x52);
      cRam20111474 = '\x01';
    }
    uStack_18 = 0x2cde2994;
    FUN_0ca4ef40(6,0,0x2cc97b64,0x2cca1904);
    if (iRam20111464 != 0) {
      func_0x0c596470();
      func_0x0c596148(iRam20111464);
    }
    if (iRam20111468 == 0) {
      if (sRam2010e6b8 == 0x52) {
        iVar4 = 0;
      }
      else if (sRam2010e6ec == 0x52) {
        iVar4 = 1;
      }
      else if (sRam2010e720 == 0x52) {
        iVar4 = 2;
      }
      else if (sRam2010e754 == 0x52) {
        iVar4 = 3;
      }
      else if (sRam2010e788 == 0x52) {
        iVar4 = 4;
      }
      else {
        if (sRam2010e7bc != 0x52) {
          return;
        }
        iVar4 = 5;
      }
      iVar4 = iVar4 * 0x34;
      puVar5 = (undefined2 *)(iVar4 + 0x2010e6b8);
      *(undefined1 *)(iVar4 + 0x2010e6e8) = 1;
      uStack_26 = 0;
      uStack_20._0_2_ = 0;
      uStack_20._2_2_ = 0;
      uStack_1c = 0;
      uStack_1a = 0;
      iVar8 = iVar4 + 0x2010e6bc;
      uStack_28 = *puVar5;
      uStack_24 = 0xe6b0;
      uStack_22 = 0x2010;
      iVar1 = func_0x0c5967e8(iVar8);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)func_0x0c597308(iVar8);
        cVar6 = *(char *)(iVar4 + 0x2010e6dd);
        *(char *)(iVar4 + 0x2010e6dd) = cVar6 + '\x01';
        if (puVar2 != (undefined4 *)0x0) {
          do {
            uStack_20 = puVar5;
            puVar3 = (undefined4 *)func_0x0c597628(iVar8,puVar2);
            puVar5 = uStack_20;
            if ((*(char *)((int)puVar2 + 0xe) == '\0') && (puVar2[1] != 0)) {
              uStack_1c = (undefined2)puVar2[2];
              uStack_1a = (undefined2)((uint)puVar2[2] >> 0x10);
              (*(code *)puVar2[1])(*puVar2,&uStack_28);
              puVar5 = uStack_20;
            }
            puVar2 = puVar3;
          } while (puVar3 != (undefined4 *)0x0);
          cVar6 = *(char *)(iVar4 + 0x2010e6dd) + -1;
        }
        *(char *)(iVar4 + 0x2010e6dd) = cVar6;
        if (cVar6 == '\0') {
          uStack_20 = puVar5;
          iVar1 = func_0x0c597308(iVar8);
          while (iVar7 = iVar1, iVar7 != 0) {
            iVar1 = func_0x0c597628(iVar8,iVar7);
            if (*(char *)(iVar7 + 0xe) != '\0') {
              func_0x0c597188(iVar8,iVar7);
              func_0x0c596b38(iVar7);
            }
          }
        }
      }
      *(undefined1 *)(iVar4 + 0x2010e6e8) = 0;
      return;
    }
    func_0x0c596470();
    iVar4 = iRam20111468;
  }
  else if (iRam20111464 == 0) {
    if (iRam20111468 == 0) {
      return;
    }
    func_0x0c596470();
    iVar4 = iRam20111468;
  }
  else {
    func_0x0c596470();
    iVar4 = iRam20111464;
  }
  (*(code *)0x1c064fd9)(iVar4);
  return;
}


