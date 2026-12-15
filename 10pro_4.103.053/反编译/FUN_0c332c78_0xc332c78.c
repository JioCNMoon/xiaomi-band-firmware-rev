// FUN_0c332c78 @ 0xc332c78  (thumb)

undefined4 FUN_0c332c78(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_40 [2];
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uRam200d3238 = 4;
  FUN_0ca4584c(0x200d321c);
  if (*(int *)(*(int *)(param_1 + 4) + 0x10c) < 2) {
    uStack_38 = 0x40000001;
    uStack_30 = 1;
    auStack_40[0] = 1;
    iVar1 = FUN_0ca26840(*(undefined4 *)(param_1 + 8),4,auStack_40);
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0ca40254();
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        uVar4 = 0xffffffed;
      }
      else if (iVar1 < 2) {
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0xffffffb4;
        }
      }
      else if (iVar1 < 0x26) {
        if (iVar1 < 0xb) {
          if (iVar1 == 4) {
            uVar4 = 0xfffffff2;
          }
          else {
            uVar4 = 0xffffffb4;
          }
        }
        else if ((1 << (iVar1 - 0xbU & 0xff) & 0x4000025U) == 0) {
          if (iVar1 == 0x23) {
            uVar4 = 0xfffffffe;
          }
          else {
            uVar4 = 0xffffffb4;
          }
        }
        else {
          uVar4 = 0xfffffff2;
        }
      }
      else if (iVar1 == 0x6e) {
        uVar4 = 0xfffffff2;
      }
      else {
        uVar4 = 0xffffffb4;
      }
      iVar3 = 0;
      *(int *)(param_1 + 0x14) = iVar1;
    }
    else {
      uVar4 = 0;
      iVar3 = (short)auStack_40[0] + -2;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
    }
  }
  else {
    iVar3 = 1;
    uVar4 = 0;
  }
  uRam200d3238 = 4;
  FUN_0ca458a8(0x200d321c);
  *param_2 = iVar3;
  return uVar4;
}


