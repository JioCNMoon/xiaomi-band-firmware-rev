// FUN_0c3922a4 @ 0xc3922a4  (thumb)

void FUN_0c3922a4(void)

{
  char cVar1;
  undefined4 extraout_r1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  int *unaff_r7;
  
  unaff_r7[2] = in_r3;
  unaff_r7[3] = in_r3;
  FUN_0c141fe0();
  unaff_r4[0x168] = *unaff_r7;
  FUN_0c366bd4((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c);
  iVar2 = *(int *)(*unaff_r4 + -0xc);
  FUN_0c110524(*(undefined4 *)((int)unaff_r4 + iVar2 + 0x50),extraout_r1,
               *(undefined4 *)((int)unaff_r4 + iVar2 + 0x688),
               *(undefined4 *)((int)unaff_r4 + iVar2 + 0x68c));
  iVar2 = FUN_0c36741c((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c,(int)unaff_r4 + 0x5ba,5);
  if (iVar2 != 5) {
    uVar3 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75fb4,0x2cb71b50,uVar3);
  }
  *(undefined1 *)((int)unaff_r4 + 0x5bb) = 0;
  *(undefined1 *)(unaff_r4 + 0x16f) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x5bd) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x5be) = 0;
  FUN_0c366bd4((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x4c);
  iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  FUN_0c110524(*(undefined4 *)(iVar2 + 0x50),iVar2,0,0);
  *(undefined2 *)(unaff_r5 + 0x19) = 0x7f00;
  cVar1 = (char)unaff_r4[0x172];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    Read_Automatic_Flush_Timeout();
    return;
  }
  FUN_0c38f1f8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}


