// FUN_0c3dd34c @ 0xc3dd34c  (thumb)

undefined4 FUN_0c3dd34c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if ((0x7fffff < (uint)param_2[2]) && (0x7fffff < (uint)param_2[3])) {
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(0,&uStack_30);
    uVar1 = iStack_28 / 1000000;
    iVar2 = uStack_30 * 1000 + uVar1;
    iVar3 = ((iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
    FUN_0c67e7f8(*param_2,param_2[1],1000,0);
    uVar5 = 0;
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f428);
    uVar4 = FUN_0c67e7f8(*param_2,param_2[1],1000,0,iVar2,iVar3,uVar5);
    uVar1 = (param_2[2] + param_2[3]) - 0x1000000 >> 1;
    uVar5 = func_0x0c4c9320(*(undefined4 *)(param_1 + 0x20),uVar1,(int)uVar4,
                            (int)((ulonglong)uVar4 >> 0x20),uVar1);
    return uVar5;
  }
  FUN_0c130d20(3,0x2cb7f414,0x2cb7f368);
  return 0;
}


