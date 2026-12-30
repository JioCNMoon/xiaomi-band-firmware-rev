// FUN_0c003838 @ 0xc003838  (thumb)

int FUN_0c003838(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 * 0x18 + 0x200b0910);
  param_2 = param_2 & 0xffffff;
  if (param_2 < uVar2) {
    if (uVar2 - param_2 < param_4) {
      iVar5 = 0xc;
    }
    else {
      uVar2 = *(uint *)(param_1 * 0x18 + 0x200b0914);
      uVar1 = lvx_toast(param_1,param_5);
      if (param_1 == 0) {
        if (iRam200b0918 << 0x1c < 0) {
          FUN_0c004708(0,0);
        }
      }
      iVar5 = 0;
      while ((param_4 != 0 && (iVar5 == 0))) {
        uVar3 = param_4;
        if (uVar2 <= param_4) {
          uVar3 = uVar2;
        }
        uVar4 = uVar2 - (uVar2 - 1 & param_2);
        if (uVar3 <= uVar4) {
          uVar4 = uVar3;
        }
        iVar5 = FUN_0c0056f0(param_1,param_2,param_3,uVar4,param_5);
        param_2 = param_2 + uVar4;
        param_3 = param_3 + uVar4;
        param_4 = param_4 - uVar4;
      }
      if ((param_1 == 0) && (iRam200b0918 << 0x1c < 0)) {
        FUN_0c004708(0,1);
      }
      PowerManager(param_1,param_5,uVar1);
      if (iVar5 == 1) {
        *(undefined1 *)(param_1 + 0x200b0904) = 4;
        *(uint *)(param_1 * 4 + 0x200b08fc) = param_2;
        *(int *)(param_1 * 4 + 0x200b08f4) = param_3;
        *(uint *)(param_1 * 4 + 0x200b08ec) = param_4;
      }
      else {
        *(undefined1 *)(param_1 + 0x200b0904) = 0;
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


