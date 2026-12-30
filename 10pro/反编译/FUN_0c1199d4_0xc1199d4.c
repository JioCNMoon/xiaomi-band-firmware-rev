// FUN_0c1199d4 @ 0xc1199d4  (thumb)

int FUN_0c1199d4(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_b8 [28];
  int iStack_9c;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_54;
  
  iVar4 = *(int *)(param_1 + 8);
  FUN_0c118d38(iVar4,0);
  iVar1 = FUN_0c116a74(param_1,param_2,auStack_b8);
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x78) == 1) {
      iVar2 = FUN_0c1168a4(*(undefined4 *)(param_1 + 8),param_1 + 0x80,param_2,0);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      if (iRam200c8568 << 1 < 0) {
        FUN_0c130d20(6,0x2cb27c70);
      }
      FUN_0c114418(0x2cb27a4c,0x477);
    }
    func_0x0c4c8980(auStack_70,0,0x48);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    iStack_54 = 1;
  }
  else {
    func_0x0c4c8980(auStack_70,0,0x48);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    iStack_54 = iStack_9c + 1;
  }
  iStack_68 = param_2;
  iStack_64 = param_4;
  if ((param_4 < 1) || (*(int *)(iVar4 + 0xc0) < param_4)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb2820c,param_4);
      FUN_0c114418(0x2cb27a4c,0xb29);
    }
    else {
      FUN_0c114418(0x2cb27a4c,0xb29);
    }
  }
  if ((0 < param_2) &&
     (uVar3 = *(int *)(iVar4 + 0xc0) * (param_2 + -1) + param_4,
     *(int *)(param_1 + 0x8c) < (int)(uint)(*(uint *)(param_1 + 0x88) < uVar3))) {
    *(uint *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  iVar2 = FUN_0c117904(iVar4,param_3,auStack_70,param_5);
  if (iVar2 < 1) {
    return iVar2;
  }
  FUN_0c117774(param_1,param_2,iVar2,0);
  if (0 < iVar1) {
    FUN_0c117600(iVar4,iVar1,1,0xb3e);
  }
  FUN_0c11ed34(param_1);
  return iVar2;
}


