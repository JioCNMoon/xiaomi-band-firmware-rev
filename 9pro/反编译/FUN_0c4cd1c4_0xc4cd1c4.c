// FUN_0c4cd1c4 @ 0xc4cd1c4  (thumb)

void FUN_0c4cd1c4(int param_1,short *param_2)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  
  if (param_1 == 1) {
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar4) {
      draw_alipay_select_list(0x2c7b27c8,*param_2);
    }
    FUN_0c4ca3a0(*param_2,0);
    for (piVar5 = piRam200aef68; piVar5 != (int *)0x200aef64; piVar5 = (int *)piVar5[1]) {
      if (*(short *)((int)piVar5 + 0xe) == *param_2) {
        FUN_0c4d5b6c(piVar5,param_2 + 1,0);
        FUN_0c4c8f08(piVar5);
        FUN_0c4c6a4c(piVar5);
        FUN_0c4cefc0(piVar5);
        FUN_0c4cdc0c(piVar5);
        FUN_0c4cdd9c(piVar5);
        parse_timeout_handler(piVar5);
        FUN_0c4d479c(piVar5);
        FUN_0c4d6830(piVar5);
        FUN_0c4d96a0(piVar5);
        FUN_0c4d5e80(piVar5);
        FUN_0c4cca34(piVar5);
        iVar6 = *piVar5;
        *(int *)piVar5[1] = iVar6;
        *(int *)(iVar6 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
        FUN_0c070790(piVar5);
        return;
      }
    }
  }
  else {
    if (param_1 == 2) {
      uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
      if (3 < uVar4) {
        draw_alipay_select_list
                  (0x2c7b27f0,((uint)(ushort)param_2[2] * 0x4e2) / 1000,
                   ((uint)(ushort)param_2[3] * 0x4e2) / 1000,(uint)(ushort)param_2[2] * 0x46);
      }
      ancs_parse_timer_stop(*param_2,(char)param_2[1],param_2[3],param_2[4],param_2[5]);
      return;
    }
    if (param_1 == 0) {
      uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
      if (4 < uVar4) {
        draw_alipay_select_list(0x2c7b2728);
      }
      uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
      if (4 < uVar4) {
        nfc_bridge_app_msgq_init(0x2c7b274c,param_2 + 1,6);
      }
      uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
      if (4 < uVar4) {
        draw_alipay_select_list
                  (0x2c7b276c,((uint)(ushort)param_2[6] * 0x4e2) / 1000,
                   ((uint)(ushort)param_2[7] * 0x4e2) / 1000,(uint)(ushort)param_2[6] * 0x46);
      }
      uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
      if (2 < uVar4) {
        draw_alipay_select_list(0x2c7b27a4,*param_2);
      }
      sVar2 = *param_2;
      for (piVar5 = piRam200aef68; piVar5 != (int *)0x200aef64; piVar5 = (int *)piVar5[1]) {
        if (*(short *)((int)piVar5 + 0xe) == sVar2) goto LAB_0c4cd2b4;
      }
      piVar5 = (int *)FUN_0c0e0aaa(1,0x818);
      piVar1 = piRam200aef64;
      if (piVar5 != (int *)0x0) {
        *(short *)((int)piVar5 + 0xe) = sVar2;
        *piVar5 = (int)piVar1;
        piVar5[1] = 0x200aef64;
        piVar1 = piRam200aef64 + 1;
        piRam200aef64 = piVar5;
        *piVar1 = (int)piVar5;
LAB_0c4cd2b4:
        psVar7 = param_2 + 1;
        func_0x0c4349f0(piVar5 + 2,psVar7,6);
        *(short *)(piVar5 + 4) = param_2[5];
        FUN_0c4cc9c0(piVar5);
        FUN_0c4cee58(piVar5);
        FUN_0c4c69e8(piVar5);
        FUN_0c4cdbf8(piVar5);
        FUN_0c4cdd88(piVar5);
        FUN_0c4c8e74(piVar5);
        FUN_0c4cf9e8(piVar5);
        FUN_0c4d475c(piVar5);
        FUN_0c4d67fc(piVar5);
        FUN_0c4d9668(piVar5);
        FUN_0c4d5dec(piVar5);
        if ((char)param_2[4] == '\0') {
          if (((*(char *)((int)piVar5 + 0x7db) == '\0') ||
              (iVar6 = FUN_0c06674e((int)piVar5 + 0x7d5,psVar7,6), iVar6 != 0)) ||
             (pcRam200ee938 == (code *)0x0)) {
            cVar3 = *(char *)((int)piVar5 + 0x7f3);
          }
          else {
            (*pcRam200ee938)((short)piVar5[0x203],&stack0xffffffec);
            cVar3 = *(char *)((int)piVar5 + 0x7f3);
          }
          if (((cVar3 != '\0') && (iVar6 = FUN_0c06674e((int)piVar5 + 0x7ed,psVar7,6), iVar6 == 0))
             && (pcRam200ee938 != (code *)0x0)) {
            (*pcRam200ee938)((short)piVar5[0x203],&stack0xffffffec);
            return;
          }
          return;
        }
      }
    }
  }
  return;
}


