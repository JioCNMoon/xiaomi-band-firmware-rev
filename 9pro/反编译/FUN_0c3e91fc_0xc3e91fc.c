// FUN_0c3e91fc @ 0xc3e91fc  (thumb)

undefined4 FUN_0c3e91fc(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = FUN_0c100968();
  }
  else {
    *param_1 = unaff_r4;
    param_1[1] = 0xfffffffe;
    piVar2 = (int *)FUN_0c1da288(&UNK_0c465ae1,0,param_1);
    piVar3 = (int *)FUN_0c10a58c();
    *piVar3 = (int)piVar2;
    FUN_0c10889c();
    FUN_0c476750();
    FUN_0c108804();
    FUN_0c0ffe22();
    update_status_bar();
    inter_reminder_start();
    FUN_0c0ffd9e();
    FUN_0c0ffd16();
    if (*piVar2 == 0) {
      *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) | 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}


