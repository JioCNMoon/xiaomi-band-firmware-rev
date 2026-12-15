// FUN_0c8f9ee0 @ 0xc8f9ee0  (thumb)

void FUN_0c8f9ee0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cStack_29;
  undefined1 auStack_28 [8];
  char cStack_20;
  
  func_0x0c596e18(0x20118e8c,0,0x104);
  uRam20118e8c = param_1;
  iVar1 = FUN_0c28756c(0x2cd80e50,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd527c,0x2ccd514c,0x2ce047cc);
  }
  else {
    cStack_29 = '\0';
    iVar2 = FUN_0c287638(iVar1,&cStack_29);
    if (((iVar2 == -1) || (cStack_29 == '\0')) ||
       (uVar5 = (uint)uRam2cd80e54, uVar3 = FUN_0c28759c(iVar1,auStack_28,uVar5), uVar3 != uVar5)) {
      FUN_0ca4ef40(3,0,0x2ccd524c,0x2ccd514c,0x2ce047cc);
    }
    else {
      bRam20118e90 = cStack_20 + 1;
    }
    FUN_0c2874e0(iVar1);
  }
  uVar4 = *(undefined4 *)((uint)bRam20118e90 * 4 + 0x2ce047f4);
  FUN_0ca4ef40(6,0,0x2ccd52ac,0x2ccd514c,0x2ce047cc,uVar4);
  iVar1 = FUN_0c283c3c(uRam20118e8c,0x20118e94,0x2cd80e50,0xc8f9db9);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd52d4,0x2ccd514c,0x2ce047cc,uVar4);
  }
  bRam20118f10 = 0;
  iVar1 = FUN_0c283c3c(uRam20118e8c,0x20118f14,0x2ce0a778,0xc8f9ced);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd5300,0x2ccd514c,0x2ce0479c,uVar4);
  }
  FUN_0ca4ef40(6,0,0x2ccd532c,0x2ccd514c,0x2ce0479c,
               *(undefined4 *)((uint)bRam20118f10 * 4 + 0x2ce047e4));
  return;
}


