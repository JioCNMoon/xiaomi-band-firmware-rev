/* brightness_sunshine_state @ 0xc22e2ee */

undefined4 brightness_sunshine_state(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  piVar2 = (int *)(*unaff_r4)(*(undefined4 *)(unaff_r5 + 0x28),1,0x16c4);
  if (piVar2 != (int *)0x0) {
    *(int **)(unaff_r5 + 0x1c) = piVar2;
    piVar2[6] = unaff_r8;
    piVar2[0xc] = 9;
    uVar1 = uRam0c22e32c;
    piVar2[1] = 0x2a;
    piVar2[0x14] = unaff_r10 + 7U;
    iVar5 = 1 << (unaff_r10 + 7U & 0xff);
    piVar2[0x16] = (uint)((ulonglong)uVar1 * (ulonglong)(unaff_r10 + 9) >> 0x21);
    piVar2[0x13] = iVar5;
    piVar2[0xb] = 0x200;
    piVar2[0x15] = iVar5 + -1;
    *piVar2 = unaff_r5;
    piVar2[7] = 0;
    piVar2[0xd] = 0x1ff;
    iVar5 = (**(code **)(unaff_r5 + 0x20))(*(undefined4 *)(unaff_r5 + 0x28),0x200,2);
    piVar2[0xe] = iVar5;
    iVar5 = (**(code **)(unaff_r5 + 0x20))(*(undefined4 *)(unaff_r5 + 0x28),piVar2[0xb],2);
    piVar2[0x10] = iVar5;
    iVar5 = (**(code **)(unaff_r5 + 0x20))(*(undefined4 *)(unaff_r5 + 0x28),piVar2[0x13],2);
    iVar4 = 1 << (unaff_r10 + 6U & 0xff);
    piVar2[0x11] = iVar5;
    piVar2[0x5a7] = iVar4;
    piVar2[0x5b0] = 0;
    iVar4 = (**(code **)(unaff_r5 + 0x20))(*(undefined4 *)(unaff_r5 + 0x28),iVar4,4);
    piVar2[2] = iVar4;
    iVar6 = piVar2[0x5a7];
    piVar2[3] = iVar6 << 2;
    iVar5 = iRam0c22e338;
    if ((((piVar2[0xe] != 0) && (piVar2[0x10] != 0)) && (piVar2[0x11] != 0)) && (iVar4 != 0)) {
      piVar2[0x5a9] = iVar6 * 3 + -3;
      piVar2[0x5a6] = iVar4 + iVar6;
      piVar2[0x21] = unaff_r6;
      piVar2[0x22] = unaff_r11;
      *(undefined1 *)(piVar2 + 9) = 8;
      uVar3 = func_0x0c22ce84();
      return uVar3;
    }
    piVar2[1] = 0x29a;
    *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
    func_0x0c22e0d8();
  }
  return 0xfffffffc;
}

