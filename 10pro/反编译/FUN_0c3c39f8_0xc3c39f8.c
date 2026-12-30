// FUN_0c3c39f8 @ 0xc3c39f8  (thumb)

void FUN_0c3c39f8(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  
  if (param_2 == 0x2ccf2e2c) {
    iVar5 = *(int *)(param_1 + 0x24);
    if (iVar5 != 0) {
      uVar7 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      FUN_0c6a083c(param_4[2],param_4[3],param_4[4],iVar5,uVar4,(int)uVar7,uVar4);
    }
    if ((*(int *)(param_1 + 0x20) != 0) && (*(char *)(param_1 + 0x42) != '\0')) {
      iVar5 = FUN_0c6a0f3c(param_4[2],param_4[3],param_4[4]);
      if (0 < iVar5) {
        iVar5 = FUN_0c6a0fc8(*(undefined4 *)(param_1 + 0x20));
        uStack_48 = 0;
        iStack_44 = 0;
        iStack_40 = 0;
        uStack_3c = 0;
        FUN_0c141fe0(1,&uStack_48);
        uVar3 = uStack_48;
        uVar1 = (undefined1)iVar5;
        if (*(char *)(param_1 + 0x40) != iVar5) {
          uStack_48 = 0;
          iStack_44 = 0;
          iStack_40 = 0;
          uStack_3c = 0;
          *(uint *)(param_1 + 0x3c) = uVar3;
          iStack_54 = 0;
          uStack_50 = 0;
          iStack_58 = 0;
          uStack_4c = 0;
          FUN_0c141fe0(0,&uStack_48);
          iVar6 = iStack_44 +
                  ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
                   (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
          uStack_50 = CONCAT31(uStack_50._1_3_,uVar1);
          uVar2 = iStack_40 / 1000;
          iStack_58 = uStack_48 * 1000000 + uVar2;
          iStack_54 = iStack_44 +
                      (((iVar6 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar6) -
                      (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                      (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                      ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar2);
          *(undefined1 *)(param_1 + 0x58) = uVar1;
          if (*(char *)(param_1 + 0x45) == '\0') {
            FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),&iStack_58,uRam2cd46420);
            FUN_0c130d20(6,0x2cb7bb50,0x2cb7b804,uStack_50 & 0xff,(int)*(char *)(param_1 + 0x40));
          }
          else {
            FUN_0c130d20(6,0x2cb7bb70,0x2cb7b804);
          }
        }
        FUN_0c3c36e4(param_1,uVar3,iVar5);
        *(undefined1 *)(param_1 + 0x40) = uVar1;
      }
      iVar5 = FUN_0c6a0fc8(*(undefined4 *)(param_1 + 0x20));
      uStack_48 = 0;
      iVar5 = *(char *)(param_1 + 0x40) - iVar5;
      iStack_44 = 0;
      iStack_40 = 0;
      uStack_3c = 0;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      FUN_0c141fe0(0,&uStack_48);
      FUN_0c67ddfc(param_4[4]);
      FUN_0c67ddfc(param_4[3]);
      FUN_0c67ddfc(param_4[2]);
      FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,iVar5,0x2cb7bb8c);
      return;
    }
  }
  else {
    if (param_2 == 0x2ccdb8c8) {
      FUN_0c3c390c(param_1,param_4);
      return;
    }
    if (param_2 == 0x2cd112ec) {
      *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_4 + 2);
      return;
    }
    if (param_2 == 0x2ccdb8d0) {
      *(undefined4 *)(param_1 + 0x54) = param_4[2];
      return;
    }
    if (param_2 == 0x2cd464cc) {
      if (NAN((float)param_4[0xb])) {
        uVar4 = 0;
      }
      else {
        uVar7 = FUN_0c67ddfc(param_4[0xb]);
        _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xcccccccd,0x400ccccc);
        uVar4 = FUN_0c67e49c();
      }
      *(undefined4 *)(param_1 + 100) = uVar4;
      uStack_48 = 0;
      iStack_44 = 0;
      iStack_40 = 0;
      uStack_3c = 0;
      FUN_0c141fe0(0,&uStack_48);
      *(uint *)(param_1 + 0x70) = uStack_48;
      *(int *)(param_1 + 0x74) = iStack_44;
    }
    else if (param_2 == 0x2cd113b4) {
      if ((float)param_4[4] != *(float *)(param_1 + 0x80)) {
        *(undefined4 *)(param_1 + 0x80) = param_4[4];
        uStack_48 = 0;
        iStack_44 = 0;
        iStack_40 = 0;
        uStack_3c = 0;
        FUN_0c141fe0(0,&uStack_48);
        *(uint *)(param_1 + 0x78) = uStack_48;
        *(int *)(param_1 + 0x7c) = iStack_44;
        FUN_0c130d20(6,0x2cb7bba4,0x2cb7b804);
      }
    }
    else if (param_2 == 0x2cd113a4) {
      *(bool *)(param_1 + 0x69) = *(char *)(param_4 + 0x12) == '\x01';
    }
    else if (param_2 == 0x2cd11314) {
      *(undefined4 *)(param_1 + 0x5c) = param_4[3];
    }
    else if (param_2 == 0x2ccdb8c0) {
      *(char *)(param_1 + 0x51) = (char)param_4[2];
    }
  }
  return;
}


