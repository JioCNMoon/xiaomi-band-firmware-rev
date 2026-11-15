/* media_control_share_count_check @ 0xc93d624 */

void media_control_share_count_check(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar3 = func_0x0c8d03a4();
  if (*(int *)(unaff_r6 + 4) < 0) {
    cVar1 = *(char *)(unaff_r4 + 0x290);
    uVar4 = 0;
    uVar5 = uRam0c93d650;
    uVar2 = uRam0c93d654;
  }
  else {
    uVar4 = func_0x0c8d03a4();
    cVar1 = *(char *)(unaff_r4 + 0x290);
    uVar5 = uRam0c93d650;
    uVar2 = uRam0c93d654;
  }
  uRam0c93d650 = uVar5;
  uRam0c93d654 = uVar2;
  if (cVar1 != '\0') {
    func_0x0ca0129c(*(undefined4 *)(unaff_r4 + 0x14),uVar3);
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x284) = uVar3;
  if (unaff_r5 == 1) {
    uVar5 = uVar2;
  }
  *(undefined4 *)(unaff_r4 + 0x288) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x28c) = uVar5;
  return;
}

