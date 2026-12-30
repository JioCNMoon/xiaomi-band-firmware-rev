// FUN_0c7343b4 @ 0xc7343b4  (thumb)

void FUN_0c7343b4(int *param_1,ushort *param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  
  iVar7 = clear_realtime_tw_hidden();
  if (iRam200e1c0c << 0x1e < 0) {
    iVar8 = func_0x0c4c85b0();
    bVar1 = (byte)param_2[4];
    if (bVar1 == 3) {
      uVar9 = 0x53;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 1) {
        uVar9 = 0x4c;
      }
      else if (bVar1 == 2) {
        uVar9 = 0x52;
      }
      else {
        uVar9 = 0x3f;
      }
    }
    else if (bVar1 == 0xff) {
      uVar9 = 0x2a;
    }
    else {
      uVar9 = 0x3f;
    }
    FUN_0c12a83c(iVar8 + iVar7,0x2cc2d5a4,*(undefined4 *)(param_2 + 2),uVar9,(uint)*param_2 - (uint)param_2[1]
      );
    if ((param_3 & 1) != 0) {
      iVar8 = func_0x0c4c85b0(iVar7);
      uVar3 = uRam2cc2d5c0;
      uVar2 = uRam2cc2d5bc;
      uVar9 = uRam2cc2d5b8;
      iVar10 = iVar7 + iVar8;
      *(undefined4 *)(iVar7 + iVar8) = uRam2cc2d5b4;
      *(undefined4 *)(iVar10 + 4) = uVar9;
      *(undefined4 *)(iVar10 + 8) = uVar2;
      *(undefined4 *)(iVar10 + 0xc) = uVar3;
    }
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2d5dc;
    uVar3 = uRam2cc2d5d8;
    uVar2 = uRam2cc2d5cc;
    uVar9 = uRam2cc2d5c8;
    iVar10 = iVar7 + iVar8;
    if ((param_3 & 2) == 0) {
      *(undefined4 *)(iVar7 + iVar8) = uRam2cc2d5d4;
      uVar6 = uRam2cc2d5e0;
      *(undefined4 *)(iVar10 + 4) = uVar3;
      *(undefined4 *)(iVar10 + 8) = uVar5;
      *(undefined1 *)(iVar10 + 0xc) = uVar6;
    }
    else {
      *(undefined4 *)(iVar7 + iVar8) = uRam2cc2d5c4;
      uVar4 = uRam2cc2d5d0;
      *(undefined4 *)(iVar10 + 4) = uVar9;
      *(undefined4 *)(iVar10 + 8) = uVar2;
      *(undefined2 *)(iVar10 + 0xc) = uVar4;
    }
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar9 = FUN_0c72abc8(param_1);
    FUN_0c12a83c(iVar8 + iVar7,0x2cc2d5e4,uVar9);
    if (*param_1 != 0) {
      iVar8 = func_0x0c4c85b0(iVar7);
      *(undefined2 *)(iVar7 + iVar8) = uRam2cb2d600;
      puVar12 = (undefined4 *)*param_1;
      if (puVar12 != (undefined4 *)0x0) {
        iVar8 = 3;
        do {
          iVar10 = func_0x0c4c85b0(iVar7);
          puVar11 = (ushort *)*puVar12;
          bVar1 = (byte)puVar11[4];
          if (bVar1 == 3) {
            uVar9 = 0x53;
          }
          else if (bVar1 < 4) {
            if (bVar1 == 1) {
              uVar9 = 0x4c;
            }
            else if (bVar1 == 2) {
              uVar9 = 0x52;
            }
            else {
              uVar9 = 0x3f;
            }
          }
          else if (bVar1 == 0xff) {
            uVar9 = 0x2a;
          }
          else {
            uVar9 = 0x3f;
          }
          FUN_0c12a83c(iVar10 + iVar7,0x2cc2d5f0,*(undefined4 *)(puVar11 + 2),uVar9,
             (uint)*puVar11 - (uint)puVar11[1]);
          iVar8 = iVar8 + -1;
          if (iVar8 == 0) {
            iVar8 = func_0x0c4c85b0(iVar7);
            *(undefined4 *)(iVar7 + iVar8) = uRam2cb6519c;
            goto LAB_0c7344ac;
          }
          puVar12 = (undefined4 *)puVar12[-2];
        } while (puVar12 != (undefined4 *)0x0);
      }
      iVar8 = func_0x0c4c85b0(iVar7);
      *(undefined1 *)(iVar8 + iVar7 + -1) = 0;
LAB_0c7344ac:
      iVar8 = func_0x0c4c85b0(iVar7);
      *(undefined2 *)(iVar7 + iVar8) = uRam2cb484ac;
    }
    FUN_0c72a930(0x2cb5acfc,0x2cc2d5fc,iVar7);
  }
  return;
}


