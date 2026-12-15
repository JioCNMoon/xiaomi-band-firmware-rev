// FUN_0c537ad8 @ 0xc537ad8  (thumb)

void FUN_0c537ad8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_28;
  
  func_0x0c596e18(&iStack_58,0,0x34);
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x24);
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    if (uVar6 < 0xb) {
      uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar6 << 1));
      iVar2 = (int)&uStack_64 + 1;
    }
    else {
      if (0xffffffef < uVar6) {
        uVar1 = 0xc537bb9;
        uVar6 = FUN_0ca47fd4();
        iVar2 = uVar6 * 2;
        iVar3 = *(int *)(iVar2 + 0xc);
        if (iVar3 != 0) {
          piVar4 = *(int **)(iVar2 + 0x38);
          if (piVar4 != (int *)0x0) {
            pcVar5 = *(code **)(*piVar4 + 0xc);
            (*pcVar5)(piVar4,*(undefined4 *)(iVar2 + 0x78),*piVar4,pcVar5,uVar6 >> 0x11,param_1,
                      auStack_68,uVar1);
            iVar3 = *(int *)(iVar2 + 0xc);
          }
          FUN_0c532e94(iVar3);
          *(undefined4 *)(iVar2 + 0xc) = 0;
        }
        return;
      }
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar7);
      uStack_64 = uVar7 | 1;
      uStack_60 = uVar6;
      iStack_5c = iVar2;
    }
    func_0x0c595c58(iVar2,uVar1,uVar6 + 1);
  }
  else {
    uStack_64 = *(uint *)(param_1 + 0x20);
    uStack_60 = *(uint *)(param_1 + 0x24);
    iStack_5c = *(int *)(param_1 + 0x28);
  }
  uStack_50 = *(undefined4 *)(param_1 + 0x10);
  iStack_58 = iStack_5c;
  if (-1 < (int)(uStack_64 << 0x1f)) {
    iStack_58 = (int)&uStack_64 + 1;
  }
  uStack_48 = *(undefined4 *)(param_1 + 0x5c);
  iStack_54 = param_1 + 0x3c;
  uStack_30 = 0xc536fd5;
  uStack_40 = 0x40000000020000;
  uStack_34 = 0xc536f81;
  uStack_38 = 0;
  uStack_4c = param_2;
  iStack_28 = param_1;
  uVar1 = FUN_0c532cf8(&iStack_58);
  piVar4 = *(int **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  if (piVar4 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar4 + 8);
    uVar1 = FUN_0c53348c();
    (*pcVar5)(piVar4,param_1 + 0x2c,uVar1);
  }
  if (-1 < (int)(uStack_64 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
  return;
}


