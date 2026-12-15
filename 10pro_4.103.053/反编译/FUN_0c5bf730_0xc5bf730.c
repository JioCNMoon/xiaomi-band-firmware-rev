// FUN_0c5bf730 @ 0xc5bf730  (thumb)

undefined4 FUN_0c5bf730(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_428;
  undefined4 *puVar5;
  undefined1 *puVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*param_2 != param_2[1]) && (iVar1 = FUN_0ca284b8(param_1,0x416,0x1a4), -1 < iVar1)) {
    iVar6 = *param_2;
    uVar3 = param_2[1] - iVar6;
    if (uVar3 == 0) {
      FUN_0ca2661c();
    }
    else {
      uVar11 = 0;
      do {
        uVar10 = uVar3 - uVar11;
        if (0x3ff < uVar10) {
          uVar10 = 0x400;
        }
        if (uVar11 != uVar3) {
          if ((uVar10 - 1 < 6) || ((int)&uStack_428 - (uVar11 + 1 + iVar6) < 3)) {
            puVar8 = (undefined1 *)(iVar6 + uVar11);
            puVar2 = &uStack_428;
            do {
              puVar7 = puVar8 + 1;
              *(undefined1 *)puVar2 = *puVar8;
              puVar8 = puVar7;
              puVar2 = (undefined4 *)((int)puVar2 + 1);
            } while (puVar7 != (undefined1 *)(iVar6 + uVar11) + uVar10);
          }
          else {
            puVar9 = (undefined4 *)(iVar6 + uVar11);
            uVar3 = uVar10 & 0xfffffffc;
            puVar2 = &uStack_428;
            puVar4 = puVar9;
            do {
              puVar5 = puVar4 + 1;
              *puVar2 = *puVar4;
              puVar2 = puVar2 + 1;
              puVar4 = puVar5;
            } while (puVar5 != (undefined4 *)((int)puVar9 + uVar3));
            if (uVar10 != uVar3) {
              *(undefined1 *)(&uStack_428 + (uVar10 >> 2)) = *(undefined1 *)(puVar9 + (uVar10 >> 2))
              ;
              if (uVar3 + 1 < uVar10) {
                *(undefined1 *)((int)&uStack_428 + uVar3 + 1) =
                     *(undefined1 *)((int)puVar9 + uVar3 + 1);
                if (uVar3 + 2 < uVar10) {
                  *(undefined1 *)((int)&uStack_428 + uVar3 + 2) =
                       *(undefined1 *)((int)puVar9 + uVar3 + 2);
                }
              }
            }
          }
        }
        uVar3 = FUN_0ca2a76c(iVar1,&uStack_428,uVar10);
        if (uVar10 != uVar3) {
          FUN_0ca2661c(iVar1);
          FUN_0ca2a488(param_1);
          return 0;
        }
        iVar6 = *param_2;
        uVar11 = uVar11 + uVar10;
        uVar3 = param_2[1] - iVar6;
      } while (uVar11 < uVar3);
      FUN_0ca2661c(iVar1);
    }
    return 1;
  }
  return 0;
}


