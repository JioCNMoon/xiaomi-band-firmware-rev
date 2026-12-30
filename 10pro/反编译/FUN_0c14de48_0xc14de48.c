// FUN_0c14de48 @ 0xc14de48  (thumb)

int * FUN_0c14de48(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_2c [4];
  char acStack_28 [8];
  
  FUN_0c14d9c0(acStack_28,param_1);
  if (acStack_28[0] != '\0') {
    FUN_0c14bd84(auStack_2c,*(int *)(*param_1 + -0xc) + (int)param_1);
    piVar1 = (int *)FUN_0c151908(auStack_2c,0x200f6ee8);
    FUN_0c150fa0(auStack_2c);
    iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    if (*(uint *)(iVar4 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(auStack_2c,iVar4);
      piVar3 = (int *)FUN_0c151908(auStack_2c,0x200f7174);
      uVar5 = (**(code **)(*piVar3 + 0x1c))(piVar3,0x20);
      FUN_0c150fa0(auStack_2c);
      *(uint *)(iVar4 + 0x4c) = uVar5;
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0x4c) & 0xff;
    }
    uVar2 = FUN_0c67ddfc();
    iVar4 = (**(code **)(*piVar1 + 0x20))(uVar2,piVar1,uVar6,iVar4,uVar5);
    if (iVar4 == 0) {
      iVar4 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c14bd94(iVar4,*(uint *)(iVar4 + 0x10) | 5);
    }
  }
  Nfc_NfcID_OPEN_TAI(acStack_28);
  return param_1;
}


