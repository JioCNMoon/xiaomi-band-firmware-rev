// FUN_0c2fa50c @ 0xc2fa50c  (thumb)

undefined4 FUN_0c2fa50c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  uVar6 = CONCAT44(param_3,param_1);
  if (param_1 == 0) {
    uVar6 = FUN_0c064b8a(0x2c6f04f3,0x3e,0);
  }
  uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar4 = *(int *)((int)uVar6 + 0x10);
  if (((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 0x10), iVar4 == 0)) ||
     (pcVar3 = *(code **)(iVar4 + 0x10), pcVar3 == (code *)0x0)) {
    if (param_5 == 1) {
      bVar5 = CARRY4(uVar2,*(uint *)(param_1 + 8));
      uVar2 = uVar2 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar5;
LAB_0c2fa570:
      if (-1 < param_4) {
        *(uint *)(param_1 + 8) = uVar2;
        *(int *)(param_1 + 0xc) = param_4;
        goto LAB_0c2fa578;
      }
    }
    else {
      if (param_5 == 2) {
        return 0xffffffda;
      }
      if (param_5 == 0) goto LAB_0c2fa570;
    }
    uVar1 = 0xffffffea;
  }
  else {
    lVar7 = (*pcVar3)();
    if (lVar7 < 0) {
      return (int)lVar7;
    }
LAB_0c2fa578:
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}


