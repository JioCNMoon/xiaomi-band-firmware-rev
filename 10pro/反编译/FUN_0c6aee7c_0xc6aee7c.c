// FUN_0c6aee7c @ 0xc6aee7c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aeeda */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6aee7c(int param_1,int param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0c6aeea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x60))
              ((int)*(undefined8 *)(param_1 + 0x28),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20),
               (int)*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 100));
    return;
  }
  uVar5 = *(undefined8 *)(param_2 + 8);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  uVar1 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x18));
  FUN_0c6a8eec((int)uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,(int)((ulonglong)in_d1 >> 0x20)
               ,uVar1,in_s5,(int)*(undefined8 *)(param_1 + 0x10),&uStack_40);
  iVar2 = FUN_0c67e37c(uStack_40,uStack_3c,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
  if (iVar2 != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    iVar2 = FUN_0c67e37c(uStack_38,uStack_34,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (iVar2 != 0) {
      pcVar3 = *(code **)(param_1 + 0x60);
      goto joined_r0x0c6aef2e;
    }
  }
  iVar2 = FUN_0c6aebfc(param_1,param_2);
  if (iVar2 != 0) {
    return;
  }
  pcVar3 = *(code **)(param_1 + 0x60);
  in_d0 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
joined_r0x0c6aef2e:
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,*(undefined4 *)(param_1 + 100));
  }
  return;
}


