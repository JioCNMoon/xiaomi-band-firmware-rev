// FUN_0cb3c098 @ 0xcb3c098  (thumb)

/* WARNING: Possible PIC construction at 0x0cb3c0a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb3c0ac) */

void FUN_0cb3c098(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar2;
  
  uVar2 = unaff_r5;
  if (param_1 != 0) {
    uVar2 = 0x40 - param_1;
    param_1 = param_1 + unaff_r4 + 0x24;
    if (param_3 < uVar2) goto SUB_0cbbb388;
    func_0x0cbbb388(param_1,param_2,uVar2);
    FUN_0cb3bbb4();
    unaff_r6 = unaff_r6 + uVar2;
    *(int *)(unaff_r4 + 0x20) = *(int *)(unaff_r4 + 0x20) + 1;
    unaff_r5 = unaff_r5 - uVar2;
    uVar2 = unaff_r5;
  }
  for (; 0x3f < unaff_r5; unaff_r5 = unaff_r5 - 0x40) {
    FUN_0cb3bbb4();
    *(int *)(unaff_r4 + 0x20) = *(int *)(unaff_r4 + 0x20) + 1;
  }
  iVar1 = (uVar2 >> 6) * -0x40 + uVar2;
  param_2 = (uVar2 & 0xffffffc0) + unaff_r6;
  *(int *)(unaff_r4 + 100) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  param_1 = unaff_r4 + 0x24;
SUB_0cbbb388:
  (*(code *)0x2766a1)(param_1,param_2);
  return;
}


