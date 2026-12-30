// FUN_0c4cc110 @ 0xc4cc110  (thumb)

undefined4 FUN_0c4cc110(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if (param_4 < 0x14) {
      uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
      if (2 < uVar5) {
        draw_alipay_select_list(0x2c7b1cd8,param_4);
        return 0xffffffff;
      }
    }
    else {
      puVar4 = (undefined4 *)hula_hoop(0xd8);
      if (puVar4 != (undefined4 *)0x0) {
        iVar3 = *(int *)(iRam200aef44 + 4);
        iVar7 = iRam200aef44;
        while (iVar1 = iVar3, iVar7 != 0x200aef40) {
          if (*(ushort *)(*(int *)(iVar7 + 0xc) + 6) == param_1) goto LAB_0c4cc14a;
          iVar3 = *(int *)(iVar1 + 4);
          iVar7 = iVar1;
        }
        puVar6 = (undefined4 *)hula_hoop(0x10);
        if (puVar6 == (undefined4 *)0x0) {
LAB_0c4cc14a:
          FUN_0c0e0aa0(puVar4);
          uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
          if (2 < uVar5) {
            draw_alipay_select_list(0x2c7b1d00,param_1);
            return 0xffffffff;
          }
        }
        else {
          *(short *)(puVar6 + 2) = (short)param_1;
          func_0x0c4349c0(puVar4,0,0xd8);
          puVar2 = puRam200aef40;
          puVar6[3] = puVar4;
          *(short *)((int)puVar4 + 6) = (short)param_1;
          *puVar6 = puVar2;
          puVar6[1] = 0x200aef40;
          *(undefined4 **)((int)puRam200aef40 + 4) = puVar6;
          puRam200aef40 = puVar6;
          iVar7 = hula_hoop(8);
          puVar4[10] = iVar7;
          if (iVar7 != 0) {
            *(int *)iVar7 = iVar7;
            *(int *)(iVar7 + 4) = iVar7;
            iVar7 = hula_hoop(8);
            puVar4[9] = iVar7;
            if (iVar7 != 0) {
              *(int *)iVar7 = iVar7;
              *(int *)(iVar7 + 4) = iVar7;
              *(undefined4 *)((int)puVar4 + 0x4a) = 0x108000;
              uVar8 = refresh_pay_nfc_page_for_language();
              puVar4[2] = param_2;
              puVar4[3] = param_3;
              *(short *)(puVar4 + 0x12) = (short)param_4;
              *puVar4 = uVar8;
              return 0;
            }
            FUN_0c0e0aa0(puVar4[10]);
          }
          FUN_0c0e0aa0(puVar4);
        }
      }
    }
  }
  return 0xffffffff;
}


