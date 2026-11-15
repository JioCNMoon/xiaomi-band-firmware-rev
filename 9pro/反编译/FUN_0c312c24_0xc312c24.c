//  @ 0xc312c24  (thumb)

void FUN_0c312c24(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short *unaff_r4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  if (param_1 != 0) {
    piVar7 = (int *)*piRam200d4e84;
    iVar8 = *piVar7;
    if (iVar8 != 0) {
      iVar1 = FUN_0c31058c(iVar8,*(undefined2 *)(param_3 + 0xc));
      if (iVar1 != 0) {
        iVar5 = *(int *)(iVar1 + 4);
        if (unaff_r6 == 1) {
          uVar4 = unaff_r4[1];
          uVar6 = (uint)uVar4;
          iVar2 = unsubscribeAccelerometer(piVar7[8]);
          if (iVar2 != 0) {
            uVar4 = *(ushort *)(iVar2 + 2) | uVar4;
          }
          if ((char)unaff_r4[2] == '\x01') {
            uVar4 = uVar4 & 0xfff9;
          }
          else if (((char)unaff_r4[2] == '\x02') && (*unaff_r4 == 1)) {
            uVar4 = 0;
          }
          else {
            uVar3 = *(uint *)(iVar8 + 0x8c);
            if (-1 < (int)(uVar6 << 0x1a)) {
              uVar4 = uVar4 & 0xfffd;
            }
            if ((~uVar3 & 0x406000) == 0) {
              uVar4 = uVar4 | 0x1d;
            }
            else {
              if ((uVar3 & 0x6000) != 0x6000) {
                uVar4 = uVar4 & 0xffef;
              }
              if ((((int)((uint)*(byte *)(iVar5 + 0x58) << 0x1c) < 0) || (iVar2 != 0)) &&
                 ((int)(uVar3 << 0x12) < 0)) {
                uVar4 = uVar4 | 5;
              }
            }
          }
          unaff_r4[1] = uVar4;
          FUN_0c30e788(iVar5 + 0x1c);
          FUN_0c30e764();
          if (*(short **)(iVar5 + 0x1c) != unaff_r4) {
            return;
          }
          FUN_0c312b18(iVar1);
          return;
        }
        iVar2 = *(int *)(iVar5 + 0x1c);
        iVar8 = unsubscribeAccelerometer(iVar2);
        if (iVar8 != 0) {
          if (iVar2 == iVar8) {
            FUN_0c30e8ce();
            if (*(short *)(iVar5 + 0x24) < 0) {
              *(ushort *)(iVar5 + 0x24) =
                   (ushort)(((uint)*(ushort *)(iVar5 + 0x24) << 0x11) >> 0x11);
              FUN_0c30fed2(iVar1,iVar8,0x72);
            }
            FUN_0c312b18(iVar1);
          }
          else {
            func_0x0c46a6f2(iVar5 + 0x1c,iVar8);
          }
          func_0x0c070790(iVar8 + -8);
        }
        unaff_r4[4] = 0;
        unaff_r4[5] = 0;
      }
      goto LAB_0c312d38;
    }
  }
  if (unaff_r4 == (short *)0x0) {
    return;
  }
LAB_0c312d38:
  if (*(code **)(unaff_r4 + 4) == (code *)0x0) {
    func_0x0c070790(unaff_r4 + -4);
  }
  else {
    (**(code **)(unaff_r4 + 4))();
  }
  return;
}


