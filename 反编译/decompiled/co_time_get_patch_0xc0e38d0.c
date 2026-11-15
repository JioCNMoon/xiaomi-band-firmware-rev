/* co_time_get_patch @ 0xc0e38d0 */

int co_time_get_patch(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  func_0x0c1241d4();
  while( true ) {
    pcVar2 = *(code **)*unaff_r4;
    if ((pcVar2 != (code *)0x0) &&
       (iVar1 = (*pcVar2)((undefined4 *)*unaff_r4,pcVar2,*(undefined4 *)(unaff_r4[0x39] + unaff_r8),
                          ((undefined4 *)(unaff_r4[0x39] + unaff_r8))[1]), iVar1 == 1)) {
      return 1;
    }
    iVar1 = func_0x0c0e3d64();
    if (iVar1 < 0) {
      func_0x0c130d74(3,uRam0c0e4194,uRam0c0e418c,iVar1);
      return iVar1;
    }
    pcVar2 = *(code **)(*unaff_r4 + 0x18);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*unaff_r4,pcVar2,*(undefined4 *)(unaff_r4[0x39] + unaff_r8),
                ((undefined4 *)(unaff_r4[0x39] + unaff_r8))[1]);
    }
    uVar3 = unaff_r4[0x3a];
    iVar1 = unaff_r4[0x3b];
    if ((int)((unaff_r6 - iVar1) - (uint)(unaff_r5 < uVar3)) < 0 ==
        (SBORROW4(unaff_r6,iVar1) != SBORROW4(unaff_r6 - iVar1,(uint)(unaff_r5 < uVar3)))) break;
    unaff_r4[0x3a] = uVar3 - 1;
    unaff_r4[0x3b] = iVar1 + -1 + (uint)(uVar3 != 0);
    func_0x0c4c7dd4(unaff_r4[0x39] + unaff_r8,unaff_r4[0x39] + unaff_r9,((uVar3 - 1) - unaff_r5) * 8
                   );
    iVar1 = unaff_r4[0x3b];
    if ((int)((unaff_r6 - iVar1) - (uint)(unaff_r5 < (uint)unaff_r4[0x3a])) < 0 ==
        (SBORROW4(unaff_r6,iVar1) !=
        SBORROW4(unaff_r6 - iVar1,(uint)(unaff_r5 < (uint)unaff_r4[0x3a])))) {
      return -0x1c;
    }
  }
  func_0x0c1241d4(uRam0c0e4188,0xb7,0);
  return -0x1c;
}

