// FUN_0c51b004 @ 0xc51b004  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c51ad8a) */
/* WARNING: Removing unreachable block (ram,0x0c51ae4e) */
/* WARNING: Removing unreachable block (ram,0x0c51ae94) */
/* WARNING: Removing unreachable block (ram,0x0c51ae96) */
/* WARNING: Removing unreachable block (ram,0x0c51ae9a) */
/* WARNING: Removing unreachable block (ram,0x0c51aebc) */

uint FUN_0c51b004(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,byte param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint auStack_38 [2];
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_3c = param_5;
  uStack_40 = 0x15d;
  auStack_38[0] = (uint)param_7;
  FUN_0ca4ef40(6,0,0x2cc28708,0x2cc286f0);
  if (param_7 == 0) {
    FUN_0c51ac2c(&uStack_2c,param_5,0x2cc28634);
    iVar1 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar1 = (int)&uStack_2c + 1;
    }
    uVar3 = FUN_0c51acac(iVar1,param_6,0);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
      return uVar3;
    }
    return uVar3;
  }
  iVar1 = FUN_0c4c0fec(param_3,param_4);
  if (iVar1 != 0) {
    auStack_38[0] = 0;
    iStack_30 = param_1;
    uStack_28 = param_3;
    iStack_24 = param_4;
    iVar1 = FUN_0c4f2f6c(param_6,auStack_38);
    return (uint)(iVar1 == 1);
  }
  uVar4 = FUN_0c4c0f24(param_3,param_4);
  if ((int)uVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc28680,0x2cc28644,0x124);
    return 0;
  }
  uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4);
  FUN_0c51ac2c(&uStack_44,param_5,uVar2);
  iStack_30 = iStack_3c;
  if (-1 < (int)(uStack_44 << 0x1f)) {
    iStack_30 = (int)&uStack_44 + 1;
  }
  auStack_38[0] = 2;
  iVar1 = FUN_0c4f2f6c(param_6,auStack_38);
  FUN_0c4c19e0(param_1,uVar2);
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
  }
  return (uint)(iVar1 == 1);
}


