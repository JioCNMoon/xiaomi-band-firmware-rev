// stuzwAHteLUPaEpv @ 0xc049968  (thumb)

int stuzwAHteLUPaEpv(int param_1,int param_2,char *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined1 uVar14;
  bool bVar15;
  uint uStack_3c;
  undefined1 auStack_38 [20];
  
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar11 = *(int *)(param_1 + 0x14);
  if (param_2 == 0x728) {
    if (((iVar11 == 0) && (param_3 != (char *)0x0)) && ((*(uint *)(param_3 + 0x14) & 0x7f) - 1 < 2))
    {
      iVar11 = func_0x0c069dfc(iVar7);
      if (iVar11 < 0) {
        return iVar11;
      }
      uVar4 = (uint)*(byte *)(iVar7 + 0x10);
      if (uVar4 != 0) {
        if ((int)(uVar4 << 0x1f) < 0) {
          uStack_3c = 0;
        }
        else {
          uStack_3c = ((int)(uVar4 << 0x1e) >> 0x1f) + 2;
        }
        pcVar12 = (char *)0x0;
        if (*param_3 != '\0') {
          pcVar12 = param_3;
        }
        iVar11 = uStack_3c * 0x108;
        uVar4 = *(uint *)(param_3 + 0x14);
        iVar6 = iVar11 + 0x200b3c98;
        func_0x0c4349c0(iVar6,0);
        *(undefined **)(iVar11 + 0x200b3d8c) = &UNK_0c0c323d;
        *(undefined **)(iVar11 + 0x200b3d90) = &UNK_0c0c325d;
        *(undefined **)(iVar11 + 0x200b3d94) = &UNK_0c0c31c5;
        *(int *)(iVar11 + 0x200b3d98) = iVar6;
        func_0x0c064c94(iVar11 + 0x200b3cc4);
        func_0x0c45ba94(iVar11 + 0x200b3cd4,0);
        uVar14 = 0x2f;
        func_0x0c45ba94(iVar11 + 0x200b3ce0,0);
        if (pcVar12 != (char *)0x0) {
          uVar14 = 0x45;
          func_0x0c0669c8(iVar11 + 0x200b3d04,pcVar12,0x10);
        }
        puVar8 = (undefined1 *)0x2c5db3fc;
        bVar15 = (uVar4 & 0x7f) != 1;
        if (bVar15) {
          puVar8 = (undefined1 *)0x2c5db3f6;
        }
        else {
          uVar14 = 3;
        }
        if (bVar15) {
          uVar14 = 0;
          uVar1 = 0xe;
          uVar4 = 0x3000;
        }
        else {
          uVar1 = 0;
          uVar4 = 0x10c0;
        }
        if (*(char *)(uStack_3c * 0x108 + 0x200b3d19) == '\0') {
          *(undefined1 *)(uStack_3c * 0x108 + 0x200b3d19) = uVar1;
        }
        if (*(short *)(uStack_3c * 0x108 + 0x200b3d1c) == 0) {
          *(undefined2 *)(uStack_3c * 0x108 + 0x200b3d1c) = 0x5ee;
        }
        iVar13 = uStack_3c * 0x108;
        *(undefined1 *)(iVar13 + 0x200b3d18) = uVar14;
        *(uint *)(iVar13 + 0x200b3d14) = *(uint *)(iVar13 + 0x200b3d14) | uVar4;
        *(undefined4 *)(iVar13 + 0x200b3d80) = 0;
        *(undefined4 *)(iVar13 + 0x200b3d84) = 0;
        *(undefined4 *)(iVar13 + 0x200b3d88) = 0;
        func_0x0c46a920();
        uVar4 = uRam200b3994 | uRam200b3998;
        if ((uRam200b3994 | uRam200b3998) == 0xffffffff) {
          uRam200b3994 = 0;
          uVar4 = uRam200b3998;
        }
        uVar5 = 0;
        while( true ) {
          uVar3 = 1 << (uVar5 & 0xff);
          uVar5 = uVar5 + 1;
          if ((uVar3 & uVar4) == 0) break;
          if (uVar5 == 0x20) {
            func_0x0c2f76e4();
            func_0x0c069d9c(iVar11 + 0x200b3cc4);
            FUN_0c03bfe0(iVar11 + 0x200b3cd4);
            FUN_0c03bfe0(iVar11 + 0x200b3ce0);
            func_0x0c069e8c(iVar7);
            return -0x1c;
          }
        }
        uRam200b3998 = uVar3 | uRam200b3998;
        iVar13 = uStack_3c * 0x108;
        *(char *)(iVar13 + 0x200b3d1a) = (char)uVar5;
        if (*(char *)(iVar13 + 0x200b3d04) != '\0') {
          *(undefined1 *)(iVar13 + 0x200b3d13) = 0;
          func_0x0c0669c8(auStack_38,iVar11 + 0x200b3d04,0x10);
          puVar8 = auStack_38;
        }
        uVar4 = func_0x0c434888(puVar8);
        if (2 < uVar4) {
          iVar13 = 0;
          for (piVar10 = (int *)iRam200b39d8; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            iVar2 = func_0x0c066608(piVar10 + 1,puVar8);
            if (iVar2 == 0) {
              iVar13 = iVar13 + 1;
            }
          }
          func_0x0c068350(iVar11 + 0x200b3d04,0x10,puVar8,iVar13);
          piVar10 = (int *)0x200b39d8;
          for (piVar9 = (int *)iRam200b39d8; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            piVar10 = piVar9;
          }
          *piVar10 = iVar11 + 0x200b3d00;
          *(undefined4 *)(uStack_3c * 0x108 + 0x200b3d00) = 0;
          func_0x0c2f76e4();
          dots_sample(1,0x200b3ea8,&UNK_0c0c316d,iVar11 + 0x200b3d00,100000,0);
          *(int *)(param_1 + 0x14) = iVar6;
          *(byte *)(iVar7 + 0x10) = *(byte *)(iVar7 + 0x10) & ~(byte)(1 << (uStack_3c & 0xff));
          func_0x0c0669c8(param_3,*(int *)(param_1 + 0x14) + 0x6c,0x10);
          func_0x0c069e8c(iVar7);
          return 0;
        }
        func_0x0c064b8a(0x2c5db402,0x87,0);
      }
      func_0x0c069e8c(iVar7);
      return -0xc;
    }
  }
  else {
    if (param_2 != 0x735) {
      return -0x19;
    }
    if ((iVar11 != 0) && (param_3 != (char *)0x0)) {
      func_0x0c0669c8(param_3,iVar11 + 0x6c,0x10);
      return 0;
    }
  }
  return -0x16;
}


