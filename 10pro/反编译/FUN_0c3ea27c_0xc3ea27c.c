// FUN_0c3ea27c @ 0xc3ea27c  (thumb)

void FUN_0c3ea27c(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  sStack_36 = (short)(int)(((float)param_2[3] * 1024.0) / 9.81);
  sStack_38 = (short)(int)(((float)param_2[2] * 1024.0) / 9.81);
  sStack_34 = (short)(int)(((float)param_2[4] * 1024.0) / 9.81);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar2 = iStack_28 / 1000000;
  uVar1 = uStack_30 * 0x7d;
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
  uVar5 = uStack_30 * 1000;
  FUN_0c67ddfc(param_2[5]);
  FUN_0c67ddfc(param_2[4]);
  FUN_0c67ddfc(param_2[3]);
  FUN_0c67ddfc(param_2[2]);
  FUN_0c67e7f8(*param_2,param_2[1],1000,0);
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb80f50,(int)sStack_38,uVar5 + uVar2,
             (iVar4 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5,uVar2),
             (int)sStack_38,(int)sStack_36,(int)sStack_34);
  uVar6 = FUN_0c67e7f8(*param_2,param_2[1],1000,0);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = FUN_0c0d1798(&sStack_38,uVar3,(int)uVar6,uVar3);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb80f80,0x2cb80878,iVar4);
  return;
}


