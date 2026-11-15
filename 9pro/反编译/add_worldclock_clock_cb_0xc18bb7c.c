// add_worldclock_clock_cb @ 0xc18bb7c  (thumb)

void add_worldclock_clock_cb
               (int *param_1,undefined4 param_2,uint param_3,int param_4,undefined1 param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  int *piVar10;
  
  if (99 < param_3 - 1) {
    return;
  }
  iVar2 = func_0x0c44100a(param_2,0);
  if (iVar2 == 0) {
    func_0x0c06b0e8(4,0x2c671f21,0x2c671465,param_2,param_3);
    return;
  }
  uVar5 = param_2;
  func_0x0c06b0e8(7,0x2c671f37,0x2c671465,param_3,param_2);
  iVar8 = param_1[0x10];
  piVar10 = param_1 + 6;
  if (iVar8 == 0) {
    uVar7 = 0xfffffffd;
  }
  else {
    uVar3 = func_0x0c440fa2(param_2);
    if (uVar3 < 0x30) {
      iVar4 = func_0x0c441034();
      if (iVar4 == *(int *)(iVar8 + 8)) {
        iVar2 = 0;
      }
      else {
        (**(code **)(*param_1 + 0x3c))(param_1,piVar10);
        *(int *)(iVar8 + 8) = iVar4;
      }
      uVar1 = (undefined1)param_3;
      *(undefined1 *)(iVar8 + 0x10) = uVar1;
      *(undefined4 *)(iVar8 + 0xc) = param_2;
      if ((*(byte *)(iVar8 + 0x12) == 0) || (*(byte *)(iVar8 + 0x12) < param_3)) {
        *(undefined1 *)(iVar8 + 0x12) = uVar1;
      }
      if ((*(byte *)(iVar8 + 0x11) == 0) || (param_3 < *(byte *)(iVar8 + 0x11))) {
        *(undefined1 *)(iVar8 + 0x11) = uVar1;
      }
      iVar4 = *(int *)(iVar8 + 0x14);
      uVar6 = param_3;
      if (iVar4 != 0) {
        uVar6 = (iVar4 * (uint)*(byte *)(iVar8 + 0x13) + param_3) / (iVar4 + 1U) & 0xff;
      }
      *(char *)(iVar8 + 0x13) = (char)uVar6;
      *(uint *)(iVar8 + 0x14) = iVar4 + 1U;
      iVar8 = iVar8 + (uVar3 * 4 + (param_3 >> 5)) * 4;
      *(uint *)(iVar8 + 0x28) = 1 << (param_3 & 0x1f) | *(uint *)(iVar8 + 0x28);
      iVar4 = param_1[0xf];
      iVar8 = iVar2;
      func_0x0c06b0e8(7,0x2c671f60,0x2c671465,param_1[6],param_1[0xe],iVar4,param_1[0xb],param_2,
                      param_3,iVar2);
      if ((param_1[0xb] == 0) || (iVar2 != 0)) {
        create_bottom_item(param_1,piVar10);
        pcVar9 = *(code **)(*param_1 + 0x5c);
        uVar5 = func_0x0c441034();
        uVar5 = (*pcVar9)(param_1,0x1f,piVar10,uVar5);
        func_0x0c06b0e8(6,0x2c671fa8,0x2c671465,uVar5,param_1[0xb],iVar4,param_1[0xe],param_1[0xf],
                        param_3,iVar8);
      }
      else if (param_4 == 0) {
        *(undefined1 *)((int)param_1 + 0xe) = 1;
      }
      else {
        get_installed_watchface_literal(param_1,piVar10);
      }
      goto LAB_0c18bcbc;
    }
    func_0x0c06b0e8(3,0x2c671f4f,0x2c671465,uVar3,uVar5);
    uVar7 = 0xfffffffc;
  }
  func_0x0c06b0e8(3,0x2c671fc8,0x2c671465,uVar7,uVar5);
LAB_0c18bcbc:
  iVar2 = create_custom_label(param_1);
  if (iVar2 != 0) {
    update_language(param_1,param_4,param_5);
  }
  return;
}


