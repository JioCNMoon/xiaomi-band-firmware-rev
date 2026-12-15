// sc7061_wdt_enable @ 0xc90246c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int sc7061_wdt_enable(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  undefined1 uStack_160;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((param_1 == 0) || (pcVar6 = *(char **)(param_1 + 0x114), pcVar6 == (char *)0x0)) {
    uStack_30 = 0x2ce05864;
    uStack_2c = 0x3d;
    iVar4 = FUN_0ca4ef40(3,0,0x2ccd760c,0x2cc843f0);
    return iVar4;
  }
  if ((*pcVar6 == '\x02') && (pcVar6[1] == '=')) {
    uStack_28 = (uint)*(ushort *)(pcVar6 + 8);
    if ((*(short *)(pcVar6 + 2) == 4) && (uStack_28 == 0x2a)) {
      iVar4 = *(int *)(pcVar6 + 0x14);
      if ((iVar4 != 0) && (*(short *)(pcVar6 + 0x10) != 0)) {
        uVar5 = 0;
        iVar7 = 0;
        while( true ) {
          uStack_2c = (uint)*(byte *)(iVar4 + uVar5);
          uStack_30 = 0x2ce05878;
          FUN_0ca4ef40(6,0,0x2ccd780c,0x2cc843f0);
          iVar4 = FUN_0c9019c8(*(undefined1 *)(*(int *)(pcVar6 + 0x14) + uVar5),0);
          uVar5 = uVar5 + 1;
          if (iVar4 != 0) {
            iVar7 = iVar4;
          }
          if ((uint)*(ushort *)(pcVar6 + 0x10) <= (uVar5 & 0xffff)) break;
          iVar4 = *(int *)(pcVar6 + 0x14);
        }
        FUN_0c9017cc(0x3d,iVar7);
        FUN_0c902168();
        puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar2 == (undefined4 *)0x0) {
          iVar4 = -1;
        }
        else {
          *puVar2 = 0x76;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar1 = cRam20118b18;
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puRam200eb418;
            puVar3[2] = puVar2;
            *puVar3 = 0x200eb414;
            *puRam200eb418 = puVar3;
            puRam200eb418 = puVar3;
            if (cVar1 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
            }
            FUN_0c27ea2c(0x20118ad4);
            return 0;
          }
          FUN_0ca57f88(puVar2);
          iVar4 = -2;
        }
        return iVar4;
      }
      func_0x0c596e18(&uStack_170,0,0x160);
      uStack_168 = 0x2b;
      uStack_170 = 2;
      uStack_160 = 2;
      uStack_16f = 0x3d;
      uStack_16e = 4;
      iVar4 = FUN_0c8ee6ac(&uStack_170,0);
      if (-1 < iVar4) {
        return iVar4;
      }
      iVar4 = FUN_0ca4ef40(3,0,0x2ccd750c,0x2cc843f0,0x2ce05858,0x3d);
      return iVar4;
    }
    uStack_30 = 0x2ce05864;
    uStack_2c = 0x3d;
    param_1 = FUN_0ca4ef40(3,0,0x2ccd7640,0x2cc843f0);
  }
  return param_1;
}


