// FUN_0c3152fc @ 0xc3152fc  (thumb)

int FUN_0c3152fc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x164) == 0)) {
    FUN_0c130d20(3,0x2cb5c684,0x2cd00dd8,0xf9);
    iVar1 = -0x16;
  }
  else {
    FUN_0c130d20(6,0x2cb5c6a8,0x2cd00dd8,0xfd,
                 *(uint *)(param_1 + 0x1e0) + *(uint *)(param_1 + 0x1e8),
                 *(int *)(param_1 + 0x1e4) +
                 *(int *)(param_1 + 0x1ec) +
                 (uint)CARRY4(*(uint *)(param_1 + 0x1e0),*(uint *)(param_1 + 0x1e8)));
    uVar2 = *(uint *)(param_1 + 0x1e8);
    iVar1 = FUN_0c313f80(param_1,uVar2,*(uint *)(param_1 + 0x1e0) + uVar2,
                         *(int *)(param_1 + 0x1e4) +
                         *(int *)(param_1 + 0x1ec) + (uint)CARRY4(*(uint *)(param_1 + 0x1e0),uVar2),
                         auStack_90);
    if (iVar1 < 0) {
      FUN_0c130d20(6,0x2cb5c6e4,0x2cd00dd8,0x104,*(undefined4 *)(param_1 + 0x1e0),
                   *(undefined4 *)(param_1 + 0x1e4));
      return iVar1;
    }
    iVar1 = app_hid_disconnect(param_1,auStack_90);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5c718,0x2cd00dd8,0x10b,param_1,iVar1);
      return iVar1;
    }
    uVar3 = 0x2cb94c7c;
    if (*(char *)(param_1 + 0x1fc) != '\0') {
      uVar3 = 0x2cb29994;
    }
    FUN_0c130d20(6,0x2cb5c748,0x2cd00dd8,0x10f,param_1,uVar3);
    iVar1 = 0;
  }
  return iVar1;
}


