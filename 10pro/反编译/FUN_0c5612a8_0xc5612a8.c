// FUN_0c5612a8 @ 0xc5612a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5612a8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *unaff_r4;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  func_0x0c4c93c0();
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x38);
  uVar1 = FUN_0c125c38(0x2cbd7350);
  FUN_0c988688(uVar3,0x2cb417c4,uVar1);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x38),_FUN_0c5613e8,7,0);
  uVar2 = func_0x0c4c9448(*(undefined4 *)(*unaff_r4 + 0x38),0,0x27);
  uVar1 = *(undefined4 *)(*unaff_r4 + 0x38);
  *(uint *)(unaff_r7 + 4) = uVar2;
  uVar1 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar1,0x2cbd7810);
  uVar3 = FUN_0c988490(*(undefined4 *)(*unaff_r4 + 0x38));
  func_0x0c4c8830(uVar3,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8420(uVar3,0xe6);
  func_0x0c4c8bf8(uVar3,0);
  if ((uVar2 & 0xff) == 1) {
    func_0x0c4c9188(uVar1,8,0xfffffff4,0);
    func_0x0c4c8ef0(uVar3,uVar1,0x11,0xfffffffa);
  }
  else {
    func_0x0c4c9188(uVar1,7,0xc,0);
    func_0x0c4c8ef0(uVar3,uVar1,0x14,6);
  }
  iVar5 = *unaff_r4;
  uVar1 = FUN_0c55fdd4(*unaff_r8);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar5 + 0x34) = uVar1;
  if (*(int *)(iVar4 + 0x34) == 0) {
    func_0x0c4c9188(*(undefined4 *)(iVar4 + 0x38),2,0,0x1ac);
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 0x38),*(int *)(iVar4 + 0x34),0xe,0);
    uVar1 = func_0x0c4c9578(*unaff_r8);
    FUN_0c563628(uVar1,*(undefined4 *)(*unaff_r4 + 0x34));
  }
  uRam2011ce39 = 1;
  FUN_0c130d20(6,0x2cbd7834,_FUN_0c5613f8,0x2cd37000);
  if (*(int *)(*unaff_r4 + 0x20) != 0) {
    func_0x0c4c8bf8(*(int *)(*unaff_r4 + 0x20),3);
  }
  FUN_0c566870();
  return;
}


