// FUN_0c003e44 @ 0xc003e44  (thumb)

int FUN_0c003e44(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = param_1;
  if (param_1 < 2) goto LAB_0c003e6c;
  FUN_0c028c48(0x10,0x2009e027);
  uVar2 = 0x748;
  uVar4 = 0x2009e039;
  while( true ) {
    uVar1 = func_0x0c02933c(0x2009d855,uVar2,uVar4);
LAB_0c003e6c:
    if (*(char *)(uVar1 * 0x18 + 0x200b0908) != '\0') break;
    FUN_0c028c48(0x10,0x2009e04f);
    uVar2 = 0x749;
    uVar4 = 0x2009e063;
  }
  if (*(char *)(uVar1 + 0x200b0904) == '\0') {
    uVar1 = FUN_0c004b60();
    if ((uVar1 & 0x1000000) == 0) {
      param_5 = 0;
    }
    uVar1 = *(uint *)(param_1 * 0x18 + 0x200b0910);
    param_2 = param_2 & 0xffffff;
    if (param_2 < uVar1) {
      if (uVar1 - param_2 < param_4) {
        iVar6 = 0xc;
      }
      else {
        uVar1 = *(uint *)(param_1 * 0x18 + 0x200b0914);
        uVar2 = lvx_toast(param_1,param_5);
        if (param_1 == 0) {
          if (iRam200b0918 << 0x1c < 0) {
            FUN_0c004708(0,0);
          }
        }
        iVar6 = 0;
        while ((param_4 != 0 && (iVar6 == 0))) {
          uVar3 = param_4;
          if (uVar1 <= param_4) {
            uVar3 = uVar1;
          }
          uVar5 = uVar1 - (uVar1 - 1 & param_2);
          if (uVar3 <= uVar5) {
            uVar5 = uVar3;
          }
          iVar6 = FUN_0c0056f0(param_1,param_2,param_3,uVar5,param_5);
          param_2 = param_2 + uVar5;
          param_3 = param_3 + uVar5;
          param_4 = param_4 - uVar5;
        }
        if ((param_1 == 0) && (iRam200b0918 << 0x1c < 0)) {
          FUN_0c004708(0,1);
        }
        PowerManager(param_1,param_5,uVar2);
        if (iVar6 == 1) {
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
      iVar6 = 0xb;
    }
    return iVar6;
  }
  return 10;
}


