// FUN_0c1c7a8c @ 0xc1c7a8c  (thumb)

void FUN_0c1c7a8c(int param_1,int param_2,ushort *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  ushort uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  ushort uStack_4e;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  ushort uStack_40;
  byte bStack_3e;
  undefined4 uStack_3c;
  undefined1 uStack_28;
  
  if ((*(int *)(param_2 + 0x1c) != 0) && (2 < *(byte *)(param_2 + 0x28))) {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    iVar1 = FUN_0c1d7a44(auStack_5c,param_3,uVar4);
    if (iVar1 != 0) {
      *(undefined1 **)(param_1 + 0xc) = auStack_5c;
      uVar5 = *(undefined4 *)(param_2 + 0x1c);
      iVar1 = FUN_0c1c1780(uVar5);
      if (iVar1 == 2) {
        FUN_0c1d9f40(&uStack_60,uVar5,*(undefined4 *)(param_2 + 0x20),0,0,0x1fff,0);
        iVar1 = (param_3[2] + 1) - (uint)*param_3;
        uStack_54 = (*param_3 - (short)uStack_60 / 2) +
                    (short)((int)(short)iVar1 - (iVar1 * 0x10000 >> 0x1f) >> 1);
        uStack_50 = uStack_54 + (short)uStack_60 + -1;
        iVar1 = (param_3[3] + 1) - (uint)param_3[1];
        uStack_52 = (param_3[1] - (short)uStack_60._2_2_ / 2) +
                    (short)((int)(short)iVar1 - (iVar1 * 0x10000 >> 0x1f) >> 1);
        uStack_4e = uStack_52 + uStack_60._2_2_ + -1;
        FUN_0c1c3e1c(auStack_4c);
        uStack_48 = *(undefined4 *)(param_2 + 0x20);
        uStack_3c = *(undefined4 *)(param_2 + 0x24);
        uStack_28 = *(undefined1 *)(param_2 + 0x28);
        FUN_0c1c5d14(param_1,auStack_4c,&uStack_54,*(undefined4 *)(param_2 + 0x1c),0);
      }
      else {
        iVar1 = FUN_0c1c4020(uVar5,&uStack_60);
        if (iVar1 == 1) {
          FUN_0c1c3df4(auStack_4c);
          bStack_3e = bStack_3e & 0xf0 | *(byte *)(param_2 + 2) & 0xf;
          uStack_44 = *(undefined4 *)(param_2 + 0x24);
          uStack_40 = (ushort)((*(ushort *)(param_2 + 0x28) & 0xff) << 8) |
                      *(ushort *)(param_2 + 0x28) >> 8;
          if (*(char *)(param_2 + 0x2a) == '\0') {
            iVar1 = (param_3[2] + 1) - (uint)*param_3;
            uStack_54 = (*param_3 - (ushort)((uint)(uStack_60 << 0xb) >> 0x16)) +
                        (short)((int)(short)iVar1 - (iVar1 * 0x10000 >> 0x1f) >> 1);
            iVar1 = (param_3[3] + 1) - (uint)param_3[1];
            uStack_52 = (param_3[1] - (uStack_60._2_2_ >> 6)) +
                        (short)((int)(short)iVar1 - (iVar1 * 0x10000 >> 0x1f) >> 1);
            uStack_50 = uStack_54 + ((ushort)((uint)(uStack_60 << 0xb) >> 0x15) - 1);
            uStack_4e = uStack_52 + ((uStack_60._2_2_ >> 5) - 1);
            FUN_0c1c6378(param_1,auStack_4c,&uStack_54,*(undefined4 *)(param_2 + 0x1c));
          }
          else {
            uStack_52 = param_3[1];
            iVar1 = (int)(short)uStack_52 + ((((uint)uStack_60._2_2_ << 0x10) >> 0x15) - 1);
            for (; uStack_4e = (ushort)iVar1, (short)uStack_52 <= (short)param_3[3];
                uStack_52 = uStack_52 + (uStack_60._2_2_ >> 5)) {
              uStack_54 = *param_3;
              uVar3 = (uint)(short)uStack_54;
              uVar2 = ((uint)(uStack_60 << 0xb) >> 0x15) - 1;
              for (; uStack_50 = (short)uVar3 + (short)uVar2, (short)uStack_54 <= (short)param_3[2];
                  uStack_54 = uStack_54 + (ushort)((uint)(uStack_60 << 0xb) >> 0x15)) {
                FUN_0c1c6378(param_1,auStack_4c,&uStack_54,*(undefined4 *)(param_2 + 0x1c));
                uVar3 = (uint)(uStack_60 << 0xb) >> 0x15;
                uVar2 = (uint)uStack_50;
              }
              iVar1 = (((uint)uStack_60._2_2_ << 0x10) >> 0x15) + (uint)uStack_4e;
            }
          }
        }
        else {
          FUN_0c1d97ec(2,0x2c6817c8,400,0x2c6820a2,0x2c6817ed);
        }
      }
      *(undefined4 *)(param_1 + 0xc) = uVar4;
    }
  }
  return;
}


