// hal_lcdc_lcolor @ 0xc3d1901  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_lcdc_lcolor(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [3];
  
  bVar1 = false;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  uVar2 = func_0x0c3a09f4();
  uVar9 = func_0x0c3a09a0(param_1);
  puVar3 = (undefined4 *)uVar9;
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c3cee8c(3,_DAT_0c3d1b34,_DAT_0c3d1b0c,0x790);
    uVar7 = 200;
    uVar8 = _DAT_0c3d1b38;
  }
  else {
    puVar6 = (undefined4 *)*in_stack_00000000;
    if (puVar6 == (undefined4 *)0x0) {
      func_0x0c3cee8c(3,_DAT_0c3d1b24,_DAT_0c3d1b0c,0x798);
      uVar7 = 0xca;
      uVar8 = _DAT_0c3d1b28;
    }
    else {
      uVar7 = *puVar6;
      uVar8 = puVar6[1];
      uVar9 = func_0x0c3a0100(uVar2,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar8);
      if (((int)uVar9 - 5U & 0xff) < 2) {
        iVar4 = func_0x0c3a01e0(uVar2,aiStack_30,uVar7,uVar8);
        if (iVar4 != 0) goto LAB_0c3d19e6;
      }
      else if ((int)uVar9 == 3) {
        iVar4 = func_0x0c3a01d0(uVar2,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar8);
        aiStack_30[0] = func_0x0c5975d8();
        bVar1 = true;
LAB_0c3d19e6:
        if (aiStack_30[0] != 0) {
          if (puVar3[3] != 0) {
            func_0x0ca57f88();
          }
          iVar5 = func_0x0ca57fd4(puVar3[4]);
          puVar3[3] = iVar5;
          if (iVar5 != 0) {
            if (puVar3[1] != 0) {
              func_0x0ca57f88();
            }
            uVar7 = puVar3[2];
            iVar5 = func_0x0ca57fd4(uVar7);
            puVar3[1] = iVar5;
            if (iVar5 != 0) {
              if (bVar1) {
                iVar4 = func_0x0c3c1b18(*puVar3,iVar4,aiStack_30[0],iVar5,uVar7,puVar3[3],puVar3[4],
                                        aiStack_30 + 1);
                if (iVar4 == 0) goto LAB_0c3d1a3e;
                func_0x0c3cee8c(3,_DAT_0c3d1b48,_DAT_0c3d1b0c,0x7b3);
                uVar7 = 200;
                uVar8 = _DAT_0c3d1b4c;
              }
              else {
                iVar4 = func_0x0c3c1b6c(*puVar3,iVar4,aiStack_30[0],iVar5,puVar3 + 2,puVar3[3],
                                        puVar3[4],aiStack_30 + 1);
                if (iVar4 == 0) {
LAB_0c3d1a3e:
                  if (in_stack_00000000[1] != 0) {
                    iVar4 = func_0x0c3a0bd0(param_1,in_stack_00000000[1],_DAT_0c3d1b20);
                    if (iVar4 == 0) {
                      func_0x0c3cee8c(3,_DAT_0c3d1b3c,_DAT_0c3d1b0c,0x7c8);
                    }
                    goto LAB_0c3d1966;
                  }
                  uVar7 = 0;
                  uVar8 = _DAT_0c3d1b20;
                }
                else {
                  func_0x0c3cee8c(3,_DAT_0c3d1b2c,_DAT_0c3d1b0c,0x7be);
                  uVar7 = 200;
                  uVar8 = _DAT_0c3d1b30;
                }
              }
              goto LAB_0c3d1962;
            }
            func_0x0ca57f88(puVar3[3]);
            puVar3[3] = 0;
          }
          func_0x0c3cee8c(3,_DAT_0c3d1b40,_DAT_0c3d1b0c,0x7a7);
          uVar7 = 200;
          uVar8 = _DAT_0c3d1b44;
          goto LAB_0c3d1962;
        }
      }
      uVar7 = 0xca;
      func_0x0c3cee8c(3,_DAT_0c3d1b10,_DAT_0c3d1b0c,0x7a0);
      uVar8 = _DAT_0c3d1b14;
    }
  }
LAB_0c3d1962:
  if (in_stack_00000000[2] != 0) {
    func_0x0c3a0150(&uStack_38,uVar2,uVar8);
    iVar4 = func_0x0c3a0bd0(param_1,in_stack_00000000[2],uStack_38,uStack_34,uVar7);
    if (iVar4 == 0) {
      func_0x0c3cee8c(3,_DAT_0c3d1b1c,_DAT_0c3d1b0c,0x7ca);
    }
  }
LAB_0c3d1966:
  if ((in_stack_00000000[3] != 0) && (iVar4 = func_0x0c3a0bd0(param_1), iVar4 == 0)) {
    func_0x0c3cee8c(3,_DAT_0c3d1b18,_DAT_0c3d1b0c,0x7ce);
  }
  func_0x0c3a0c34(param_1,in_stack_00000000[1]);
  func_0x0c3a0c34(param_1,in_stack_00000000[2]);
  func_0x0c3a0c34(param_1,in_stack_00000000[3]);
  return;
}


