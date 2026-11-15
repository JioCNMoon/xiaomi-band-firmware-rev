/* proc_tomatotimer_newday_cb @ 0xc51f0a0 */

void proc_tomatotimer_newday_cb(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined8 uVar6;
  
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(undefined1 *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
  uVar6 = func_0x0c67de0c(*(undefined2 *)(unaff_r4 + 4));
  uVar4 = *puRam0c51f0ec;
  iVar1 = *piRam0c51f0f0;
  *(undefined8 *)(unaff_r7 + 0x40) = uVar6;
  uVar3 = *unaff_r6;
  uVar5 = unaff_r6[1];
  pcVar2 = *(code **)(iVar1 + 0x18);
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x18;
  (*pcVar2)(uVar4,pcVar2,uVar3,uVar5);
  return;
}

