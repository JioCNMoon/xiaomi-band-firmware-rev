// FUN_0c8f2a38 @ 0xc8f2a38  (thumb)

undefined4 FUN_0c8f2a38(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_88 [8];
  uint uStack_80;
  uint uStack_68;
  int iStack_64;
  
  iVar1 = FUN_0ca29d0c(0x2ccd2700,auStack_88);
  if ((iVar1 == 0) && ((uStack_80 & 0xf000) == 0x8000)) {
    if (iStack_64 < (int)(uint)(uStack_68 < 0x98)) {
      FUN_0ca46c70(0x2ccd2700);
      FUN_0ca4ef40(6,0,0x2ccd2ecc,0x2ccd25dc,0x2ce03888,uStack_68);
    }
    else {
      iVar1 = FUN_0ca46f2c(0x2ccd2700,0x2cc4f8ec);
      if (iVar1 != 0) {
        iVar2 = FUN_0ca57fd4(0x800);
        if (iVar2 != 0) {
LAB_0c8f2a90:
          iVar3 = FUN_0ca475c8(iVar2,0x800,iVar1);
          do {
            if (iVar3 == 0) {
              FUN_0ca57f88(iVar2);
              FUN_0ca47014(iVar1);
              FUN_0ca46c70(0x2ccd2700);
              FUN_0ca4ef40(4,0,0x2ccd2f00,0x2ccd25dc,0x2ce03888);
              return 0;
            }
            uVar4 = func_0x0c5975d8(iVar2);
            if (uVar4 == 0x7ff) {
              if (*(char *)(iVar2 + 0x7fe) != '\n') goto LAB_0c8f2b20;
              puVar7 = (undefined1 *)(iVar2 + 0x7fe);
            }
            else {
              if (uVar4 == 0) goto LAB_0c8f2a90;
              uVar6 = uVar4 - 1;
              if (*(char *)(iVar2 + (uVar4 - 1)) != '\n') {
                uVar6 = uVar4;
              }
              if (uVar6 < 0x98) goto LAB_0c8f2a90;
              puVar7 = (undefined1 *)(uVar6 + iVar2);
            }
            *puVar7 = 0;
            iVar3 = FUN_0c1ff578(iVar2);
            if (iVar3 == 0) goto LAB_0c8f2a90;
            iVar5 = FUN_0c1ff84c(iVar3,0x2cc2dc7c);
            if (iVar5 != 0) {
              FUN_0c1feff0(iVar3);
              FUN_0ca57f88(iVar2);
              FUN_0ca47014(iVar1);
              return 1;
            }
            FUN_0c1feff0(iVar3);
            iVar3 = FUN_0ca475c8(iVar2,0x800,iVar1);
          } while( true );
        }
        FUN_0ca47014(iVar1);
      }
    }
  }
  return 0;
  while (iVar3 != 10) {
LAB_0c8f2b20:
    iVar3 = FUN_0ca47598(iVar1);
    if (iVar3 == -1) break;
  }
  goto LAB_0c8f2a90;
}


