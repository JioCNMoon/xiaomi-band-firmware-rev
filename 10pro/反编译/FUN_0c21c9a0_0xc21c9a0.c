// FUN_0c21c9a0 @ 0xc21c9a0  (thumb)

int FUN_0c21c9a0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_1;
  func_0x0c4c8980(param_1,0,0x270);
  *param_1 = uVar5;
  iVar1 = vg_init(1,0x120);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    param_1[5] = iVar1;
    iVar2 = FUN_0c21cccc(iVar1 + 0x68);
    if (iVar2 == 0) {
      func_0x0c4c8980(iVar1 + 8,0,0x50);
      param_1[0x11] = param_1 + 0x11;
      param_1[0x12] = param_1 + 0x11;
      param_1[0x4c] = param_1 + 0x4c;
      param_1[0x4d] = param_1 + 0x4c;
      param_1[0x4e] = param_1 + 0x4e;
      param_1[0x4f] = param_1 + 0x4e;
      param_1[0x4a] = param_1 + 0x4a;
      param_1[0x4b] = param_1 + 0x4a;
      param_1[0x48] = param_1 + 0x48;
      param_1[0x49] = param_1 + 0x48;
      param_1[2] = param_1 + 2;
      param_1[3] = param_1 + 2;
      param_1[10] = param_1 + 10;
      param_1[0xb] = param_1 + 10;
      param_1[0x5c] = 0;
      param_1[0x5d] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xc] = param_1 + 0xc;
      param_1[0xd] = param_1 + 0xc;
      param_1[1] = 0;
      param_1[4] = 0;
      param_1[0x10] = 0;
      param_1[0x45] = 0;
      uVar6 = font_utils_json_get_font_family_config(1);
      uVar6 = FUN_0c67e7f8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000000,0);
      *(undefined8 *)(param_1 + 0x60) = uVar6;
      *(undefined8 *)(param_1 + 0x5a) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x62) = 0xffffffffffffffff;
      param_1[0x5e] = 0;
      param_1[0x5f] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[9] = 0xffffffff;
      param_1[0x8e] = 0xffffffff;
      iVar2 = font_utils_json_get_emoji_config(param_1);
      if (iVar2 == 0) {
        FUN_0c21fb18();
        iVar2 = FUN_0c223e84(param_1);
        if (iVar2 == 0) {
          param_1[0x46] = param_1 + 0x46;
          param_1[0x47] = param_1 + 0x46;
          iVar2 = appendChild(param_1 + 0x36);
          if (iVar2 == 0) {
            iVar2 = FUN_0c21cccc(param_1 + 0x13);
            if (iVar2 == 0) {
              iVar2 = FUN_0c2214e8(param_1,param_1 + 0x1a,&UNK_0c2e11f5);
              if (iVar2 == 0) {
                uVar4 = param_1[0x31];
                uVar3 = uVar4;
                if ((int)(uVar4 << 0x1c) < 0) {
                  uVar3 = uVar4 & 0xfffffff7;
                  param_1[0x31] = uVar3;
                  if ((-1 < (int)(uVar4 << 0x1f)) && ((int)(uVar4 << 0x1d) < 0)) {
                    *(int *)(param_1[0x1b] + 4) = *(int *)(param_1[0x1b] + 4) + -1;
                    uVar3 = param_1[0x31];
                  }
                }
                param_1[0x31] = uVar3 | 0x10;
                return 0;
              }
              FUN_0c21cd8c(param_1 + 0x13);
            }
            _wearinput_lyra_service_online(param_1 + 0x36);
          }
          FUN_0c21fb30(param_1);
        }
        font_utils_json_obj_create(param_1);
      }
      FUN_0c21cd8c(iVar1 + 0x68);
    }
    cardBag(iVar1);
    param_1[5] = 0;
    cardBag(param_1[0xe]);
    param_1[0xf] = 0;
  }
  return iVar2;
}


