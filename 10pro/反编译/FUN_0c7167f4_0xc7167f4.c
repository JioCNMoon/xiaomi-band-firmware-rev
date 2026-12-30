// FUN_0c7167f4 @ 0xc7167f4  (thumb)

undefined4 FUN_0c7167f4(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 != 0) {
    if (param_4 < 0x14) {
      uVar4 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar4) {
        FUN_0c6427d0(0x2cc22c00,param_4);
      }
    }
    else {
      puVar3 = (undefined4 *)hidd_receive_report_cb(0xe0);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = *(int *)(iRam200e16bc + 4);
        iVar6 = iRam200e16bc;
        while (iVar1 = iVar2, iVar6 != 0x200e16b8) {
          if (*(ushort *)(*(int *)(iVar6 + 0xc) + 6) == param_1) goto LAB_0c716830;
          iVar2 = *(int *)(iVar1 + 4);
          iVar6 = iVar1;
        }
        piVar5 = (int *)hidd_receive_report_cb(0x10);
        if (piVar5 == (int *)0x0) {
LAB_0c716830:
          FUN_0c5f9cf0(puVar3);
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22c28,param_1);
          }
        }
        else {
          *(short *)(piVar5 + 2) = (short)param_1;
          func_0x0c4c8980(puVar3,0,0xe0);
          piVar5[3] = (int)puVar3;
          *(short *)((int)puVar3 + 6) = (short)param_1;
          *piVar5 = (int)piRam200e16b8;
          piVar5[1] = 0x200e16b8;
          piRam200e16b8[1] = (int)piVar5;
          piRam200e16b8 = piVar5;
          iVar6 = hidd_receive_report_cb(8);
          puVar3[0xb] = iVar6;
          if (iVar6 != 0) {
            *(int *)iVar6 = iVar6;
            *(int *)(iVar6 + 4) = iVar6;
            iVar6 = hidd_receive_report_cb(8);
            puVar3[10] = iVar6;
            if (iVar6 != 0) {
              *(int *)iVar6 = iVar6;
              *(int *)(iVar6 + 4) = iVar6;
              *(undefined4 *)((int)puVar3 + 0x52) = 0x108000;
              uVar7 = FUN_0c642800();
              puVar3[2] = param_2;
              puVar3[3] = param_3;
              *(short *)(puVar3 + 0x14) = (short)param_4;
              *puVar3 = uVar7;
              return 0;
            }
            FUN_0c5f9cf0(puVar3[0xb]);
          }
          FUN_0c5f9cf0(puVar3);
        }
      }
    }
  }
  return 0xffffffff;
}


