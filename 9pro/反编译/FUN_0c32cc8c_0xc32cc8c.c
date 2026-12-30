// FUN_0c32cc8c @ 0xc32cc8c  (thumb)

void FUN_0c32cc8c(ushort param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *unaff_r4;
  int unaff_r5;
  byte *pbVar7;
  int unaff_r7;
  int unaff_r8;
  uint in_r12;
  
  do {
    if (param_2 - param_4 < (int)(uint)param_1) {
      return;
    }
    uVar5 = 0;
    pbVar6 = unaff_r4 + param_1 + 0x17;
    pbVar7 = (byte *)(unaff_r5 + 6);
    do {
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      if (*pbVar6 != *pbVar7) break;
      uVar5 = uVar5 + 1 & 0xffff;
      if (in_r12 == uVar5) {
        func_0x0c4349f0();
        *(byte *)(unaff_r7 + 6) = unaff_r4[2];
        *(undefined1 *)(unaff_r7 + 7) = 1;
        iVar3 = FUN_0c329990();
        if (iVar3 == 0) {
          iVar3 = FUN_0c324778();
          if (iVar3 == 0) {
            return;
          }
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x100;
        }
        if (*(int *)(unaff_r8 + 0x50) == 0) {
          return;
        }
        iVar4 = FUN_0c071170(unaff_r4[0x17] + 0xc);
        func_0x0c4349f0(iVar4,iVar3);
        uVar2 = FUN_0c324454(*(undefined1 *)(iVar3 + 7),1);
        *(undefined1 *)(iVar4 + 6) = uVar2;
        *(undefined1 *)(iVar4 + 8) = *(undefined1 *)(iVar3 + 6);
        *(byte *)(iVar4 + 7) = unaff_r4[0xd];
        uVar5 = *unaff_r4 - 0x12 & 0xff;
        if (uVar5 < 10) {
          uVar2 = *(undefined1 *)(uVar5 + 0x2c6f80d8);
        }
        else {
          uVar2 = 3;
        }
        *(undefined1 *)(iVar4 + 9) = uVar2;
        bVar1 = unaff_r4[0x17];
        *(byte *)(iVar4 + 10) = bVar1;
        if (bVar1 != 0) {
          func_0x0c4349f0(iVar4 + 0xb,unaff_r4 + 0x18);
        }
        (**(code **)(unaff_r8 + 0x50))(iVar4);
        FUN_0c070790(iVar4);
        return;
      }
    } while (uVar5 <= in_r12 && in_r12 != uVar5);
    param_1 = param_1 + 1;
  } while( true );
}


