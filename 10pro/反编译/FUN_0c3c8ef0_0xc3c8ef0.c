// FUN_0c3c8ef0 @ 0xc3c8ef0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c8ef0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r9;
  undefined1 unaff_r10;
  
  *(int *)(unaff_r4 + 0x28) = param_1;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
    return;
  }
  iVar1 = FUN_0c39d68c();
  FUN_0c6b345e(param_1,*(undefined2 *)(iVar1 + 4));
  FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7[5],unaff_r7[6],unaff_r7[7]);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  *unaff_r7 = unaff_r5 & 0xff;
  FUN_0c6b3444(uVar2,unaff_r5 & 0xff);
  FUN_0c67ddfc(unaff_r7[3]);
  FUN_0c67ddfc();
  FUN_0c130d20(6,0x2cb7cb38,_FUN_0c3c91d4);
  iVar1 = FUN_0c39d68c();
  if (((*(short *)(iVar1 + 4) == 1) || (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) == 0xd0)) &&
     (iVar1 = FUN_0c39d68c(), *(char *)(iVar1 + 6) != '\x02')) {
    iVar1 = FUN_0c6b4214();
    *(int *)(unaff_r4 + 0x30) = iVar1;
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
      return;
    }
    cVar3 = *(char *)((int)unaff_r9 + 9);
    *(undefined1 *)((int)unaff_r7 + 0x21) = unaff_r10;
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    *(char *)(unaff_r7 + 8) = cVar3;
    unaff_r7[9] = (uint)(float)(byte)unaff_r9[2];
    unaff_r7[10] = *unaff_r9;
    FUN_0c6b4300(iVar1,*unaff_r6,unaff_r6[1],unaff_r6[2]);
    FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                 *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
    uVar2 = FUN_0c6b406c();
    FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar2);
  }
  iVar1 = FUN_0c39d68c();
  *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar1 + 4);
  FUN_0c3c89b4();
  iVar1 = FUN_0c39d68c();
  *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar1 + 4);
  FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
  FUN_0c3c8ac8();
  return;
}


