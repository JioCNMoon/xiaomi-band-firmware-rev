// FUN_0c46ec54 @ 0xc46ec54  (thumb)

undefined4
FUN_0c46ec54(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6,
            undefined4 param_7,undefined1 param_8,undefined1 param_9,undefined1 param_10,
            undefined4 param_11,undefined1 param_12,undefined4 param_13,undefined1 param_14,
            undefined4 param_15,ushort param_16,int *param_17,ushort param_18,int param_19)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = (uint)param_16;
  uVar5 = (uint)param_18;
  if (param_2 == 0) {
    uVar2 = 0x2c799f36;
  }
  else if (param_3 == 0) {
    uVar2 = 0x2c799f44;
  }
  else if ((param_1 == 8) || (param_5 != 0)) {
    if ((uVar6 == 0) || (param_17 != (int *)0x0)) {
      if ((uVar5 == 0) || (param_19 != 0)) {
        FUN_0c06b0e8(6,0x2c6df4ec,0x2c6526b4,0x2c79b665,param_1);
        FUN_0c06b0e8(6,0x2c799f92,0x2c6526b4,0x2c79b665,param_2);
        FUN_0c06b0e8(6,0x2c6aec2d,0x2c6526b4,0x2c79b665,param_3);
        if (param_4 != 0) {
          FUN_0c06b0e8(6,0x2c799fa4,0x2c6526b4,0x2c79b665,param_4);
        }
        FUN_0c06b0e8(6,0x2c6df4bd,0x2c6526b4,0x2c79b665,param_5);
        FUN_0c06b0e8(6,0x2c799fba,0x2c6526b4,0x2c79b665,param_6);
        FUN_0c06b0e8(6,0x2c799fd3,0x2c6526b4,0x2c79b665,param_7);
        FUN_0c06b0e8(6,0x2c799fed,0x2c6526b4,0x2c79b665,param_8);
        FUN_0c06b0e8(6,0x2c79a00a,0x2c6526b4,0x2c79b665,param_9);
        FUN_0c06b0e8(6,0x2c79a023,0x2c6526b4,0x2c79b665,param_10);
        FUN_0c06b0e8(6,0x2c79a041,0x2c6526b4,0x2c79b665,param_11);
        FUN_0c06b0e8(6,0x2c79a060,0x2c6526b4,0x2c79b665,param_12);
        FUN_0c06b0e8(6,0x2c79a07e,0x2c6526b4,0x2c79b665,param_13);
        FUN_0c06b0e8(6,0x2c79a09d,0x2c6526b4,0x2c79b665,param_14);
        FUN_0c06b0e8(6,0x2c79a0bd,0x2c6526b4,0x2c79b665,param_15);
        FUN_0c06b0e8(6,0x2c79a0de,0x2c6526b4,0x2c79b665,uVar6);
        for (iVar4 = 0; iVar4 < (int)uVar6; iVar4 = iVar4 + 1) {
          if (*param_17 == 0) {
            uVar2 = 0x2c79a0fe;
            goto LAB_0c46ec76;
          }
          if (param_17[4] == 0) {
            uVar2 = 0x2c79a11c;
            goto LAB_0c46ec76;
          }
          if (param_17[8] == 0) {
            uVar2 = 0x2c79a148;
            goto LAB_0c46ec76;
          }
          FUN_0c06b0e8(6,0x2c6deaab,0x2c6526b4,0x2c79b665,iVar4);
          FUN_0c06b0e8(6,0x2c6deaf5,0x2c6526b4,0x2c79b665,*param_17);
          FUN_0c06b0e8(6,0x2c6deb15,0x2c6526b4,0x2c79b665,param_17[1]);
          FUN_0c06b0e8(6,0x2c6deb42,0x2c6526b4,0x2c79b665,(short)param_17[3]);
          for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_17 + 3); iVar1 = iVar1 + 1) {
            iVar3 = *(int *)(param_17[4] + iVar1 * 4);
            if (iVar3 == 0) {
              uVar2 = 0x2c79a16f;
              goto LAB_0c46ec76;
            }
            FUN_0c06b0e8(6,0x2c79a19e,0x2c6526b4,0x2c79b665,iVar3);
          }
          FUN_0c06b0e8(6,0x2c6deba9,0x2c6526b4,0x2c79b665,(char)param_17[5]);
          if ((char)param_17[5] != '\0') {
            FUN_0c06b0e8(6,0x2c6debdb,0x2c6526b4,0x2c79b665,param_17[6]);
          }
          FUN_0c06b0e8(6,0x2c6dec0e,0x2c6526b4,0x2c79b665,(short)param_17[7]);
          for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_17 + 7); iVar1 = iVar1 + 1) {
            iVar3 = *(int *)(param_17[8] + iVar1 * 4);
            if (iVar3 == 0) {
              uVar2 = 0x2c79a1d4;
              goto LAB_0c46ec76;
            }
            FUN_0c06b0e8(6,0x2c79a1fe,0x2c6526b4,0x2c79b665,iVar3);
          }
          FUN_0c06b0e8(6,0x2c6dec6b,0x2c6526b4,0x2c79b665,(char)param_17[9]);
          if ((char)param_17[9] != '\0') {
            FUN_0c06b0e8(6,0x2c6dec98,0x2c6526b4,0x2c79b665,param_17[10]);
          }
          param_17 = param_17 + 0xb;
        }
        FUN_0c06b0e8(6,0x2c6decc6,0x2c6526b4,0x2c79b665,uVar5);
        iVar4 = 0;
        while( true ) {
          if ((int)uVar5 <= iVar4) {
            return 0;
          }
          iVar1 = *(int *)(param_19 + iVar4 * 4);
          if (iVar1 == 0) break;
          FUN_0c06b0e8(6,0x2c6dece9,0x2c6526b4,0x2c79b665,iVar4,iVar1);
          iVar4 = iVar4 + 1;
        }
        uVar2 = 0x2c79a22f;
      }
      else {
        uVar2 = 0x2c799f78;
      }
    }
    else {
      uVar2 = 0x2c799f61;
    }
  }
  else {
    uVar2 = 0x2c799f53;
  }
LAB_0c46ec76:
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c79b665,uVar2);
  return 0xffffffff;
}


