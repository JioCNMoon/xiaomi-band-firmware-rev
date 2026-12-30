// FUN_0c44a518 @ 0xc44a518  (thumb)

void FUN_0c44a518(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  uVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c79e0(param_1);
  if (iVar2 != 0) {
    switch(uVar1) {
    case 1:
      uRam20110059 = 1;
      return;
    case 2:
      iVar2 = func_0x0c4c9120();
      iVar6 = func_0x0c4c7f20(0);
      if (((iVar2 == 0) && (iVar6 != 0)) &&
         (uVar5 = *(uint *)(iVar6 + 0x54),
         0xf0 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)))) {
        *(int *)(iVar6 + 0x54) = (int)uVar5 / 2;
      }
      break;
    case 5:
      iVar2 = FUN_0c44c8f8();
      if (iVar2 < 2) {
        if (iRam201100d8 != 0) {
          FUN_0c130d20(6,0x2cb97e60,0x2cbcd0f4,0x2cd1f500);
          func_0x0c4c8c08(iRam201100d8);
          iRam201100d8 = 0;
        }
        func_0x0c4c8980(auStack_4c,0,0x2c);
        uStack_48 = 0x100002;
        (*pcRam200eb6e4)(auStack_4c);
        LOG10E(0xf);
      }
      break;
    case 8:
      uRam20110059 = 0;
      if (((cRam20110052 != '\0') && (iRam201100d8 == 0)) && (iRam201100dc != 0)) {
        FUN_0c449ab0(iRam201100dc,0,100);
      }
      break;
    case 9:
      uRam2011005a = 1;
      if (iRam201100d8 != 0) {
        func_0x0c4c8c08();
        iRam201100d8 = 0;
      }
      if (iRam201100d4 != 0) {
        func_0x0c4c8c08();
        iRam201100d4 = 0;
      }
      iRam20110054 = func_0x0c4c7f80(iVar2);
      if (iRam201100dc != 0) {
        iVar2 = func_0x0c4c81d8(iRam201100dc);
        if (iVar2 != 0) {
          iVar6 = 0;
          pcVar8 = (char *)0x20110068;
          do {
            iVar3 = func_0x0c4c86e0(iRam201100dc,iVar6);
            if (((iVar3 != 0) && (iVar4 = func_0x0c4c81d8(), iVar4 != 0)) &&
               (uVar1 = func_0x0c4c86e0(iVar3,0), *pcVar8 != '\0')) {
              FUN_0c9dce68(uVar1,0);
              *pcVar8 = '\0';
            }
            iVar6 = iVar6 + 1;
            pcVar8 = pcVar8 + 1;
          } while (iVar2 != iVar6);
        }
        cRam20110052 = '\x01';
      }
      break;
    case 0xb:
      iRam201100d4 = func_0x0c4c7ed0(&UNK_0c509b75,0x1e,iVar2);
      break;
    case 0xc:
      cVar7 = '\x01';
      uRam2011005a = 1;
      iVar2 = func_0x0c4c7f80();
      if (iRam20110054 < iVar2) {
        cVar7 = '\x02';
      }
      if ((cRam20110058 != cVar7) && (cRam20110058 != '\0')) {
        FUN_0c130d20(6,0x2cb98298,0x2cbcd0f4,0x2cd1f4c4,cRam20110058,cVar7);
      }
      cRam20110058 = cVar7;
      iRam20110054 = iVar2;
      return;
    }
  }
  return;
}


