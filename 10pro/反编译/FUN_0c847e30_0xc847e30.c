// FUN_0c847e30 @ 0xc847e30  (thumb)

void FUN_0c847e30(int *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint *extraout_r1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_34 [4];
  undefined4 auStack_30 [3];
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  puVar3 = (uint *)*param_1;
  uVar2 = puVar3[4];
  if (uVar2 == 2) {
    FUN_0c15daf8(param_2,param_3);
    return;
  }
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    uVar2 = param_3[1];
    uVar5 = param_3[2];
    if (uVar2 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar2 << 1));
      uVar1 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uVar2) {
        heapcheck();
        uVar2 = param_3[1];
        *extraout_r1 = *param_3;
        extraout_r1[1] = uVar2;
        return;
      }
      uVar4 = uVar2 + 0x10 & 0xfffffff0;
      uVar1 = FUN_0c689664(uVar4);
      uStack_24 = uVar4 | 1;
      uStack_20 = uVar2;
      uStack_1c = uVar1;
    }
    func_0x0c4c7d80(uVar1,uVar5,uVar2 + 1);
    uVar2 = puVar3[4];
  }
  else {
    uStack_24 = *param_3;
    uStack_20 = param_3[1];
    uStack_1c = param_3[2];
  }
  if (uVar2 != 0xffffffff) {
    auStack_30[0] = uRam2cda9270;
    auStack_30[1] = uRam2cda9274;
    auStack_30[2] = uRam2cda9278;
    (*(code *)auStack_30[uVar2])(auStack_34,puVar3);
  }
  *puVar3 = uStack_24;
  puVar3[1] = uStack_20;
  puVar3[2] = uStack_1c;
  puVar3[4] = 2;
  return;
}


