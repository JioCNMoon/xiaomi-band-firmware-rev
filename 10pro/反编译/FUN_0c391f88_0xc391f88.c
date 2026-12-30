// FUN_0c391f88 @ 0xc391f88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c391f88(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  int unaff_r5;
  int *unaff_r9;
  undefined1 *puVar7;
  
  iVar2 = iRam00000030;
  puVar7 = (undefined1 *)(iRam00000030 + 0x120);
  uVar6 = *(undefined4 *)(*(int *)(iRam00000030 + 0xc) + 8);
  uVar1 = (undefined1)uRam00000028;
  *(undefined1 *)(unaff_r9 + 0xb) = uVar1;
  *puVar7 = (char)uVar6;
  *(undefined1 *)((int)unaff_r9 + 0x2d) = uVar1;
  *(undefined1 *)((int)unaff_r9 + 0x2e) = uVar1;
  *(undefined1 *)((int)unaff_r9 + 0x2b) = 1;
  iVar4 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,puVar7);
  if (iVar4 != 1) {
    uVar6 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cd12644,0x2cd12334,uVar6);
  }
  FUN_0c130d20(6,0x2cd12668,0x2cd12334,
               *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658));
  READCARD((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8);
  if (unaff_r5 < 0) {
    FUN_0c130d20(3,0x2cd12684);
    return;
  }
  FUN_0c110524(*(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0xc));
  if (extraout_r1 < 0) {
    FUN_0c130d20(3,0x2cd126a0);
    return;
  }
  iVar4 = FUN_0c112640(*(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0xc),param_2 >> 0x13,0x23)
  ;
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cd126b8);
  }
  iVar4 = *(int *)(*unaff_r9 + -0xc) + (int)unaff_r9;
  FUN_0c110524(*(undefined4 *)(iVar4 + 0xc),iVar4,0,0);
  unaff_r9[1] = unaff_r9[1] + 1;
  if (*(char *)(*(int *)(iVar2 + 0xc) + 0x60) != '\0') {
    iVar4 = *(int *)(iVar2 + 0xc);
    uVar5 = *(uint *)(iVar4 + 0x62);
    uVar6 = *(undefined4 *)(iVar4 + 0x34);
    *(undefined1 *)(iVar2 + 0x125) = *(undefined1 *)(iVar4 + 0x61);
    *(undefined4 *)(iVar2 + 0x121) = uVar6;
    *(uint *)(iVar2 + 0x126) = uVar5;
    *(undefined1 *)(iVar2 + 0x120) = 1;
    FUN_0c130d20(6,0x2cd126cc,0x2cd12334,uVar5 & 0xffff);
    iVar4 = FUN_0c36741c((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 8,
                         (undefined1 *)(iVar2 + 0x120),10);
    if (iVar4 == 10) {
      unaff_r9[1] = unaff_r9[1] + 1;
    }
    else {
      uVar6 = *(undefined4 *)((int)unaff_r9 + *(int *)(*unaff_r9 + -0xc) + 0x658);
      FUN_0c1245bc();
      FUN_0c130d20(3,0x2cd126e0,0x2cd12334,uVar6);
      unaff_r9[1] = unaff_r9[1] + 1;
    }
  }
  FUN_0c130d20(3,_FUN_0c391f88 + 0x3c4,_FUN_0c391f88,*(undefined2 *)((int)unaff_r9 + 0x16));
  uVar6 = uRam2cd1272c;
  uVar3 = uRam2cd112b8;
  *(undefined4 *)(iVar2 + 0x120) = uRam2cd12728;
  *(undefined4 *)(iVar2 + 0x124) = uVar6;
  FUN_0c2297a0(unaff_r9[0x5c],(undefined4 *)(iVar2 + 0x120),uVar3);
  return;
}


