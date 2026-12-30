// FUN_0c6297d8 @ 0xc6297d8  (thumb)

undefined4 FUN_0c6297d8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  
code_r0x0c6297d8:
  uVar3 = FUN_0c124224();
LAB_0c629750:
  iVar2 = FUN_0c124278(unaff_r10);
  if (iVar2 != 0) goto LAB_0c629774;
LAB_0c629758:
  if (uVar3 == 0) {
    return unaff_r9;
  }
LAB_0c629700:
  while( true ) {
    uVar3 = unaff_r4;
    unaff_r4 = uVar3 + 1;
    if (unaff_r5 <= unaff_r4) {
      return unaff_r8;
    }
    uVar5 = (uint)*(byte *)(uVar3 + 1);
    unaff_r10 = (uint)*(byte *)(uVar3 + 2);
    if (uVar5 == 0x25) break;
    if ((unaff_r10 == 0x2d) && (uVar4 = uVar3 + 3, uVar4 < unaff_r5)) {
      unaff_r4 = uVar4;
      if (((int)uVar5 <= (int)unaff_r6) && ((int)unaff_r6 <= (int)(uint)*(byte *)(uVar3 + 3))) {
        return unaff_r9;
      }
    }
    else {
joined_r0x0c62973e:
      if (uVar5 == unaff_r6) {
        return unaff_r9;
      }
    }
  }
  uVar1 = FUN_0c12432c(unaff_r10);
  unaff_r4 = uVar3 + 2;
  switch(uVar1) {
  case 0x61:
    goto code_r0x0c6297d8;
  default:
    uVar5 = unaff_r10;
    goto joined_r0x0c62973e;
  case 99:
    uVar3 = FUN_0c124244();
    goto LAB_0c629750;
  case 100:
    uVar3 = (uint)(unaff_r6 - 0x30 < 10);
    goto LAB_0c629750;
  case 0x67:
    uVar3 = FUN_0c124260();
    goto LAB_0c629750;
  case 0x6c:
    uVar3 = FUN_0c124278();
    goto LAB_0c629750;
  case 0x70:
    uVar3 = AffHB();
    goto LAB_0c629750;
  case 0x73:
    uVar3 = FUN_0c1242c4();
    goto LAB_0c629750;
  case 0x75:
    uVar3 = FUN_0c1242e8();
    goto LAB_0c629750;
  case 0x77:
    uVar3 = FUN_0c124204();
    goto LAB_0c629750;
  case 0x78:
    break;
  case 0x7a:
    uVar3 = (uint)(unaff_r6 == 0);
    goto LAB_0c629750;
  }
  uVar3 = FUN_0c124300();
  iVar2 = FUN_0c124278(unaff_r10);
  if (iVar2 == 0) goto LAB_0c629758;
LAB_0c629774:
  if (uVar3 != 0) {
    return unaff_r9;
  }
  goto LAB_0c629700;
}


