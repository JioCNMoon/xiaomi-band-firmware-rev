// FUN_0c025ca8 @ 0xc025ca8  (thumb)

uint FUN_0c025ca8(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  
  if (cRam200b25d4 == '\0') {
    iVar3 = param_1;
    uStack_24 = param_2;
    iStack_20 = param_3;
    uStack_1c = param_4;
    uVar2 = FUN_0c0291c4();
    uVar2 = FUN_0c025c78(param_3,param_4,0x2009e690,uVar2 >> 4,iVar3);
    if (uVar2 + 2 < param_4) {
      *(undefined1 *)(param_3 + uVar2) = *(undefined1 *)(param_1 + 0x200b0645);
      *(undefined1 *)(uVar2 + param_3 + 1) = 0x2f;
      uVar2 = uVar2 + 2;
    }
    if (uVar2 + 7 < param_4) {
      iVar3 = FUN_0c0260f0(param_2);
      if (iVar3 == 0) {
        *(undefined1 *)(param_3 + uVar2) = 0x4d;
        pcVar7 = (char *)&uStack_24;
        do {
          pcVar8 = pcVar7 + 1;
          *pcVar7 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
          bVar1 = 9 < param_2;
          param_2 = param_2 / 10;
          pcVar7 = pcVar8;
        } while (bVar1);
        iVar3 = 0;
        do {
          iVar6 = iVar3;
          pcVar8 = pcVar8 + -1;
          *(char *)(param_3 + uVar2 + 1 + iVar6) = *pcVar8;
          iVar3 = iVar6 + 1;
          if (iVar3 == 5) {
            iVar6 = 4;
            break;
          }
        } while (&uStack_24 < pcVar8);
        iVar6 = iVar6 + 2;
        uVar9 = iVar3 + uVar2 + 1;
      }
      else {
        iVar6 = 0;
        pcVar7 = (char *)(param_3 + uVar2);
        do {
          pcVar8 = (char *)(iVar3 + iVar6);
          uVar10 = uVar2 + 1;
          uVar9 = uVar2;
          if (*pcVar8 == '\0') break;
          iVar6 = iVar6 + 1;
          *pcVar7 = *pcVar8;
          pcVar7 = pcVar7 + 1;
          uVar2 = uVar10;
          uVar9 = uVar10;
        } while (iVar6 != 6);
      }
      puVar5 = (undefined1 *)(param_3 + uVar9);
      for (iVar3 = iVar6; iVar3 != 6; iVar3 = iVar3 + 1) {
        *puVar5 = 0x20;
        puVar5 = puVar5 + 1;
      }
      uVar2 = (uVar9 + 7) - iVar6;
      *(undefined1 *)(param_3 + ((uVar9 + 6) - iVar6)) = 0x2f;
    }
    if (uVar2 < param_4) {
      iVar3 = FUN_0c028d00();
      if (iVar3 == 0) {
        uVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar9 = getCurrentExceptionNumber();
          uVar9 = uVar9 & 0x1f;
        }
        if (uVar9 == 0) {
          uVar4 = func_0x0c029324();
          FUN_0c025c78(&uStack_24,10,0x2009e699,uVar4);
        }
        else {
          uVar4 = func_0x0c0294ec();
          iVar3 = FUN_0c025c78(&uStack_24,10,0x2009e695,uVar4);
          if (iVar3 + 1U < 10) {
            *(undefined1 *)((int)&uStack_24 + iVar3) = 0x45;
            *(undefined1 *)((int)&uStack_24 + iVar3 + 1) = 0;
          }
          else {
            uStack_1c = CONCAT31(uStack_1c._1_3_,0x2e);
          }
        }
      }
      else {
        uStack_24 = 0x504320;
      }
      uStack_1c._0_2_ = (ushort)(byte)uStack_1c;
      iVar3 = FUN_0c025c78(param_3 + uVar2,param_4 - uVar2,0x2009e69d,&uStack_24);
      uVar2 = uVar2 + iVar3;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


