// FUN_0c9d70c4 @ 0xc9d70c4  (thumb)

void FUN_0c9d70c4(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puStack_4b8;
  uint uStack_4b4;
  undefined1 uStack_4b0;
  uint uStack_4ac;
  uint uStack_4a8;
  undefined1 uStack_4a4;
  undefined *puStack_4a0;
  undefined1 auStack_ac [148];
  
  iVar1 = func_0x0ca00330(0x200eb8f4,param_1);
  if (iVar1 == 0) {
    if ((param_1[4] == 0) || (param_1[5] == 0)) {
      uVar7 = *param_1;
LAB_0c9d72f4:
      FUN_0c130d20(6,0x2ccb4d14,0x2cb96930,0x2cdbf570,uVar7);
      return;
    }
LAB_0c9d7120:
    iVar3 = FUN_0c9dcfc8();
    iVar6 = iVar1;
    if ((iVar3 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1d) < 0)) {
      iVar3 = fs_poll();
      if ((iVar3 == 1) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1c))) {
        FUN_0c130d20(6,0x2ccb4d3c,0x2cb96930,0x2cdbf570);
        return;
      }
      iVar3 = func_0x0ca00fb8(0x200eb8f4,param_1);
      while (iVar3 != 0) {
        if ((int)((uint)*(byte *)(iVar3 + 0xb0) << 0x1f) < 0) {
          FUN_0c130d20(6,0x2ccb4d54,0x2cb96930,0x2cdbf570);
          if (iVar1 == 0) {
            return;
          }
          goto LAB_0c9d7172;
        }
        iVar3 = func_0x0ca00fb8(0x200eb8f4);
      }
      uVar7 = param_1[5];
      for (puVar4 = (uint *)func_0x0ca00c98(0x200eb8d0); puVar4 != (uint *)0x0;
          puVar4 = (uint *)func_0x0ca00fb8(0x200eb8d0,puVar4)) {
        if ((*puVar4 != 0) && (iVar1 = func_0x0ca00a48(*puVar4,uVar7), iVar1 == 0))
        goto LAB_0c9d71fe;
      }
      puVar4 = (uint *)func_0x0ca004e8(0x200eb8d0);
      if (puVar4 == (uint *)0x0) {
        FUN_0c130d20(3,0x2cb99c54,0x2cb96930,0x2cdbf544);
      }
      else {
        func_0x0ca00c40(puVar4,0,0x10);
      }
      iVar1 = func_0x0ca00c88(param_1[5]);
      uVar7 = func_0x0ca008e0(iVar1 + 1);
      *puVar4 = uVar7;
      if (uVar7 == 0) {
        FUN_0c130d20(3,0x2cb99c54,0x2cb96930,0x2cdbf570);
        return;
      }
      func_0x0ca00600(uVar7,param_1[5]);
LAB_0c9d71fe:
      func_0x0ca00c08(&puStack_4b8,0,0x4a0);
      uStack_4b4 = puVar4[1];
      puStack_4b8 = puVar4;
      if (uStack_4b4 == 0) {
        if (puVar4[3] == 0) {
          FUN_0c130d20(6,0x2ccb4dc4,0x2cb96930,0x2cdbf570);
          uVar7 = *param_1;
          puVar4[2] = 0;
          puVar4[3] = uVar7;
          uStack_4b0 = 1;
          uStack_4ac = *puVar4;
          puStack_4a0 = &UNK_0ca989c1;
          uStack_4a4 = 0;
          uStack_4a8 = uStack_4ac;
          FUN_0c9a8fc8(&puStack_4b8);
        }
        else {
          FUN_0c130d20(6,0x2ccb4dec,0x2cb96930,0x2cdbf570);
          puVar4[3] = *param_1;
        }
      }
      else {
        puVar4[2] = *param_1;
        uVar5 = 0x2cbab0a0;
        if ((char)param_1[6] == '\0') {
          uVar5 = 0x2cb96a90;
        }
        FUN_0c130d20(6,0x2ccb4d7c,0x2cb96930,0x2cdbf570,uVar5);
        uStack_4ac = (uint)(byte)param_1[6];
        uStack_4b0 = 7;
        FUN_0c9a8fc8(&puStack_4b8);
        FUN_0c130d20(6,0x2ccb4d94,0x2cb96930,0x2cdbf570);
        uStack_4b0 = 0x14;
        func_0x0ca00c08(auStack_ac,0,0x80);
        FUN_0c130ab8(&uStack_4ac,param_1[4],0x400);
        FUN_0c9a8fc8(&puStack_4b8);
      }
      *(byte *)(param_1 + 0x2c) = (byte)param_1[0x2c] | 1;
      return;
    }
    FUN_0c130d20(6,0x2ccb4bc0,0x2cb96930,0x2cdbf570);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      do {
        if ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1f) < 0) {
          FUN_0c9d6f94(iVar1);
        }
        iVar1 = func_0x0ca00330(0x200eb8f4,iVar1);
      } while (iVar1 != 0);
      iVar6 = 0;
      uVar7 = uRam00000000;
      if (iRam00000010 == 0) goto LAB_0c9d72f4;
LAB_0c9d711c:
      iVar1 = iVar6;
      if (param_1[5] != 0) goto LAB_0c9d7120;
    }
    else {
      iVar3 = 0;
      do {
        iVar6 = iVar3;
        if (((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1f) < 0) &&
           (((param_1[5] == 0 || (*(int *)(iVar1 + 0x14) == 0)) ||
            (iVar2 = func_0x0ca00a48(), iVar6 = iVar1, iVar2 != 0)))) {
          FUN_0c9d6f94(iVar1);
          iVar6 = iVar3;
        }
        iVar1 = func_0x0ca00330(0x200eb8f4,iVar1);
        iVar3 = iVar6;
      } while (iVar1 != 0);
      if (param_1[4] != 0) goto LAB_0c9d711c;
    }
    FUN_0c130d20(6,0x2ccb4d14,0x2cb96930,0x2cdbf570,*param_1);
    if (iVar6 == 0) {
      return;
    }
  }
LAB_0c9d7172:
  FUN_0c9d6f94(iVar6);
  return;
}


