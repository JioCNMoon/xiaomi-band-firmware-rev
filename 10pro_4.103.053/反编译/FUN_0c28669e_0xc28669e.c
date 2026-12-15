// FUN_0c28669e @ 0xc28669e  (thumb)

int FUN_0c28669e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;
  uint uStack_298;
  uint uStack_294;
  uint uStack_290;
  uint uStack_28c;
  undefined1 auStack_280 [32];
  int iStack_260;
  int iStack_25c;
  undefined2 uStack_228;
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c288988(param_1,&uStack_290);
  if (iVar1 == 0) {
    FUN_0c288a80(param_1);
    uVar10 = uStack_290 | uStack_28c;
    if (uVar10 != 0) {
      iVar1 = 0;
      uStack_298 = 0;
      uStack_294 = 0;
      uVar9 = uStack_28c;
      do {
        func_0x0c596378(&uStack_228,param_4,uVar9,uVar10);
        iVar2 = func_0x0c5975d8(param_4);
        *(undefined2 *)((int)&uStack_228 + iVar2) = 0x2f;
        iVar3 = func_0x0c5975d8();
        iVar2 = FUN_0c2889c8(param_1,auStack_280,(int)&uStack_228 + iVar2 + 1,0x100 - iVar3,0,0,0,0)
        ;
        if (iVar2 != 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          uVar8 = FUN_0ca4e8c0(*puVar7);
          FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x16e,0x2cbe6948);
          return iVar1;
        }
        if (iStack_260 == 0 && iStack_25c == 0) {
          FUN_0c286634(&uStack_228);
          FUN_0c289210(param_1);
          FUN_0c288ad0(param_1);
        }
        else {
          iVar2 = FUN_0c288f4c(param_1);
          if (iVar2 != 0) {
            puVar7 = (undefined4 *)FUN_0ca40254();
            uVar8 = FUN_0ca4e8c0(*puVar7);
            FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x177,0x2cbe69b8);
            return iVar1;
          }
          func_0x0c596378(auStack_128,&uStack_228);
          puVar4 = (undefined1 *)FUN_0ca4eed4(auStack_128,0x2f);
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = 0;
            FUN_0c286634(auStack_128);
          }
          iVar3 = FUN_0ca284b8(&uStack_228,7,0x1ff);
          iVar2 = iStack_260;
          iVar1 = iVar3;
          if (iVar3 < 1) {
            puVar7 = (undefined4 *)FUN_0ca40254();
            uVar8 = FUN_0ca4e8c0(*puVar7);
            FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x179,0x2cbe69dc);
            if (iVar3 != 0) {
              return iVar3;
            }
LAB_0c2867fa:
            FUN_0ca2661c(iVar3);
            return iVar1;
          }
          iVar13 = iStack_260;
          if (0x7cfff < iStack_260) {
            iVar13 = 0x7d000;
          }
          iVar5 = FUN_0ca57fd4(iVar13);
          iVar11 = 0;
          if (iVar5 == 0) {
            puVar7 = (undefined4 *)FUN_0ca40254();
            uVar8 = FUN_0ca4e8c0(*puVar7);
            FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x17e,0x2cbe69fc);
            goto LAB_0c2867fa;
          }
          do {
            iVar1 = FUN_0c288f7c(param_1,iVar5,iVar13);
            iVar11 = iVar11 + iVar1;
            if (iVar1 < 0) {
              puVar7 = (undefined4 *)FUN_0ca40254();
              uVar6 = FUN_0ca4e8c0(*puVar7);
              uVar8 = 0x182;
              uVar12 = 0x2cbe6a24;
LAB_0c2867ea:
              FUN_0ca4688c(0x2cbe68f8,uVar6,0x2cbe68c4,uVar8,uVar12);
              FUN_0ca57f88(iVar5);
              goto LAB_0c2867fa;
            }
            iVar1 = FUN_0ca2a76c(iVar3,iVar5);
            if (iVar1 < 1) {
              puVar7 = (undefined4 *)FUN_0ca40254();
              uVar6 = FUN_0ca4e8c0(*puVar7);
              uVar12 = 0x2cbe6a68;
              uVar8 = 0x184;
              goto LAB_0c2867ea;
            }
          } while (iVar11 < iVar2);
          FUN_0c289210(param_1);
          FUN_0c288ad0(param_1);
          FUN_0ca2661c(iVar3);
          FUN_0ca57f88(iVar5);
        }
        bVar14 = 0xfffffffe < uStack_294;
        uStack_294 = uStack_294 + 1;
        uStack_298 = uStack_298 + bVar14;
        uVar10 = (uStack_298 - uStack_28c) - (uint)(uStack_290 > uStack_294);
        uVar9 = uStack_290;
      } while (uStack_298 <= uStack_28c &&
               (uint)(uStack_290 <= uStack_294) <= uStack_298 - uStack_28c);
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar8 = FUN_0ca4e8c0(*puVar7);
    FUN_0ca4688c(0x2cbe68f8,uVar8,0x2cbe68c4,0x162,0x2cbe6914);
  }
  return 0;
}


