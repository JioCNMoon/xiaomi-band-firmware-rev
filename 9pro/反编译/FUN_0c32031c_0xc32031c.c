// FUN_0c32031c @ 0xc32031c  (thumb)

void FUN_0c32031c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  
  if ((piRam200d4eac != (int *)0x0) && (iVar6 = *piRam200d4eac, *(int *)(iVar6 + 0x70) != 0)) {
    pbVar4 = (byte *)0x0;
    uVar7 = 0;
    pbVar5 = (byte *)(param_3 + 2);
    pbVar2 = pbVar5 + (byte)param_3[1];
    while (*param_3 != '\0') {
      if (pbVar2 < pbVar5 + 0x18) break;
      uVar3 = (uint)pbVar5[0x17];
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      uVar3 = uVar3 + 0x18;
      if (pbVar4 == (byte *)0x0) {
LAB_0c320384:
        pbVar4 = (byte *)FUN_0c071170(uVar3);
      }
      else if (uVar7 < uVar3) {
        FUN_0c070790(pbVar4);
        uVar7 = uVar3;
        goto LAB_0c320384;
      }
      func_0x0c4349c0(pbVar4,0,uVar3);
      *pbVar4 = *pbVar5 & 0x1f;
      pbVar4[1] = (byte)(((uint)*pbVar5 << 0x19) >> 0x1e);
      pbVar4[2] = pbVar5[2];
      func_0x0c4349f0(pbVar4 + 3,pbVar5 + 3,6);
      pbVar4[9] = pbVar5[9];
      pbVar4[10] = pbVar5[10];
      pbVar4[0xb] = pbVar5[0xb];
      pbVar4[0xc] = pbVar5[0xc];
      pbVar4[0xd] = pbVar5[0xd];
      *(undefined2 *)(pbVar4 + 0xe) = *(undefined2 *)(pbVar5 + 0xe);
      pbVar4[0x10] = pbVar5[0x10];
      func_0x0c4349f0(pbVar4 + 0x11,pbVar5 + 0x11,6);
      bVar1 = pbVar5[0x17];
      pbVar4[0x17] = bVar1;
      if (bVar1 != 0) {
        func_0x0c4349f0(pbVar4 + 0x18,pbVar5 + 0x18);
      }
      (**(code **)(iVar6 + 0x70))(0,0x16,pbVar4,uVar3);
      pbVar5 = pbVar5 + pbVar4[0x17] + 0x18;
      *param_3 = *param_3 + -1;
    }
    FUN_0c070790(pbVar4);
  }
  FUN_0c070790(param_3);
  return;
}


