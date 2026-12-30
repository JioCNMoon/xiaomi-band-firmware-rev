// FUN_0c561258 @ 0xc561258  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c561258(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 unaff_r6;
  int iVar5;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
  iVar2 = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x38) = param_1;
  *(undefined2 *)unaff_r7 = unaff_r6;
  *(undefined1 *)((int)unaff_r7 + 2) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0x38),*unaff_r7,0);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x38),0x18,0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x38),0x2010cf28,0xff,0);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x38),0x148,0x200007d1);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x38);
  func_0x0c4c80a0(uVar3,0x18,0);
  func_0x0c4c93c0(uVar3,0x18,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x38);
  uVar3 = FUN_0c125c38(0x2cbd7350);
  FUN_0c988688(uVar4,0x2cb417c4,uVar3);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x38),_FUN_0c5613e8,7,0);
  uVar1 = func_0x0c4c9448(*(undefined4 *)(*unaff_r4 + 0x38),0,0x27);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x38);
  unaff_r7[1] = uVar1;
  uVar3 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uVar3,0x2cbd7810);
  uVar4 = FUN_0c988490(*(undefined4 *)(*unaff_r4 + 0x38));
  func_0x0c4c8830(uVar4,0);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar4,unaff_r7[1],0);
  func_0x0c4c8420(uVar4,0xe6);
  func_0x0c4c8bf8(uVar4,0);
  if ((uVar1 & 0xff) == 1) {
    func_0x0c4c9188(uVar3,8,0xfffffff4,0);
    func_0x0c4c8ef0(uVar4,uVar3,0x11,0xfffffffa);
  }
  else {
    func_0x0c4c9188(uVar3,7,0xc,0);
    func_0x0c4c8ef0(uVar4,uVar3,0x14,6);
  }
  iVar5 = *unaff_r4;
  uVar3 = FUN_0c55fdd4(*unaff_r8);
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar5 + 0x34) = uVar3;
  if (*(int *)(iVar2 + 0x34) == 0) {
    func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x38),2,0,0x1ac);
  }
  else {
    func_0x0c4c8ef0(*(undefined4 *)(iVar2 + 0x38),*(int *)(iVar2 + 0x34),0xe,0);
    uVar3 = func_0x0c4c9578(*unaff_r8);
    FUN_0c563628(uVar3,*(undefined4 *)(*unaff_r4 + 0x34));
  }
  uRam2011ce39 = 1;
  FUN_0c130d20(6,0x2cbd7834,_FUN_0c5613f8,0x2cd37000);
  if (*(int *)(*unaff_r4 + 0x20) != 0) {
    func_0x0c4c8bf8(*(int *)(*unaff_r4 + 0x20),3);
  }
  FUN_0c566870();
  return;
}


