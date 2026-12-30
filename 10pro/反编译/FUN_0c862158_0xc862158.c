// FUN_0c862158 @ 0xc862158  (thumb)

undefined4 FUN_0c862158(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uStack_88;
  uint uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  int aiStack_70 [4];
  int *piStack_60;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_88 = CONCAT31(uStack_88._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_88 + 1;
    if (uVar1 != 0) goto LAB_0c862330;
  }
  else {
    uVar6 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar6);
    uStack_88 = uVar6 | 1;
    uStack_84 = uVar1;
    iStack_80 = iVar4;
LAB_0c862330:
    iVar4 = func_0x0c4c8db0(iVar4,param_2,uVar1);
  }
  *(undefined1 *)(iVar4 + uVar1) = 0;
  uVar1 = func_0x0c4c85b0(param_3);
  if (uVar1 < 0xb) {
    uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_7c + 1;
    if (uVar1 != 0) goto LAB_0c86230a;
  }
  else {
    uVar6 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar6);
    uStack_7c = uVar6 | 1;
    uStack_78 = uVar1;
    iStack_74 = iVar4;
LAB_0c86230a:
    func_0x0c4c8db0(iVar4,param_3,uVar1);
  }
  *(undefined1 *)(iVar4 + uVar1) = 0;
  uStack_54 = uStack_88;
  uStack_50 = uStack_84;
  iStack_4c = iStack_80;
  uStack_48 = uStack_7c;
  uStack_44 = uStack_78;
  iStack_40 = iStack_74;
  uStack_7c = 0;
  uStack_84 = 0;
  iStack_80 = 0;
  uStack_78 = 0;
  iStack_74 = 0;
  uStack_88 = 0;
  iStack_58 = param_1;
  iVar2 = FUN_0c8a99b4(param_1);
  iVar4 = iStack_4c;
  uVar1 = uStack_50;
  if (iVar2 == 0) {
    if (-1 < (int)(uStack_54 << 0x1f)) {
      iVar4 = (int)&uStack_54 + 1;
    }
    uVar3 = FUN_0c8aad70(iStack_58,iVar4);
  }
  else {
    iStack_3c = iStack_58;
    if ((int)(uStack_54 << 0x1f) < 0) {
      if (uStack_50 < 0xb) {
        uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uStack_50 << 1));
        iVar2 = (int)&uStack_38 + 1;
      }
      else {
        if (0xffffffef < uStack_50) goto LAB_0c8623f6;
        uVar6 = uStack_50 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        uStack_38 = uVar6 | 1;
        uStack_34 = uVar1;
        iStack_30 = iVar2;
      }
      func_0x0c4c7d80(iVar2,iVar4,uVar1 + 1);
    }
    else {
      uStack_38 = uStack_54;
      uStack_34 = uStack_50;
      iStack_30 = iStack_4c;
    }
    iVar4 = iStack_40;
    uVar1 = uStack_44;
    if ((int)(uStack_48 << 0x1f) < 0) {
      if (uStack_44 < 0xb) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uStack_44 << 1));
        iVar2 = (int)&uStack_2c + 1;
      }
      else {
        if (0xffffffef < uStack_44) {
LAB_0c8623f6:
          uVar1 = heapcheck();
          iVar4 = FUN_0c7a0768(uVar1 >> 0x1c);
          if (iVar4 != 0) {
            return *(undefined4 *)(iVar4 + 4);
          }
          puVar5 = (undefined4 *)FUN_0c689664(0x10);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = 0;
          }
          FUN_0c7a0780(puVar5);
          uVar3 = FUN_0c85fa44();
          puVar5[1] = uVar3;
          return uVar3;
        }
        uVar6 = uStack_44 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar6);
        uStack_2c = uVar6 | 1;
        uStack_28 = uVar1;
        iStack_24 = iVar2;
      }
      func_0x0c4c7d80(iVar2,iVar4,uVar1 + 1);
    }
    else {
      iStack_24 = iStack_40;
      uStack_28 = uStack_44;
      uStack_2c = uStack_48;
    }
    piStack_60 = (int *)0x0;
    piStack_60 = (int *)FUN_0c689664(0x20);
    if (piStack_60 == (int *)0x0) {
      uVar6 = uStack_2c & 1;
      uVar1 = uStack_38 & 1;
    }
    else {
      *piStack_60 = 0x2cdb0f00;
      piStack_60[1] = iStack_3c;
      uVar1 = 0;
      piStack_60[2] = uStack_38;
      piStack_60[3] = uStack_34;
      piStack_60[4] = iStack_30;
      uVar6 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_30 = 0;
      piStack_60[5] = uStack_2c;
      piStack_60[6] = uStack_28;
      piStack_60[7] = iStack_24;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_24 = 0;
    }
    FUN_0c88e374(param_1 + 0x4c,aiStack_70);
    if (piStack_60 == aiStack_70) {
      (**(code **)(aiStack_70[0] + 0x10))();
    }
    else if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 0x14))();
    }
    if (uVar6 != 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
    if (uVar1 != 0) {
      FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
    }
    uVar3 = 0;
  }
  if ((int)(uStack_48 << 0x1f) < 0) {
    FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_54 << 0x1f)) {
    return uVar3;
  }
  FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
  return uVar3;
}


