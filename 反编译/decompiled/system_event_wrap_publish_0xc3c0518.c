/* system_event_wrap_publish @ 0xc3c0518 */

void system_event_wrap_publish(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  bool bVar4;
  
  if (unaff_r5 == 0) {
    while (param_2 < param_4) {
      bVar4 = param_3 == param_4;
      param_4 = param_4 + 1;
      if (bVar4) goto LAB_0c3c0544;
      *(uint *)(unaff_r4 + 0x10) = param_4;
    }
    *(uint *)(unaff_r4 + 0x10) = unaff_r6;
  }
  else {
    uVar2 = param_4 + unaff_r5;
    iVar1 = -param_4;
    while ((uVar3 = unaff_r6, uVar2 <= param_2 || (uVar3 = param_4, param_2 + iVar1 != -1))) {
      param_4 = uVar3 + 1;
      uVar2 = param_4 + unaff_r5;
      *(uint *)(unaff_r4 + 0x10) = param_4;
      iVar1 = -param_4;
    }
  }
LAB_0c3c0544:
  func_0x0c6888b4(*(undefined4 *)(unaff_r4 + 4));
  func_0x0c6888b8();
  return;
}

