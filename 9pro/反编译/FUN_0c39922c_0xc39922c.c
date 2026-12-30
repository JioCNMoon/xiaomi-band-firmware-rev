// FUN_0c39922c @ 0xc39922c  (thumb)

undefined4 FUN_0c39922c(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  FUN_0c398e48(1,0x2c6ccfb2,0x2c744bb6,0x2c744ba6);
  *unaff_r7 = 0x2c744ba6;
  *(ushort *)((int)unaff_r7 + 6) = *(ushort *)((int)unaff_r7 + 6) & 0xfffd;
  if (*(short *)(unaff_r7 + 1) == 0) {
    *(undefined2 *)(unaff_r7 + 1) = 0x1e;
    FUN_0c398e48(1,0x2c6ccfb2,0x2c744bd2);
  }
  iVar2 = FUN_0c1e65f0(*unaff_r7,*(undefined2 *)(unaff_r7 + 1),*(undefined2 *)((int)unaff_r7 + 6));
  if ((iVar2 == 0) || (iVar2 == 0x2c681730)) {
    FUN_0c398e48(1,0x2c6ccfb2,0x2c744bf8,*unaff_r7);
    FUN_0c398e48(1,0x2c6ccfb2,0x2c744c22,0x2c744b97);
    iVar2 = FUN_0c1e65f0(0x2c744b97,*(undefined2 *)(unaff_r7 + 1),*(undefined2 *)((int)unaff_r7 + 6)
                        );
    if (iVar2 == 0) {
      FUN_0c398e48(2,0x2c6ccfb2,0x2c744c42);
      return 0;
    }
  }
  FUN_0c398988();
  uVar1 = *(undefined2 *)(unaff_r7 + 1);
  *(int *)(unaff_r6 + 4) = iVar2;
  *(undefined2 *)(unaff_r6 + 0x14) = uVar1;
  FUN_0c477d7a(unaff_r6 + 8,unaff_r4 + 4);
  *(undefined2 *)(unaff_r6 + 0x16) = *(undefined2 *)(unaff_r4 + 0x12);
  return 1;
}


