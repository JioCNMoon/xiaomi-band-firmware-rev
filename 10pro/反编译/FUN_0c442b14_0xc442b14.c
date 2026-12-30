// FUN_0c442b14 @ 0xc442b14  (thumb)

int FUN_0c442b14(uint param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 < 9) {
    if (iRam2010fe10 == 0) {
LAB_0c442c3c:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc442c4a);
      (*pcVar1)();
    }
    iVar7 = iRam2010fe10;
    if (*(byte *)(iRam2010fe10 + 0x14) != param_1) {
      if (*(byte *)(iRam2010fe10 + 0x54) == param_1) {
        iVar7 = iRam2010fe10 + 0x40;
      }
      else if (*(byte *)(iRam2010fe10 + 0x94) == param_1) {
        iVar7 = iRam2010fe10 + 0x80;
      }
      else if (*(byte *)(iRam2010fe10 + 0xd4) == param_1) {
        iVar7 = iRam2010fe10 + 0xc0;
      }
      else if (*(byte *)(iRam2010fe10 + 0x114) == param_1) {
        iVar7 = iRam2010fe10 + 0x100;
      }
      else if (*(byte *)(iRam2010fe10 + 0x154) == param_1) {
        iVar7 = iRam2010fe10 + 0x140;
      }
      else if (*(byte *)(iRam2010fe10 + 0x194) == param_1) {
        iVar7 = iRam2010fe10 + 0x180;
      }
      else if (*(byte *)(iRam2010fe10 + 0x1d4) == param_1) {
        iVar7 = iRam2010fe10 + 0x1c0;
      }
      else {
        iVar7 = iRam2010fe10 + 0x200;
        if (*(byte *)(iRam2010fe10 + 0x214) != param_1) {
          FUN_0c130d20(3,0x2cb966a8,0x2cb9669c,0x2cd1ec8c);
          goto LAB_0c442c3c;
        }
      }
    }
    puVar8 = (undefined4 *)(iVar7 + 0x18);
    uVar2 = *puVar8;
    uVar6 = *(undefined4 *)(iVar7 + 0x1c);
    *puVar8 = param_2;
    *(undefined4 *)(iVar7 + 0x1c) = param_3;
    if (param_1 == 2) {
      iVar3 = scrollbar_invalidate(5,param_2,param_3);
    }
    else if (param_1 == 7) {
      iVar3 = scrollbar_invalidate(6,param_2,param_3);
      iVar4 = FUN_0c4961c8();
      if ((iVar4 != 0) && (iVar5 = FUN_0c9aead0(), iVar5 != 0)) {
        FUN_0c9aea98(iVar4);
      }
    }
    else {
      if (param_1 != 0) {
        *puVar8 = uVar2;
        *(undefined4 *)(iVar7 + 0x1c) = uVar6;
        return 0;
      }
      iVar3 = scrollbar_invalidate(9,param_2,param_3);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    *puVar8 = uVar2;
    *(undefined4 *)(iVar7 + 0x1c) = uVar6;
  }
  return 0;
}


