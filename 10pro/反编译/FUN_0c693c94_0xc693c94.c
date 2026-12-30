// FUN_0c693c94 @ 0xc693c94  (thumb)

int FUN_0c693c94(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  short unaff_r5;
  
  uVar1 = FUN_0c6943f8();
  *(undefined2 *)(unaff_r4 + 0x26) = uVar1;
  uVar3 = FUN_0c6943d0();
  iVar4 = FUN_0c6943ac(uVar3,0xc);
  iVar5 = FUN_0c6943c8(*(undefined4 *)(unaff_r4 + 0x28),(int)*(short *)(unaff_r4 + 0x22));
  uVar3 = FUN_0c694430((int)*(short *)(unaff_r4 + 0x22),1);
  uVar3 = FUN_0c6943ea(iVar4 + iVar5,uVar3);
  *(undefined4 *)(unaff_r4 + 0x28) = uVar3;
  iVar4 = FUN_0c6943d0((int)*(short *)(unaff_r4 + 0x26));
  iVar5 = FUN_0c6943b0(*(undefined4 *)(unaff_r4 + 0x28),0xc);
  uVar1 = FUN_0c694438(iVar5 - iVar4);
  *(undefined2 *)(unaff_r4 + 0x2c) = uVar1;
  uVar3 = FUN_0c6943a6(3,0xc);
  uVar3 = FUN_0c6943d0(uVar3,(int)(short)(unaff_r5 - *(short *)(unaff_r4 + 0x26)));
  iVar4 = FUN_0c6943ea(uVar3,(int)*(short *)(unaff_r4 + 0x2c));
  uVar3 = FUN_0c6943ba(0xd,0xc);
  uVar3 = FUN_0c6943d4((int)*(short *)(unaff_r4 + 0x24),uVar3);
  iVar5 = FUN_0c6943ac(uVar3,10);
  sVar2 = FUN_0c6943ac(iVar5 + iVar4,6);
  iVar4 = (int)sVar2;
  if (iVar4 < 0x801) {
    if (iVar4 + 0x800 < 0 == SCARRY4(iVar4,0x800)) {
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


