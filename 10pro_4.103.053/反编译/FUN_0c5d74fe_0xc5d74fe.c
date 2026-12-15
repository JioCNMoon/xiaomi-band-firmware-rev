// FUN_0c5d74fe @ 0xc5d74fe  (thumb)

void FUN_0c5d74fe(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 != (undefined4 *)0x2ce0a750) {
    FUN_0ca4ef40(3,0,0x2cc3d120,0x2cc30ab4,*param_2);
    return;
  }
  if (param_3 < 3) {
    iVar1 = 1;
    uVar2 = *(uint *)(param_1 + 0x34);
    uVar4 = 1 << (param_3 & 0xff) | uVar2;
    if (*(char *)(param_1 + 0x38) == '\0') {
      if ((uVar2 & 7) == 0) {
        iVar1 = 3;
      }
      else if (-1 < (int)(uVar2 << 0x1e)) {
        iVar1 = ((uVar2 << 0x1d) >> 0x1f) << 1;
      }
      if ((uVar4 & 7) == 0) {
        iVar3 = 3;
      }
      else if ((int)(uVar4 << 0x1e) < 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = ((uVar4 << 0x1d) >> 0x1f) << 1;
      }
    }
    else {
      iVar1 = 3;
      iVar3 = iVar1;
    }
    *(uint *)(param_1 + 0x34) = uVar4;
    FUN_0c5d747c(param_1,iVar1,iVar3);
    FUN_0ca4ef40(6,0,0x2cc3d158,0x2cc30ab4,param_3,*(undefined4 *)(param_1 + 0x34),
                 *(undefined1 *)(param_1 + 0x38));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3d13c,0x2cc30ab4,param_3);
  return;
}


