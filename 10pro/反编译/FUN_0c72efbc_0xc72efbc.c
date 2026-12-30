// FUN_0c72efbc @ 0xc72efbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c72efbc(undefined4 param_1,int param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar5 = clear_realtime_tw_hidden();
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar6 = func_0x0c4c85b0();
  uVar9 = *(undefined4 *)(param_2 + 4);
  FUN_0c12a83c(iVar6 + iVar5,0x2cc2bd1c,param_1,param_3,uVar9);
  if (param_3 != 0) {
    iVar6 = 0;
    do {
      iVar7 = func_0x0c4c85b0(iVar5);
      uVar4 = uRam2cc2bd3c;
      uVar3 = uRam2cc2bd34;
      uVar2 = *(ushort *)(param_2 + iVar6 * 8);
      if (uVar2 < 0x100) {
        *(undefined4 *)(iVar5 + iVar7) = uRam2cc2bd30;
        *(undefined1 *)(iVar5 + iVar7 + 4) = uVar3;
        FUN_0c72e164(iVar5,*(undefined2 *)(param_2 + iVar6 * 8));
      }
      else {
        *(undefined4 *)(iVar5 + iVar7) = uRam2cc2bd38;
        *(undefined1 *)(iVar5 + iVar7 + 4) = uVar4;
        if (uVar2 >> 10 == 0x3f) {
          FUN_0c12a83c(iVar7 + 4 + iVar5,0x2cc2bd40,uVar2 & 0x3ff,0x3f,uVar9);
        }
        else {
          uVar10 = 0;
          iVar8 = 0x200e5b24;
          do {
            puVar1 = (ushort *)(iVar8 + 4);
            iVar8 = iVar8 + 0x18;
            if (*puVar1 == uVar2) {
              FUN_0c12a83c(iVar7 + 4 + iVar5,0x2cc86224,*(undefined4 *)(uVar10 * 0x18 + 0x200e5b24),uVar10 * 3
                 ,uVar9);
              break;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uRam200e1c1c);
        }
      }
      iVar7 = func_0x0c4c85b0(iVar5);
      uVar3 = uRam2cb66f86;
      iVar6 = iVar6 + 1;
      *(undefined2 *)(iVar5 + iVar7) = uRam2cb66f84;
      *(undefined1 *)(iVar5 + iVar7 + 2) = uVar3;
    } while (iVar6 != param_3);
  }
  FUN_0c72a930(_FUN_0c72f0d8,0x2cc2bd2c,iVar5);
  return;
}


