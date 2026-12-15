// FUN_0c5e8a6c @ 0xc5e8a6c  (thumb)

void FUN_0c5e8a6c(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (param_2 == 0x2cd93e0c) {
      sStack_36 = (short)(int)(((float)param_4[3] * 1024.0) / 9.81);
      sStack_38 = (short)(int)(((float)param_4[2] * 1024.0) / 9.81);
      sStack_34 = (short)(int)(((float)param_4[4] * 1024.0) / 9.81);
      uStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca61a5c(2,&uStack_30);
      uVar3 = iStack_28 / 1000000;
      uVar2 = uStack_30 * 0x7d;
      iVar5 = iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
      uVar7 = uStack_30 * 1000;
      FUN_0ca9d35c(param_4[5]);
      FUN_0ca9d35c(param_4[4]);
      FUN_0ca9d35c(param_4[3]);
      FUN_0ca9d35c(param_4[2]);
      FUN_0c5a24ac(param_1,0,0x2cc3edc0,(int)sStack_38,uVar7 + uVar3,
                   (iVar5 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3),
                   (int)sStack_38,(int)sStack_36,(int)sStack_34);
      uVar9 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar5 = FUN_0cae96a8(&sStack_38,uVar4,(int)uVar9,uVar4);
      if (iVar5 == 0) {
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc3edec,0x2cc3e8fc,iVar5);
      return;
    }
    if (param_2 == 0x2cd93e1c) {
      uVar4 = param_4[1];
      uVar6 = param_4[2];
      uVar8 = param_4[3];
      *(undefined4 *)(param_1 + 0x118) = *param_4;
      *(undefined4 *)(param_1 + 0x11c) = uVar4;
      *(undefined4 *)(param_1 + 0x120) = uVar6;
      *(undefined4 *)(param_1 + 0x124) = uVar8;
      return;
    }
    if (param_2 == 0x2ce0a7f0) {
      *(undefined2 *)(param_1 + 0x178) = 1;
      puStack_18 = param_4;
      func_0x0c595e30(param_1 + 0x128,param_4,0x50);
      *(undefined1 *)(param_1 + 0xd8) = 1;
      FUN_0ca9dd58(*param_4,param_4[1],1000000,0);
      uVar9 = FUN_0ca9d3a0();
      *(undefined8 *)(param_1 + 0xe0) = uVar9;
      uVar9 = FUN_0ca9d35c(param_4[4]);
      *(undefined8 *)(param_1 + 0xe8) = uVar9;
      uVar9 = FUN_0ca9d35c(param_4[3]);
      *(undefined8 *)(param_1 + 0xf0) = uVar9;
      *(undefined4 *)(param_1 + 0xf8) = param_4[5];
      *(undefined4 *)(param_1 + 0xfc) = param_4[0xc];
      *(undefined4 *)(param_1 + 0x100) = param_4[9];
      cVar1 = *(char *)((int)param_4 + 0x41);
      *(char *)(param_1 + 0x104) = cVar1;
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1 + 0x100) = 0xbf800000;
        return;
      }
    }
  }
  return;
}


