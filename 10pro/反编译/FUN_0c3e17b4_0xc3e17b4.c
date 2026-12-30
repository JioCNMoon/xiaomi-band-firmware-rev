// FUN_0c3e17b4 @ 0xc3e17b4  (thumb)

void FUN_0c3e17b4(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0c130d20(3,0x2cb7fbac,0x2cb7fba4);
  }
  else {
    if (param_2 == 0x2ccdb8c8) {
      *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_4 + 2);
      FUN_0c130d20(3,0x2cb7fbbc,0x2cb7fba4);
    }
    if (param_2 == 0x2ccdb8c0) {
      *(char *)(param_1 + 0x2c) = (char)param_4[2];
      return;
    }
    if (param_2 == 0x2cd1137c) {
      fVar5 = (float)param_4[10];
      *(float *)(param_1 + 0x30) = fVar5;
      *(undefined4 *)(param_1 + 0x3c) = param_4[7];
      *(undefined4 *)(param_1 + 0x40) = param_4[2];
      FUN_0c130d20(7,0x2cb7fbd8,0x2cb7fba4,(int)fVar5);
      return;
    }
    if ((param_2 == 0x2ccf2e2c) && (*(char *)(param_1 + 0x54) != '\0')) {
      bVar1 = *(byte *)(param_1 + 0x2c);
      uVar4 = *(undefined4 *)(param_1 + 0x20);
      uStack_40 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      FUN_0c141fe0(1,&uStack_40);
      uVar2 = iStack_38 / 1000000;
      uVar3 = (iStack_3c +
              ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
               (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d;
      func_0x0c4c88b0((float)bVar1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x3c),
                      param_4[2],param_4[3],param_4[4],uVar4,uVar3,uStack_40 * 1000 + uVar2,
                      uVar3 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar2),0);
      uStack_40 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      FUN_0c141fe0(0,&uStack_40);
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x4c));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x3c));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x30));
      FUN_0c67ddfc(param_4[4]);
      FUN_0c67ddfc(param_4[3]);
      FUN_0c67ddfc(param_4[2]);
      FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7fbec);
    }
  }
  return;
}


