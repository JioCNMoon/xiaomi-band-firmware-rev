//  @ 0xc350ef4  (thumb)

undefined4 FUN_0c350ef4(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  undefined8 uVar15;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  int aiStack_44 [2];
  undefined4 *puStack_3c;
  
  if (param_2 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c70770a,0x2c63f466,0x2c707706);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_0c34f874(param_1,0x2c77af05);
    if (iVar3 != 0) {
      iVar3 = transitionTimingFunction(param_1,0x2c77af05);
      if (*(short *)(iVar3 + 0xe) == 3) {
        uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
        FUN_0c350a28(param_1,iVar3,uVar2);
      }
      else {
        func_0x0c06b0e8(4,0x2c70774c,0x2c707740,0x2c70d15d,0x2c77af05);
      }
    }
    iVar3 = FUN_0c34f874(param_1,0x2c7072ac);
    if (iVar3 != 0) {
      iVar3 = transitionTimingFunction(param_1,0x2c7072ac);
      if (*(short *)(iVar3 + 0xe) == 3) {
        FUN_0c350da0(param_1,iVar3,param_2,0);
      }
      else {
        func_0x0c06b0e8(4,0x2c70774c,0x2c70777e,0x2c740088,0x2c7072ac);
      }
    }
    iVar3 = FUN_0c34f874(param_1,0x2c7072b6);
    if (iVar3 != 0) {
      iVar3 = transitionTimingFunction(param_1,0x2c7072b6);
      if (*(short *)(iVar3 + 0xe) == 3) {
        FUN_0c350da0(param_1,iVar3,param_2,1);
      }
      else {
        func_0x0c06b0e8(4,0x2c70774c,0x2c70778d,0x2c6e08fe,0x2c7072b6);
      }
    }
    iVar3 = FUN_0c34f874(param_1,0x2c7072be);
    if (iVar3 != 0) {
      iVar3 = transitionTimingFunction(param_1,0x2c7072be);
      if (*(short *)(iVar3 + 0xe) == 3) {
        FUN_0c350da0(param_1,iVar3,param_2,2);
      }
      else {
        func_0x0c06b0e8(4,0x2c70774c,0x2c70779e,0x2c70779a,0x2c7072be);
      }
    }
    if ((param_3 == 0) && (iVar3 = FUN_0c34f874(param_1,0x2c707310), iVar3 != 0)) {
      iVar3 = transitionTimingFunction(param_1,0x2c707310);
      if (*(short *)(iVar3 + 0xe) == 3) {
        styleList(&iStack_5c,iVar3);
        while (textAlign(aiStack_44,iVar3), iStack_5c != aiStack_44[0]) {
          pcVar11 = *(code **)(*param_2 + 0x24);
          uVar2 = FUN_0c34f43c();
          uVar2 = FUN_0c350568(*(undefined4 *)(param_1 + 0x38),uVar2);
          piVar4 = (int *)(*pcVar11)(param_2,uVar2);
          uVar2 = FUN_0c34f43c(iStack_5c);
          (**(code **)(*piVar4 + 0x38))(piVar4,uVar2);
          if (*(short *)(iStack_5c + 0x1e) == 4) {
            textDecoration(&uStack_58,iStack_5c + 0x10);
            for (iVar9 = thumbColor(uStack_58); iVar7 = totalAngle(uStack_58), iVar9 != iVar7;
                iVar9 = iVar9 + 0x10) {
              iVar7 = FUN_0c34f874(iVar9,0x2c6549c4);
              if ((iVar7 != 0) && (iVar7 = FUN_0c34f874(iVar9,0x2c687b62), iVar7 != 0)) {
                piVar8 = (int *)(**(code **)(*piVar4 + 0x18))(piVar4);
                lv_event_set_cover_res(aiStack_44,iVar9,0x2c6549c4);
                iVar7 = aiStack_44[0] + 0x10;
                uVar2 = (**(code **)(*piVar8 + 0x18))(piVar8);
                func_0x0c427ca4(iVar7,uVar2);
                lv_event_set_cover_res(&iStack_50,iVar9,0x2c687b62);
                if ((int)((uint)*(ushort *)(iStack_50 + 0x1e) << 0x1b) < 0) {
LAB_0c3511c2:
                  pcVar11 = *(code **)(*piVar8 + 0x14);
                  lv_event_set_cover_res(aiStack_44,iVar9,0x2c687b62);
                  fVar14 = (float)transitionDelay(aiStack_44[0] + 0x10);
                  (*pcVar11)(piVar8,(int)(fVar14 * 1000.0));
                }
                else {
                  lv_event_set_cover_res(aiStack_44,iVar9,0x2c687b62);
                  iVar7 = trackColor(aiStack_44[0] + 0x10);
                  if (iVar7 != 0) goto LAB_0c3511c2;
                }
                (**(code **)(*piVar4 + 0x1c))(piVar4,piVar8);
                lv_event_set_cover_res(&iStack_54,iVar9,0x2c7504cb);
                textAlign(aiStack_44,iVar9);
                if ((aiStack_44[0] != iStack_54) && (*(short *)(iStack_54 + 0x1e) == 4)) {
                  iVar12 = iStack_54 + 0x10;
                  iVar7 = textIndent(iVar12);
                  if (iVar7 != 0) {
                    iStack_50 = 0;
                    puStack_4c = (undefined4 *)0x0;
                    puStack_48 = (undefined4 *)0x0;
                    iVar7 = FUN_0c34f4a0(iVar12);
                    if ((int)((uint)*(ushort *)(iVar7 + 0xe) << 0x15) < 0) {
                      pcVar11 = *(code **)(*piVar8 + 0x20);
                      uVar2 = FUN_0c34f43c();
                      uVar2 = scrollTop(*(undefined4 *)(param_1 + 0x38),uVar2);
                      (*pcVar11)(piVar8,uVar2);
                    }
                    for (uVar13 = 1; uVar6 = textIndent(iVar12), uVar13 < uVar6; uVar13 = uVar13 + 1
                        ) {
                      iVar7 = FUN_0c34f4a0(iVar12,uVar13);
                      iVar5 = trackColor();
                      if ((iVar5 != 0) ||
                         (puVar1 = puStack_4c, (int)((uint)*(ushort *)(iVar7 + 0xe) << 0x1b) < 0)) {
                        uVar2 = transitionDelay(iVar7);
                        uVar15 = CONCAT44(puStack_48,iStack_50);
                        if (puStack_4c < puStack_48) {
                          puVar1 = puStack_4c + 1;
                          if (puStack_4c != (undefined4 *)0x0) {
                            *puStack_4c = uVar2;
                          }
                        }
                        else {
                          uVar6 = ((int)puStack_4c - iStack_50 >> 2) + 1;
                          if (0x3fffffff < uVar6) {
                            uVar15 = func_0x0c064b80();
                          }
                          uVar10 = (int)((ulonglong)uVar15 >> 0x20) - (int)uVar15;
                          if (uVar10 < 0x7ffffff9) {
                            uVar10 = ((int)uVar10 >> 2) << 1;
                            if (uVar10 < uVar6) {
                              uVar10 = uVar6;
                            }
                          }
                          else {
                            uVar10 = 0x3fffffff;
                          }
                          func_0x0c187df8(aiStack_44,uVar10);
                          if (puStack_3c != (undefined4 *)0x0) {
                            *puStack_3c = uVar2;
                          }
                          puStack_3c = puStack_3c + 1;
                          func_0x0c187582(&iStack_50,aiStack_44);
                          func_0x0c18755e(aiStack_44);
                          puVar1 = puStack_4c;
                        }
                      }
                      puStack_4c = puVar1;
                    }
                    piVar8 = (int *)(**(code **)(*piVar8 + 0x24))(piVar8);
                    (**(code **)(*piVar8 + 0x10))(piVar8,&iStack_50);
                    func_0x0c187518(&iStack_50);
                  }
                }
              }
            }
          }
          else {
            iStack_5c = iStack_5c + 0x20;
          }
          iStack_5c = iStack_5c + 0x20;
        }
      }
      else {
        func_0x0c06b0e8(4,0x2c70774c,0x2c7077ab,0x2c70a763,0x2c707310);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


