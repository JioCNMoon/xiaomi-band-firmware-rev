//  @ 0xc312c1c  (thumb)

void FUN_0c312c1c(int param_1,int param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  
  if (param_1 != 0) {
    piVar8 = (int *)*piRam200d4e84;
    iVar9 = *piVar8;
    if (iVar9 != 0) {
      iVar1 = FUN_0c31058c(iVar9,param_3[6]);
      if (iVar1 != 0) {
        iVar6 = *(int *)(iVar1 + 4);
        if (param_2 == 1) {
          uVar5 = param_3[1];
          uVar7 = (uint)uVar5;
          iVar2 = unsubscribeAccelerometer(piVar8[8],param_3);
          if (iVar2 != 0) {
            uVar5 = *(ushort *)(iVar2 + 2) | uVar5;
          }
          if ((char)param_3[2] == '\x01') {
            uVar5 = uVar5 & 0xfff9;
          }
          else if (((char)param_3[2] == '\x02') && (*param_3 == 1)) {
            uVar5 = 0;
          }
          else {
            uVar4 = *(uint *)(iVar9 + 0x8c);
            if (-1 < (int)(uVar7 << 0x1a)) {
              uVar5 = uVar5 & 0xfffd;
            }
            if ((~uVar4 & 0x406000) == 0) {
              uVar5 = uVar5 | 0x1d;
            }
            else {
              if ((uVar4 & 0x6000) != 0x6000) {
                uVar5 = uVar5 & 0xffef;
              }
              if ((((int)((uint)*(byte *)(iVar6 + 0x58) << 0x1c) < 0) || (iVar2 != 0)) &&
                 ((int)(uVar4 << 0x12) < 0)) {
                uVar5 = uVar5 | 5;
              }
            }
          }
          param_3[1] = uVar5;
          FUN_0c30e788(iVar6 + 0x1c,param_3);
          if ((int)((uint)*(ushort *)(iVar6 + 0x24) << 0x1f) < 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
          FUN_0c30e764(param_3,uVar3);
          if (*(short **)(iVar6 + 0x1c) != param_3) {
            return;
          }
          FUN_0c312b18(iVar1);
          return;
        }
        iVar2 = *(int *)(iVar6 + 0x1c);
        iVar9 = unsubscribeAccelerometer(iVar2,param_3);
        if (iVar9 != 0) {
          if (iVar2 == iVar9) {
            FUN_0c30e8ce();
            if (*(short *)(iVar6 + 0x24) < 0) {
              *(ushort *)(iVar6 + 0x24) =
                   (ushort)(((uint)*(ushort *)(iVar6 + 0x24) << 0x11) >> 0x11);
              FUN_0c30fed2(iVar1,iVar9,0x72);
            }
            FUN_0c312b18(iVar1);
          }
          else {
            func_0x0c46a6f2(iVar6 + 0x1c,iVar9);
          }
          func_0x0c070790(iVar9 + -8);
        }
        param_3[4] = 0;
        param_3[5] = 0;
      }
      goto LAB_0c312d38;
    }
  }
  if (param_3 == (short *)0x0) {
    return;
  }
LAB_0c312d38:
  if (*(code **)(param_3 + 4) == (code *)0x0) {
    func_0x0c070790(param_3 + -4);
  }
  else {
    (**(code **)(param_3 + 4))(param_3,0x12);
  }
  return;
}


