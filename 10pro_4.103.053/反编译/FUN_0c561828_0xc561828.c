// FUN_0c561828 @ 0xc561828  (thumb)

void FUN_0c561828(uint param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (uRam20104330 == 0 && iRam20104334 == 0) {
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    uVar3 = uStack_30;
    uVar2 = (ulonglong)uStack_38;
    uVar5 = (uint)(uVar2 * 1000000000);
    iVar1 = iStack_34 * 1000000000;
    uStack_2c = 0;
    iStack_34 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    FUN_0ca61a5c(2,&uStack_38);
    uVar4 = (uint)((ulonglong)uStack_38 * 1000000000);
    uVar6 = uVar5 - uStack_30;
    uVar7 = uVar6 + uVar3;
    uRam20104330 = uVar7 - uVar4;
    iRam20104334 = ((((int)uVar3 >> 0x1f) +
                    (((iVar1 + (int)(uVar2 * 1000000000 >> 0x20)) - ((int)uStack_30 >> 0x1f)) -
                    (uint)(uVar5 < uStack_30)) + (uint)CARRY4(uVar6,uVar3)) -
                   (iStack_34 * 1000000000 + (int)((ulonglong)uStack_38 * 1000000000 >> 0x20))) -
                   (uint)(uVar7 < uVar4);
  }
  FUN_0ca9dd58(param_1 * 1000 + uRam20104330,
               iRam20104334 +
               ((param_2 +
                ((((param_2 << 5 | param_1 >> 0x1b) - param_2) - (uint)(param_1 * 0x20 < param_1)) *
                 4 | param_1 * 0x1f >> 0x1e) + (uint)CARRY4(param_1 * 0x7c,param_1)) * 8 |
               param_1 * 0x7d >> 0x1d) + (uint)CARRY4(param_1 * 1000,uRam20104330),1000,0);
  return;
}


