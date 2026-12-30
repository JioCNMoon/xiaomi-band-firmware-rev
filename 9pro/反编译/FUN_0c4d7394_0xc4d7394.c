// FUN_0c4d7394 @ 0xc4d7394  (thumb)

void FUN_0c4d7394(undefined4 param_1,char *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uStack_2e;
  uint auStack_2c [2];
  
  uStack_2e = 0;
  FUN_0c4ca3a0(param_1,1);
  iVar2 = FUN_0c4cd4ac(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b6c38);
    if (iVar2 == 0) {
      return;
    }
    draw_alipay_select_list(0x2c7b7144,0x2c7b7434,param_1);
    return;
  }
  if (*(char *)(iVar2 + 0x6a2) == '\0') {
    if (*(char *)(iVar2 + 0x6a0) == '\0') {
      uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
      if (uVar5 < 2) {
        return;
      }
      draw_alipay_select_list(0x2c7b7238,param_3);
      return;
    }
    if (4 < param_3) {
      if (*param_2 != '\0') {
        uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
        if (uVar5 < 2) {
          return;
        }
        draw_alipay_select_list(0x2c7b727c,*param_2,param_3);
        return;
      }
      func_0x0c4349f0(auStack_2c,param_2 + 1,4);
      if (*(uint *)(iVar2 + 0x698) != auStack_2c[0]) {
        uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
        if (uVar5 < 2) {
          return;
        }
        draw_alipay_select_list(0x2c7b72cc,*(undefined4 *)(iVar2 + 0x698),auStack_2c[0],param_3);
        return;
      }
      if (*(char *)(iVar2 + 0x6a1) != '\0') {
        *(undefined1 *)(iVar2 + 0x6a1) = 0;
        uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
        if (1 < uVar5) {
          draw_alipay_select_list(0x2c7b7320);
        }
      }
    }
  }
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  if (uStack_2e < param_3) {
    iVar7 = iVar2 + 0x660;
    do {
      while( true ) {
        if (*(char *)(iVar2 + 0x6a1) != '\0') {
          *(undefined1 *)(iVar2 + 0x6a1) = 0;
          uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
          if (uVar5 < 2) {
            return;
          }
          draw_alipay_select_list(0x2c7b7358,param_3);
          return;
        }
        uVar5 = (uint)*(byte *)(iVar2 + 0x6a2);
        if (*(byte *)(iVar2 + 0x6a3) != uVar5) {
          uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
          if (4 < uVar5) {
            if (*(byte *)(iVar2 + 0x6a3) < 8) {
              uVar6 = *(undefined4 *)((uint)*(byte *)(iVar2 + 0x6a3) * 4 + 0x2c7b7400);
            }
            else {
              uVar6 = 0x2c7b0a88;
            }
            if (*(byte *)(iVar2 + 0x6a2) < 8) {
              uVar4 = *(undefined4 *)((uint)*(byte *)(iVar2 + 0x6a2) * 4 + 0x2c7b7400);
            }
            else {
              uVar4 = 0x2c7b0a88;
            }
            draw_alipay_select_list(0x2c7b7398,uStack_2e,param_3,uVar6,uVar4);
          }
          uVar5 = (uint)*(byte *)(iVar2 + 0x6a2);
        }
        *(char *)(iVar2 + 0x6a3) = (char)uVar5;
        uVar1 = (**(code **)(uVar5 * 8 + 0x2c7b7504))
                          (iVar2 + 0x694,iVar2 + 0x670,iVar7,param_2,&uStack_2e,param_3,auStack_2c);
        *(undefined1 *)(iVar2 + 0x6a2) = uVar1;
        if ((auStack_2c[0] & 0xff) != 2) break;
        FUN_0c4d7074(iVar7,0,iVar2 + 0x670);
        if (param_3 <= uStack_2e) {
          return;
        }
      }
      if ((auStack_2c[0] & 0xff) == 1) {
        iVar3 = FUN_0c4ca1c8(0x2c7b6c38);
        if (iVar3 != 0) {
          draw_alipay_select_list(0x2c7b70f8);
        }
        FUN_0c4d6d4c(iVar7);
        FUN_0c4d6ec4(iVar7);
      }
    } while (uStack_2e < param_3);
  }
  return;
}


