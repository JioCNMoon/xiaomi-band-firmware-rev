// FUN_0c561218 @ 0xc561218  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c561218(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((iRam2011ce44 != 0) && (iRam2011ce40 != 0)) {
    func_0x0c4c8a30(*(undefined4 *)(iRam2011ce44 + 4));
    FUN_0c560c30(iRam2011ce44 + 8,*(undefined4 *)(iRam2011ce44 + 4),0);
    iVar1 = iRam2011ce44;
    uVar4 = FUN_0c988474(iRam2011ce40);
    iVar2 = iRam2011ce44;
    *(undefined4 *)(iVar1 + 0x38) = uVar4;
    func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0x38),0x222222,0);
    func_0x0c4c8500(*(undefined4 *)(iRam2011ce44 + 0x38),0x18,0);
    FUN_0c3ff898(*(undefined4 *)(iRam2011ce44 + 0x38),0x2010cf28,0xff,0);
    func_0x0c4c8628(*(undefined4 *)(iRam2011ce44 + 0x38),0x148,0x200007d1);
    uVar4 = *(undefined4 *)(iRam2011ce44 + 0x38);
    func_0x0c4c80a0(uVar4,0x18,0);
    func_0x0c4c93c0(uVar4,0x18,0);
    uVar5 = *(undefined4 *)(iRam2011ce44 + 0x38);
    uVar4 = FUN_0c125c38(0x2cbd7350);
    FUN_0c988688(uVar5,0x2cb417c4,uVar4);
    func_0x0c4c83f0(*(undefined4 *)(iRam2011ce44 + 0x38),_FUN_0c5613e8,7,0);
    cVar3 = func_0x0c4c9448(*(undefined4 *)(iRam2011ce44 + 0x38),0,0x27);
    uVar4 = func_0x0c4c8d58(*(undefined4 *)(iRam2011ce44 + 0x38),0);
    func_0x0c4c7fa0(uVar4,0x2cbd7810);
    uVar5 = FUN_0c988490(*(undefined4 *)(iRam2011ce44 + 0x38));
    func_0x0c4c8830(uVar5,0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c8420(uVar5,0xe6);
    func_0x0c4c8bf8(uVar5,0);
    if (cVar3 == '\x01') {
      func_0x0c4c9188(uVar4,8,0xfffffff4,0);
      func_0x0c4c8ef0(uVar5,uVar4,0x11,0xfffffffa,0);
    }
    else {
      func_0x0c4c9188(uVar4,7,0xc,0);
      func_0x0c4c8ef0(uVar5,uVar4,0x14,6,0);
    }
    iVar1 = iRam2011ce44;
    uVar4 = FUN_0c55fdd4(iRam2011ce40);
    iVar2 = iRam2011ce44;
    *(undefined4 *)(iVar1 + 0x34) = uVar4;
    if (*(int *)(iVar2 + 0x34) == 0) {
      func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x38),2,0,0x1ac);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(iVar2 + 0x38),*(int *)(iVar2 + 0x34),0xe,0,8);
      uVar4 = func_0x0c4c9578(iRam2011ce40);
      FUN_0c563628(uVar4,*(undefined4 *)(iRam2011ce44 + 0x34));
    }
    uRam2011ce39 = 1;
    FUN_0c130d20(6,0x2cbd7834,_FUN_0c5613f8,0x2cd37000);
    if (*(int *)(iRam2011ce44 + 0x20) != 0) {
      func_0x0c4c8bf8(*(int *)(iRam2011ce44 + 0x20),3);
    }
    FUN_0c566870();
  }
  return;
}


