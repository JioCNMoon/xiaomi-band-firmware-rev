// FUN_0caf8d24 @ 0xcaf8d24  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caf8d82 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0caf8d24(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined4 in_s5;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    if (*(code **)(param_1 + 0x60) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0caf8d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x60))
              ((int)*(undefined8 *)(param_1 + 0x28),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20),
               (int)*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 100));
    return;
  }
  uVar5 = *(undefined8 *)(param_2 + 8);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  uVar1 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x18));
  FUN_0caf50cc((int)uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar1,in_s5,(int)*(undefined8 *)(param_1 + 0x10),&uStack_40);
  iVar2 = FUN_0ca9d8dc(uStack_40,uStack_3c,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
  if (iVar2 != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    iVar2 = FUN_0ca9d8dc(uStack_38,uStack_34,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (iVar2 != 0) {
      pcVar3 = *(code **)(param_1 + 0x60);
      goto joined_r0x0caf8dd6;
    }
  }
  iVar2 = FUN_0caf8aa4(param_1,param_2);
  if (iVar2 != 0) {
    return;
  }
  pcVar3 = *(code **)(param_1 + 0x60);
  in_d0 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
joined_r0x0caf8dd6:
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,*(undefined4 *)(param_1 + 100));
  }
  return;
}


