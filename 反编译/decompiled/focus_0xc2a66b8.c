/* focus @ 0xc2a66b8 */

undefined4 focus(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *in_r3;
  int iVar7;
  int *unaff_r4;
  
  iVar6 = *in_r3;
  iVar3 = in_r3[0x15];
  iVar5 = in_r3[0x2a];
  if (iVar6 == 1) {
    if ((iVar3 != 2) || (iVar5 != 3)) goto code_r0x0c2a66ce;
  }
  else {
    if ((iVar6 == 0x52) && ((iVar3 == 0x47 && (iVar5 == 0x42)))) {
      uVar4 = 2;
      goto code_r0x0c2a65d8;
    }
code_r0x0c2a66ce:
    iVar7 = *unaff_r4;
    *(int *)(iVar7 + 0x18) = iVar6;
    *(int *)(iVar7 + 0x1c) = iVar3;
    *(int *)(iVar7 + 0x20) = iVar5;
    *(undefined4 *)(*unaff_r4 + 0x14) = 0x6f;
    (**(code **)(*unaff_r4 + 4))();
  }
  uVar4 = 3;
code_r0x0c2a65d8:
  *(undefined1 *)(unaff_r4 + 10) = uVar4;
  uVar2 = uRam0c2a6704;
  uVar1 = uRam0c2a66fc;
  *(undefined1 *)((int)unaff_r4 + 0x29) = 2;
  *(undefined1 *)(unaff_r4 + 0x16) = 2;
  *(undefined8 *)(unaff_r4 + 0x10) = uVar2;
  *(undefined8 *)(unaff_r4 + 0xe) = uVar1;
  unaff_r4[0xb] = 1;
  unaff_r4[0xc] = 1;
  unaff_r4[0x13] = 1;
  unaff_r4[0x14] = 1;
  unaff_r4[0x19] = 0;
  unaff_r4[0x1a] = 0;
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  unaff_r4[0x15] = 0;
  unaff_r4[0x17] = 1;
  unaff_r4[0x22] = 0;
  unaff_r4[0x1b] = 0;
  unaff_r4[0x18] = 0x100;
  unaff_r4[5] = 0xca;
  return 1;
}

