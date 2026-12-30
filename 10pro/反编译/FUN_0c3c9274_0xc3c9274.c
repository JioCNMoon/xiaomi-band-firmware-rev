// FUN_0c3c9274 @ 0xc3c9274  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c9274(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 uVar7;
  uint *unaff_r7;
  undefined1 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int iVar8;
  
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  uVar7 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar1 = FUN_0c36d918(uVar7,6);
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  if (uVar1 < 0x1e) {
    uVar1 = 0x3c;
  }
  FUN_0c141fe0(0,unaff_r7 + 8);
  uVar2 = *(uint *)(unaff_r4 + 0x248);
  iVar8 = *(int *)(unaff_r4 + 0x24c);
  uVar6 = *(uint *)(unaff_r4 + 0x240);
  if (uVar6 == 0) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
  }
  else {
    uVar4 = unaff_r7[8] - uVar2;
    unaff_r7[2] = uVar4 - uVar6;
    unaff_r7[1] = ((unaff_r7[9] - iVar8) - (uint)(unaff_r7[8] < uVar2)) - (uint)(uVar4 < uVar6);
  }
  uVar2 = uRam2010a138;
  cVar5 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar5 = '\x01';
  }
  uVar6 = (uint)bRam2010a140;
  unaff_r7[3] = uRam2010a138;
  unaff_r7[6] = (uint)(float)uVar6;
  unaff_r7[7] = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = unaff_r8;
  *(char *)(unaff_r7 + 5) = cVar5;
  iVar8 = FUN_0c6b3314(1);
  *(int *)(unaff_r4 + 0x28) = iVar8;
  if (iVar8 != 0) {
    iVar3 = FUN_0c39d68c();
    FUN_0c6b345e(iVar8,*(undefined2 *)(iVar3 + 4));
    FUN_0c6b33e0(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7[5],unaff_r7[6],unaff_r7[7]);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x28);
    *unaff_r7 = uVar1 & 0xff;
    FUN_0c6b3444(uVar7,uVar1 & 0xff);
    FUN_0c67ddfc(unaff_r7[3]);
    FUN_0c67ddfc((float)uVar6);
    FUN_0c130d20(6,uRam0c3c91d8,_FUN_0c3c91d4,unaff_r8);
    iVar8 = FUN_0c39d68c();
    if (((*(short *)(iVar8 + 4) == 1) || (iVar8 = FUN_0c39d68c(), *(short *)(iVar8 + 4) == 0xd0)) &&
       (iVar8 = FUN_0c39d68c(), *(char *)(iVar8 + 6) != '\x02')) {
      iVar8 = FUN_0c6b4214();
      *(int *)(unaff_r4 + 0x30) = iVar8;
      cVar5 = cRam2010a141;
      if (iVar8 == 0) {
        FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
        return;
      }
      *(undefined1 *)((int)unaff_r7 + 0x21) = unaff_r8;
      if (cVar5 != '\0') {
        cVar5 = '\x01';
      }
      *(char *)(unaff_r7 + 8) = cVar5;
      unaff_r7[9] = (uint)(float)bRam2010a140;
      unaff_r7[10] = uRam2010a138;
      FUN_0c6b4300(iVar8,unaff_r7[8],unaff_r7[9],unaff_r7[10]);
      FUN_0c6b44c0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined1 *)(unaff_r4 + 0x260),
                   *(undefined4 *)(unaff_r4 + 0x268),*(undefined4 *)(unaff_r4 + 0x26c));
      uVar7 = FUN_0c6b406c();
      FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar7);
    }
    iVar8 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar8 + 4);
    FUN_0c3c89b4();
    iVar8 = FUN_0c39d68c();
    *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar8 + 4);
    FUN_0c67e758(unaff_r7[2],unaff_r7[1],0xe10,0);
    FUN_0c3c8ac8();
    return;
  }
  FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
  return;
}


