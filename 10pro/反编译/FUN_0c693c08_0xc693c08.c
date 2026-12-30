// FUN_0c693c08 @ 0xc693c08  (thumb)

int FUN_0c693c08(short param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  int unaff_r4;
  undefined2 unaff_r7;
  char in_NG;
  
  if (in_NG == '\0') {
    param_1 = param_1 + 1;
  }
  *(undefined2 *)(unaff_r4 + 0x20) = unaff_r7;
  iVar3 = FUN_0c6943a6((int)(short)(0xf - param_1),0xb);
  sVar2 = *(short *)(unaff_r4 + 0x22);
  sVar7 = sVar2;
  if (sVar2 < 0xfa) {
    sVar7 = sVar2 + 1;
  }
  if (sVar2 < 0xfa) {
    *(short *)(unaff_r4 + 0x22) = sVar7;
  }
  iVar4 = FUN_0c6943d0((int)*(short *)(unaff_r4 + 0x2e),0xf);
  uVar1 = FUN_0c6943ac(iVar4 + iVar3,4);
  *(undefined2 *)(unaff_r4 + 0x2e) = uVar1;
  uVar5 = FUN_0c6943d0(iVar3,iVar3);
  iVar4 = FUN_0c6943ac(uVar5,0xc);
  iVar6 = FUN_0c6943c8(*(undefined4 *)(unaff_r4 + 0x30),0xf);
  uVar5 = FUN_0c6943ac(iVar6 + iVar4,4);
  *(undefined4 *)(unaff_r4 + 0x30) = uVar5;
  iVar4 = FUN_0c6943d0((int)*(short *)(unaff_r4 + 0x2e));
  iVar6 = FUN_0c6943b0(*(undefined4 *)(unaff_r4 + 0x30),0xc);
  uVar1 = FUN_0c694438(iVar6 - iVar4);
  *(undefined2 *)(unaff_r4 + 0x34) = uVar1;
  iVar4 = FUN_0c6943d0((int)*(short *)(unaff_r4 + 0x26),(int)*(short *)(unaff_r4 + 0x22));
  uVar5 = FUN_0c694430((int)*(short *)(unaff_r4 + 0x22),1);
  uVar1 = FUN_0c6943f8(iVar3 + iVar4,uVar5);
  *(undefined2 *)(unaff_r4 + 0x26) = uVar1;
  uVar5 = FUN_0c6943d0(iVar3,iVar3);
  iVar4 = FUN_0c6943ac(uVar5,0xc);
  iVar6 = FUN_0c6943c8(*(undefined4 *)(unaff_r4 + 0x28),(int)*(short *)(unaff_r4 + 0x22));
  uVar5 = FUN_0c694430((int)*(short *)(unaff_r4 + 0x22),1);
  uVar5 = FUN_0c6943ea(iVar4 + iVar6,uVar5);
  *(undefined4 *)(unaff_r4 + 0x28) = uVar5;
  iVar4 = FUN_0c6943d0((int)*(short *)(unaff_r4 + 0x26));
  iVar6 = FUN_0c6943b0(*(undefined4 *)(unaff_r4 + 0x28),0xc);
  uVar1 = FUN_0c694438(iVar6 - iVar4);
  *(undefined2 *)(unaff_r4 + 0x2c) = uVar1;
  uVar5 = FUN_0c6943a6(3,0xc);
  uVar5 = FUN_0c6943d0(uVar5,(int)(short)((short)iVar3 - *(short *)(unaff_r4 + 0x26)));
  iVar3 = FUN_0c6943ea(uVar5,(int)*(short *)(unaff_r4 + 0x2c));
  uVar5 = FUN_0c6943ba(0xd,0xc);
  uVar5 = FUN_0c6943d4((int)*(short *)(unaff_r4 + 0x24),uVar5);
  iVar4 = FUN_0c6943ac(uVar5,10);
  sVar2 = FUN_0c6943ac(iVar4 + iVar3,6);
  iVar3 = (int)sVar2;
  if (iVar3 < 0x801) {
    if (iVar3 + 0x800 < 0 == SCARRY4(iVar3,0x800)) {
      *(short *)(unaff_r4 + 0x24) = sVar2;
      goto LAB_0c693d4c;
    }
    uVar1 = 0xf800;
  }
  else {
    uVar1 = 0x800;
  }
  *(undefined2 *)(unaff_r4 + 0x24) = uVar1;
LAB_0c693d4c:
  return (int)*(short *)(unaff_r4 + 0x24);
}


