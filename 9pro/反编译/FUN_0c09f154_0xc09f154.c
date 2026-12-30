// FUN_0c09f154 @ 0xc09f154  (thumb)

int FUN_0c09f154(int param_1,int param_2,int param_3,int param_4,byte *param_5,uint param_6,
                uint *param_7,code *param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 4);
  *param_7 = uVar7;
  if (param_6 < uVar7) {
    return -0x3880;
  }
  if (((param_2 == 0) && (param_4 == 0)) || (param_3 != 0)) {
    if (*(int *)(param_1 + 0xa4) == 0) {
      if (((param_2 == 0) && (param_4 == 0)) || (param_3 != 0)) {
        iVar2 = FUN_0c0a7408(param_2,param_4,param_3,uVar7,param_5);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0c07110c(1,*(undefined4 *)(param_1 + 4));
        if (iVar2 != 0) {
          iVar1 = FUN_0c07110c(1,*(undefined4 *)(param_1 + 4));
          if (iVar1 != 0) {
            iVar3 = FUN_0c0a5c84(param_1,param_8,param_9,param_5,iVar2);
            if ((iVar3 == 0) && (iVar3 = FUN_0c0a5bd0(param_1,iVar2,iVar1), iVar3 == 0)) {
              iVar3 = FUN_0c09f120(iVar1,param_5,*(undefined4 *)(param_1 + 4));
              if (iVar3 == 0) {
                func_0x0c4349f0(param_5,iVar2);
                iVar3 = 0;
              }
              else {
                iVar3 = -0x4300;
              }
            }
            lv_disp_is_invalidation_enabled(iVar2,*(undefined4 *)(param_1 + 4));
            lv_disp_is_invalidation_enabled(iVar1,*(undefined4 *)(param_1 + 4));
            FUN_0c070790(iVar2);
            FUN_0c070790(iVar1);
            if (iVar3 != 0) {
              func_0x0c4349c0(param_5,0x21,*(undefined4 *)(param_1 + 4));
              return iVar3;
            }
            return 0;
          }
          FUN_0c070790(iVar2);
        }
        return -0x10;
      }
    }
    else {
      if (*(int *)(param_1 + 0xa4) != 1) {
        return -0x4100;
      }
      if ((param_2 == 0) && (param_4 == 0)) {
        if (param_8 == (code *)0x0) {
          return -0x4080;
        }
      }
      else {
        if (param_3 == 0) {
          return -0x4080;
        }
        if (param_8 == (code *)0x0) {
          return -0x4080;
        }
        if (param_2 != 0) {
          iVar2 = FUN_0c0a73ec();
          if (iVar2 == 0) {
            return -0x4080;
          }
          if (param_4 != iVar2) {
            return -0x4080;
          }
        }
      }
      iVar2 = FUN_0c0a73ec(*(undefined1 *)(param_1 + 0xa8));
      if ((iVar2 != 0) && ((uint)((int)(short)iVar2 << 1) <= uVar7)) {
        iVar1 = iVar2;
        if (uVar7 < (short)iVar2 * 2 + 2U) {
          iVar1 = (uVar7 - 2) - iVar2;
        }
        func_0x0c4349c0(param_5,0,uVar7);
        iVar3 = codec_int_stream_start(param_1 + 8);
        iVar6 = ((uVar7 - iVar2) + -2) - iVar1;
        pbVar5 = param_5 + iVar6 + 1;
        param_5[iVar6] = 1;
        iVar6 = (*param_8)(param_9,pbVar5,iVar1);
        if (iVar6 != 0) {
          return iVar6 + -0x4480;
        }
        iVar6 = FUN_0c0a92cc(param_3,param_4,pbVar5,iVar1,pbVar5 + iVar1,
                             *(undefined1 *)(param_1 + 0xa8));
        if (iVar6 != 0) {
          return iVar6;
        }
        uVar4 = (uint)((iVar3 - 1U & 7) == 0);
        iVar3 = FUN_0c0a91f4(param_5 + uVar4,((uVar7 - iVar2) + -1) - uVar4,pbVar5 + iVar1,iVar2,
                             *(undefined1 *)(param_1 + 0xa8));
        if (iVar3 == 0) {
          iVar3 = codec_int_stream_start(param_1 + 8);
          *param_5 = (byte)(0xff >> ((uVar7 * 8 - iVar3) + 1 & 0xff)) & *param_5;
          (pbVar5 + iVar1)[iVar2] = 0xbc;
          iVar2 = FUN_0c0a5c84(param_1,param_8,param_9,param_5,param_5);
          return iVar2;
        }
        return iVar3;
      }
    }
  }
  return -0x4080;
}


