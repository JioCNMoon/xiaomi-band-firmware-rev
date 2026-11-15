/* OUT_BOTTOM_MID @ 0xc3f6838 */

undefined4 OUT_BOTTOM_MID(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  byte *unaff_r5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  byte *unaff_r10;
  
code_r0x0c3f6838:
  (**(code **)(unaff_r4 + 8))();
code_r0x0c3f6808:
  *(undefined4 *)(unaff_r4 + 0x80c) = 0;
  do {
    uVar3 = uRam0c3f6888;
    uVar2 = uRam0c3f6880;
    if (unaff_r5 == unaff_r10) {
      return 0;
    }
    unaff_r5 = unaff_r5 + 1;
    bVar1 = *unaff_r5;
    uVar4 = (uint)bVar1;
    switch(*(undefined4 *)(unaff_r4 + 0x80c)) {
    case 0:
      *(undefined4 *)(unaff_r4 + 0x810) = unaff_r8;
      *(undefined4 *)(unaff_r4 + 0x814) = unaff_r8;
      if (uVar4 == 0xe0) {
        *(undefined4 *)(unaff_r4 + 0x80c) = 1;
      }
      break;
    case 1:
      if (uVar4 == 1) {
        *(undefined4 *)(unaff_r4 + 0x80c) = 2;
        break;
      }
      goto code_r0x0c3f6808;
    case 2:
      *(uint *)(unaff_r4 + 0x814) = uVar4;
      *(undefined4 *)(unaff_r4 + 0x80c) = unaff_r9;
      break;
    case 3:
      uVar4 = uVar4 | *(int *)(unaff_r4 + 0x814) << 8;
      *(uint *)(unaff_r4 + 0x814) = uVar4;
      uVar2 = uRam0c3f687c;
      if ((int)uVar4 < 0x401) {
        *(undefined4 *)(unaff_r4 + 0x80c) = 4;
      }
      else {
        *(undefined4 *)(unaff_r4 + 0x80c) = 0;
        func_0x0c5ed1c4(1,uVar2,uRam0c3f6880);
      }
      break;
    case 4:
      iVar6 = *(int *)(unaff_r4 + 0x810);
      iVar5 = iVar6 + 1;
      *(int *)(unaff_r4 + 0x810) = iVar5;
      *(byte *)(iVar6 + unaff_r4 + 0x40c) = bVar1;
      if (iVar5 == *(int *)(unaff_r4 + 0x814)) goto code_r0x0c3f6838;
      break;
    default:
      *(undefined4 *)(unaff_r4 + 0x80c) = 0;
      func_0x0c5ed1c4(1,uVar3,uVar2);
    }
  } while( true );
}

