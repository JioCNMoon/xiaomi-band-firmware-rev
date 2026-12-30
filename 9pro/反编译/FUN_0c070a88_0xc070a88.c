// FUN_0c070a88 @ 0xc070a88  (thumb)

void FUN_0c070a88(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  uVar4 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    if (uVar4 < 0x10) {
      uVar1 = 0x6c;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
      if (iVar5 == param_1) {
        if (uVar4 < (*(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xfffffffc)) {
          uVar1 = 0x6e;
        }
        else {
          iVar2 = *(int *)(iVar5 + 8);
          if (iVar2 == 0) {
LAB_0c070b00:
            if (*param_2 + 3 < 0 == SCARRY4(*param_2,3)) {
              return;
            }
            goto LAB_0c070aae;
          }
          if (*(int *)(iVar2 + 0xc) == iVar5) {
            uVar3 = *(uint *)(iVar2 + 4) & 0xfffffffc;
            if ((uVar3 == 0) || (uVar4 <= uVar3)) goto LAB_0c070b00;
            uVar1 = 0x71;
          }
          else {
            uVar1 = 0x6f;
          }
        }
      }
      else {
        uVar1 = 0x6d;
      }
    }
LAB_0c070aa2:
    uVar6 = FUN_0c064b8a(0x2c5e5be8,uVar1,0);
  }
  else if (uVar4 < 8) {
    uVar1 = 0x3d;
    goto LAB_0c070aa2;
  }
  param_1 = (int)uVar6;
  if (*(int *)((ulonglong)uVar6 >> 0x20) != -3) {
    return;
  }
LAB_0c070aae:
  FUN_0c06b0e8(6,0x2c5e5bfd,uVar4,0xb,param_1 + 8);
  return;
}


