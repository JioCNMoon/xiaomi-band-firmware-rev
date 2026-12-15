// FUN_0ca210c4 @ 0xca210c4  (thumb)

int FUN_0ca210c4(undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                int *param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  uint uStack_a0;
  uint auStack_9c [2];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [104];
  
  uStack_a0 = param_4;
  auStack_9c[0] = param_3;
  iVar2 = func_0x0cbbb1f8(param_5);
  puVar3 = (uint *)FUN_0ca58054(iVar2 + 0x14);
  if (puVar3 == (uint *)0x0) {
LAB_0ca21212:
    iVar2 = -0xc;
  }
  else {
    *param_6 = (int)puVar3;
    *puVar3 = param_2;
    puVar3[1] = auStack_9c[0];
    *(char *)((int)puVar3 + 0x12) = (char)iVar2;
    uVar6 = auStack_9c[0] & 7;
    func_0x0cbbb388((int)puVar3 + 0x13,param_5,iVar2 + 1);
    if (uVar6 == 1) {
      uVar6 = puVar3[3];
      uVar7 = 0;
      do {
        iVar2 = FUN_0ca20de8(param_1,param_2,&uStack_94,auStack_9c,&uStack_90,&uStack_a0);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca20fec(param_1,param_2,auStack_8c);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = func_0x0cbbb310(auStack_8c,0x2cc774f8);
        if (iVar2 != 0) {
          uVar9 = func_0x0cbbb310(auStack_8c,0x2cbc9d20);
          uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
          if ((int)uVar9 != 0) {
            if ((uVar6 == 0) || (uVar5 = (uint)(ushort)puVar3[4], uVar5 == uVar7 - 1)) {
              uVar9 = norflash_calib_magic_word_valid_3(puVar3[3],(uVar7 + 4) * 4);
              uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
              uVar6 = (uint)uVar9;
              if (uVar6 == 0) goto LAB_0ca21212;
              iVar2 = uVar6 + uVar7 * 4;
              puVar3[3] = uVar6;
              *(undefined4 *)(uVar6 + uVar7 * 4) = 0;
              *(undefined4 *)(iVar2 + 4) = 0;
              *(undefined4 *)(iVar2 + 8) = 0;
              *(undefined4 *)(iVar2 + 0xc) = 0;
              uVar5 = (uint)(ushort)puVar3[4];
              uVar7 = uVar7 + 4 & 0xffff;
            }
            uVar1 = auStack_9c[0];
            uVar6 = puVar3[3] + uVar5 * 4;
            *(short *)(puVar3 + 4) = (short)uVar5 + 1;
            bVar8 = (auStack_9c[0] & 7) == 1;
            if (bVar8) {
              uVar4 = uStack_90;
            }
            if (bVar8) {
              uStack_94 = uVar4;
            }
            iVar2 = FUN_0ca210c4(param_1,uStack_94,auStack_9c[0],uStack_a0,auStack_8c,uVar6);
            auStack_9c[0] = uVar1;
            if (iVar2 < 0) {
              *(short *)(puVar3 + 4) = (short)puVar3[4] + -1;
              return iVar2;
            }
          }
        }
        param_2 = auStack_9c[0] & 0xfffffff0;
        auStack_9c[0] = param_2;
      } while (param_2 != 0);
      if (1 < (ushort)puVar3[4]) {
        func_0x0cbbb478(puVar3[3],(ushort)puVar3[4],4,0xca208f1);
      }
    }
    else {
      puVar3[2] = uStack_a0;
    }
    iVar2 = 0;
  }
  return iVar2;
}


