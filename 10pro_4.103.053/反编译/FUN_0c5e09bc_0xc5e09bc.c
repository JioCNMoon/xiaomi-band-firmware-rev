// FUN_0c5e09bc @ 0xc5e09bc  (thumb)

void FUN_0c5e09bc(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar4 = *(int *)(param_1 + 0x30);
  if (iVar4 != 0) {
    if (param_2 == 0x2ce0a7f0) {
      *(undefined4 *)(iVar4 + 8) = param_4[0xc];
      return;
    }
    if (param_2 == 0x2cd93e0c) {
      uVar5 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
      FUN_0caf6c9e(param_4[2],param_4[3],param_4[4],*(undefined4 *)(iVar4 + 8),
                   *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x1c),(int)uVar5,
                   (int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar4 + 0x1c));
    }
    else if ((param_2 == 0x2ce0a828) && (param_3 == 1)) {
      if ((uint)param_4[3] < 0x15) {
        *(undefined1 *)(iVar4 + 0x10) = 0;
      }
      else {
        if (*(int *)(iVar4 + 0x1c) == 0) {
          bVar1 = *(byte *)(iVar4 + 0x10);
          uVar3 = (uint)bVar1;
          if (uVar3 == 0) {
            iVar4 = FUN_0c5a2048();
            if (*(short *)(iVar4 + 4) != 6) {
              uStack_38 = uVar3;
              uStack_34 = uVar3;
              uStack_30 = uVar3;
              uStack_2c = uVar3;
              uStack_28 = uVar3;
              uStack_24 = uVar3;
              uStack_20 = uVar3;
              uStack_1c = uVar3;
              FUN_0ca61a5c(1,&uStack_28);
              uStack_30 = CONCAT22(uStack_30._2_2_,(ushort)bVar1);
              iVar4 = uStack_24 +
                      ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                       (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
                      (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
              uVar3 = (int)uStack_20 / 1000;
              uStack_38 = uStack_28 * 1000000 + uVar3;
              uStack_34 = uStack_24 +
                          (((iVar4 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar4) -
                          (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                          (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                          ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar3);
              FUN_0c287554(**(undefined4 **)(iRam20104d98 + 0x30),&uStack_38,uRam2cdbc220);
            }
            iVar4 = *(int *)(param_1 + 0x30);
          }
        }
        *(undefined1 *)(iVar4 + 0x10) = 1;
      }
    }
    else {
      uVar2 = 0x2cd80e58;
      if (param_2 == 0x2cd80e58) {
        uVar2 = param_4[3];
      }
      if (param_2 == 0x2cd80e58) {
        *(undefined4 *)(iVar4 + 0x1c) = uVar2;
      }
    }
  }
  return;
}


