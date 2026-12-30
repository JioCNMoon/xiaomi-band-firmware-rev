// FUN_0c631fd8 @ 0xc631fd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c631fd8(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [260];
  
  uVar5 = _FUN_0c632180;
  if (iRam20125648 == 0) {
    uVar5 = 0;
  }
  iVar6 = iRam20125650;
  if (iRam20125650 != 0) {
    iVar6 = 1;
  }
  uVar4 = uRam2012564c;
  if (uRam2012564c != 0) {
    uVar4 = 1;
  }
  iVar6 = FUN_0c2cc6f8(&uStack_128,param_1,uVar5,6,0x1a4,uVar4 | iVar6 << 1);
  if (iVar6 == -1) {
    uVar5 = FUN_0c12bc8c(2);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c12b9ac(uVar5,0x2cc08d90,uVar3);
  }
  else {
    FUN_0c2ccfe8(auStack_124);
    if (param_2 == 0) {
      do {
        iVar6 = FUN_0c2cd118(param_3,auStack_124);
        if (iVar6 == 0) goto LAB_0c6320fa;
        pcVar1 = (char *)FUN_0c2ccff8(auStack_124);
        FUN_0c130ab8(auStack_120,pcVar1,0x100);
        iVar6 = FUN_0c2ccd1c(uStack_128,auStack_120,pcVar1);
      } while (iVar6 == 0);
    }
    else {
LAB_0c632056:
      do {
        iVar6 = FUN_0c2cd118(param_3,auStack_124);
        if (iVar6 == 0) {
LAB_0c6320fa:
          iVar6 = applayout(uStack_128);
          if (iVar6 != 0) {
            uVar5 = FUN_0c12bc8c(2);
            puVar2 = (undefined4 *)FUN_0c1245bc();
            uVar3 = FUN_0c1306fc(*puVar2);
            FUN_0c12b9ac(uVar5,0x2cc08dc4,uVar3);
            FUN_0c2cc7c4(uStack_128);
            return 0xffffffff;
          }
          iVar6 = FUN_0c2cc7c4(uStack_128);
          if (iVar6 != 0) {
            uVar5 = FUN_0c12bc8c(2);
            puVar2 = (undefined4 *)FUN_0c1245bc();
            uVar3 = FUN_0c1306fc(*puVar2);
            FUN_0c12b9ac(uVar5,0x2cc08ddc,uVar3);
            return 0xffffffff;
          }
          return 0;
        }
        pcVar1 = (char *)FUN_0c2ccff8(auStack_124);
        if (*pcVar1 == '/') {
          FUN_0c130ab8(auStack_120,pcVar1,0x100);
          iVar6 = FUN_0c2ccd1c(uStack_128,auStack_120,pcVar1);
          if (iVar6 != 0) break;
          goto LAB_0c632056;
        }
        FUN_0c12a8bc(auStack_120,0x100,0x2cb5c644,param_2,pcVar1);
        iVar6 = FUN_0c2ccd1c(uStack_128,auStack_120,pcVar1);
      } while (iVar6 == 0);
    }
    uVar5 = FUN_0c12bc8c(2);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c12b9ac(uVar5,0x2cc08da0,auStack_120,pcVar1,uVar3);
    FUN_0c2cc7c4(uStack_128);
  }
  return 0xffffffff;
}


