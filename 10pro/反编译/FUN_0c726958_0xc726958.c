// FUN_0c726958 @ 0xc726958  (thumb)

undefined4 FUN_0c726958(ushort *param_1,ushort *param_2,int param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  uVar3 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc2b038,0x2cd9f19c,uVar1,*param_1,*param_2);
  }
  uVar2 = *param_1;
  if ((uVar2 <= *param_2) && (uVar2 != 0)) {
    uVar3 = (uint)param_2[6];
    param_2[1] = uVar2;
    iVar4 = hidd_receive_report_cb(uVar3);
    if (iVar4 == 0) {
      iVar4 = FUN_0c714708(0x2cc2a054);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f19c,uVar1,0x1f9);
      }
    }
    else {
      func_0x0c4c8980(iVar4,0,uVar3);
      iVar8 = *(int *)(param_2 + 0x16);
      FUN_0c642828(*(undefined4 *)(iVar8 + 0x2f0));
      if (*(int *)(param_2 + 0x14) != 0) {
        iVar5 = FUN_0c130b48(iVar4,uVar3 * (*param_1 - 1) + *(int *)(param_2 + 0x14),uVar3);
        if (iVar5 == 0) {
          FUN_0c5f9cf0(iVar4);
          uVar6 = FUN_0c714708(0x2cc2a054);
          if (3 < uVar6) {
            FUN_0c6427d0(0x2cc2b06c,0x2cd9f19c,uVar1,(char)param_2[7]);
          }
          if ((char)param_2[7] == '\x05') {
            uVar6 = param_3 - 2U & 0xffff;
            if (uVar3 <= uVar6) {
              uVar6 = uVar3;
            }
            func_0x0c4c8db0(uVar3 * (*param_1 - 1) + *(int *)(param_2 + 0x14),param_1 + 1,uVar6);
            uVar7 = 0;
            param_2[2] = (short)uVar6 + param_2[2];
          }
          else {
            iVar4 = FUN_0c714708(0x2cc2a054);
            if (iVar4 != 0) {
              FUN_0c6427d0(0x2cc2b098,0x2cd9f19c,uVar1,(char)param_2[5],5,(char)param_2[7]);
            }
            uVar7 = 1;
          }
          FUN_0c642850(*(undefined4 *)(iVar8 + 0x2f0));
          return uVar7;
        }
        FUN_0c5f9cf0(iVar4);
        FUN_0c642850(*(undefined4 *)(iVar8 + 0x2f0));
        return 0;
      }
      FUN_0c642850(*(undefined4 *)(iVar8 + 0x2f0));
    }
  }
  return 1;
}


