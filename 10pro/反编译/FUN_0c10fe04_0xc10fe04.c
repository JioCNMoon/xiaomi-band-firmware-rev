// FUN_0c10fe04 @ 0xc10fe04  (thumb)

undefined4 FUN_0c10fe04(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  char acStack_90 [8];
  uint uStack_88;
  int iStack_84;
  short sStack_80;
  
  *(char *)(unaff_r7 + 1) = (char)param_1;
  if (param_1 == 0) {
    FUN_0c124180(0x2cb27098,0xab,0);
LAB_0c10ff08:
    uVar5 = FUN_0c111be4(unaff_r5,unaff_r6,0);
    return uVar5;
  }
  unaff_r5 = *(int *)(param_1 + 0x10);
  if (unaff_r5 == 0) {
    return 0xfffffff7;
  }
  uVar3 = *(ushort *)(unaff_r5 + 0xe) & 0xf;
  if (uVar3 == 3) {
    if ((*(int *)(unaff_r5 + 0x10) != 0) &&
       (pcVar4 = *(code **)(*(int *)(unaff_r5 + 0x10) + 0x34), pcVar4 != (code *)0x0)) {
      uVar5 = (*pcVar4)();
      return uVar5;
    }
    return 0xffffffda;
  }
  if (uVar3 == 9) {
    uVar5 = FUN_0c10acc8();
    uVar5 = FUN_0c13da54(uVar5,param_2);
    return uVar5;
  }
  unaff_r6 = param_2;
  if (((uVar3 != 1) || (*(int *)(unaff_r5 + 0x10) == 0)) ||
     (pcVar4 = *(code **)(*(int *)(unaff_r5 + 0x10) + 0x14), pcVar4 == (code *)0x0))
  goto LAB_0c10ff08;
  iVar1 = (*pcVar4)(param_1,0x601,auStack_100);
  if (-1 < iVar1) {
    func_0x0c4c8980(param_2,0,0x68);
    *(undefined4 *)(param_2 + 8) = 0x91b6;
    *(int *)(param_2 + 0x20) = iStack_fc * iStack_f8;
    return 0;
  }
  iVar1 = (**(code **)(*(int *)(unaff_r5 + 0x10) + 0x14))(param_1,0x50c,acStack_90);
  if (iVar1 < 0) goto LAB_0c10ff08;
  func_0x0c4c8980(param_2,0,0x68);
  *(undefined4 *)(param_2 + 8) = 0x6000;
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if ((*(int *)(iVar1 + 0x24) == 0) && (*(int *)(iVar1 + 8) == 0)) {
    if (*(int *)(iVar1 + 0x28) == 0) goto LAB_0c10fe86;
    uVar5 = 0x6092;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0x6124;
    if ((*(int *)(*(int *)(unaff_r5 + 0x10) + 0x28) == 0) &&
       (*(int *)(*(int *)(unaff_r5 + 0x10) + 8) == 0)) goto LAB_0c10fe86;
    uVar5 = 0x61b6;
  }
  *(undefined4 *)(param_2 + 8) = uVar5;
LAB_0c10fe86:
  if (acStack_90[0] != '\0') {
    uVar2 = (uint)sStack_80;
    *(int *)(param_2 + 0x20) = (int)((ulonglong)uStack_88 * (ulonglong)uVar2);
    *(uint *)(param_2 + 0x24) =
         uVar2 * iStack_84 + uStack_88 * ((int)uVar2 >> 0x1f) +
         (int)((ulonglong)uStack_88 * (ulonglong)uVar2 >> 0x20);
  }
  return 0;
}


