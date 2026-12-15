// fds_host_6 @ 0xc6a090c  (thumb)

void fds_host_6(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  char acStack_60 [8];
  undefined1 auStack_58 [68];
  
  if (piRam20108b64 == (int *)0x0) {
    return;
  }
  if ((char)piRam20108b64[7] == '\0') {
    return;
  }
  if (*piRam20108b64 == 0) {
    return;
  }
  pcVar2 = (char *)func_0x0c595db0(param_2);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    FUN_0c5f6660(*(undefined4 *)(*piRam20108b64 + 0xc),0,0x2cbe8de4,0x2cbd9654);
    func_0x0c597290(*(undefined4 *)(*piRam20108b64 + 0xc),5,0,0xffffffa3);
    (*(code *)0x1c029299)(*(undefined4 *)(*piRam20108b64 + 0x10),1);
    return;
  }
  FUN_0c5f6660(*(undefined4 *)(*piRam20108b64 + 0xc),0,0x2cc8e008);
  func_0x0c597290(*(undefined4 *)(*piRam20108b64 + 0xc),5,0,0xffffffa3);
  iVar12 = *(int *)(*piRam20108b64 + 0x14);
  if (iVar12 != 0) {
    return;
  }
  func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0x10),1);
  FUN_0ca4fa14(&uStack_70);
  func_0x0c596e18(auStack_58,0,0x40);
  uVar5 = *(uint *)(pcVar2 + 4);
  if (-iStack_6c < (int)(uint)(uVar5 < uStack_70)) {
    uVar6 = uStack_70 - uVar5;
    uVar4 = iStack_6c - (uint)(uStack_70 < uVar5);
    if ((int)uVar4 < (int)(uint)(uVar6 < 0xe10)) {
      if ((int)uVar4 < (int)(uint)(uVar6 < 0x3c)) goto LAB_0c6a0a38;
      uVar5 = (uVar6 + uVar4 + (uint)CARRY4(uVar6,uVar4)) % 0xf;
      uVar7 = uVar6 - uVar5;
      lVar1 = (ulonglong)uVar7 * 0xeeeeeeef;
      uVar5 = (uint)lVar1 >> 2 |
              ((uVar4 - (uVar6 < uVar5)) * -0x11111111 + uVar7 * -0x11111112 +
              (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
      uVar3 = FUN_0ca41990(uRam2cdcb9b0,uRam2cdcb9b4,uVar5);
      FUN_0ca46938(auStack_58,0x3f,uVar3,uVar5);
    }
    else {
      uStack_68 = uVar5;
      iStack_64 = iVar12;
      iVar12 = FUN_0ca52f6c(&uStack_68);
      FUN_0c9005fc(acStack_60,10);
      if (acStack_60[0] == '\x01') {
        iVar8 = *(int *)(iVar12 + 8);
        iVar11 = iVar8 % 0xc;
        if (iVar11 == 0) {
          iVar11 = 0xc;
        }
        if (iVar8 < 0xc) {
          puVar9 = (undefined4 *)0x2cdcb9bc;
        }
        else {
          puVar9 = (undefined4 *)0x2cdcb9b8;
        }
        uVar3 = FUN_0ca41974(*puVar9,iVar8 * 0x2aaaaaab);
        func_0x0c5973b8(*(undefined4 *)(*piRam20108b64 + 0x10),uVar3,iVar11,
                        *(undefined4 *)(iVar12 + 4));
        return;
      }
      uVar3 = FUN_0ca41974(uRam2cdcb9c0);
      FUN_0ca46938(auStack_58,0x3f,uVar3,*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 4));
    }
    func_0x0c5973b8(*(undefined4 *)(*piRam20108b64 + 0x10),0x2cbe8de4,auStack_58);
  }
  else {
LAB_0c6a0a38:
    uVar10 = *(undefined4 *)(*piRam20108b64 + 0x10);
    uVar3 = FUN_0ca41974(uRam2cdcba08);
    func_0x0c5973b8(uVar10,0x2cbe8de4,uVar3);
  }
  return;
}


