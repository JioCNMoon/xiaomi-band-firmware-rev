// FUN_0c14dd80 @ 0xc14dd80  (thumb)

int * FUN_0c14dd80(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_24 [4];
  char acStack_20 [8];
  
  FUN_0c14d9c0(acStack_20,param_1);
  if (acStack_20[0] != '\0') {
    FUN_0c14bd84(auStack_24,*(int *)(*param_1 + -0xc) + (int)param_1);
    piVar1 = (int *)FUN_0c151908(auStack_24,0x200f6ee8);
    FUN_0c150fa0(auStack_24);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar5 = *(undefined4 *)(iVar3 + 0x18);
    if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(auStack_24,iVar3);
      piVar2 = (int *)FUN_0c151908(auStack_24,0x200f7174);
      uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
      FUN_0c150fa0(auStack_24);
      *(uint *)(iVar3 + 0x4c) = uVar4;
    }
    else {
      uVar4 = *(uint *)(iVar3 + 0x4c) & 0xff;
    }
    iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,uVar5,iVar3,uVar4,param_2);
    if (iVar3 == 0) {
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
    }
  }
  Nfc_NfcID_OPEN_TAI(acStack_20);
  return param_1;
}


