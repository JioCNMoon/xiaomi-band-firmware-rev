// FUN_0c06f638 @ 0xc06f638  (thumb)

void FUN_0c06f638(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    if (uVar2 < 0x10) {
      uVar1 = 0x46;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
      if (iVar5 == param_1) {
        if (uVar2 < (*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xfffffffc)) {
          uVar1 = 0x48;
        }
        else {
          iVar3 = *(int *)(iVar5 + 8);
          if (iVar3 == 0) {
LAB_0c06f6a4:
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
            *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar2;
            if (*(uint *)(param_1 + 4) <= *(uint *)(param_2 + 0xc)) {
              return;
            }
            *(uint *)(param_2 + 0xc) = uVar2;
            return;
          }
          if (*(int *)(iVar3 + 0xc) == iVar5) {
            uVar4 = *(uint *)(iVar3 + 4) & 0xfffffffc;
            if ((uVar4 == 0) || (uVar2 <= uVar4)) goto LAB_0c06f6a4;
            uVar1 = 0x4b;
          }
          else {
            uVar1 = 0x49;
          }
        }
      }
      else {
        uVar1 = 0x47;
      }
    }
  }
  else {
    if (7 < uVar2) goto LAB_0c06f656;
    uVar1 = 0x3e;
  }
  FUN_0c064b8a(0x2c5e5a3a,uVar1,0,uVar2,param_4);
  param_2 = extraout_r1;
LAB_0c06f656:
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + uVar2;
  return;
}


