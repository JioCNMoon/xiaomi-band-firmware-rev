// FUN_0c124014 @ 0xc124014  (thumb)

undefined4 * FUN_0c124014(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  decode_start_networking_frame();
  if ((param_1 == (undefined4 *)0x0) || (-1 < (int)((uint)*(byte *)((int)param_1 + 0xee) << 0x1b)))
  {
    decode_update_device_info_frame(0xfffffff7);
  }
  else {
    decode_update_device_info_frame(0);
    if (param_1[0x38] != 0) {
      iVar2 = FUN_0c11848c();
      uVar4 = param_1[0x3b];
      uVar3 = *(undefined4 *)(iVar2 + 0x30);
      param_1[2] = (int)(uVar4 << 0xc) >> 0xc;
      param_1[0x1d] = 0;
      *param_1 = uVar3;
      param_1[3] = (int)(uVar4 << 0xc) >> 0x1f;
      param_1[0x3b] = uVar4 & 0xfff00000 | uVar4 + 1 & 0xfffff;
      FUN_0c1184b0(param_1[0x38],(int)param_1 + 0x13,0x60);
      iVar2 = FUN_0c130b08((int)param_1 + 0x13,0x61);
      uVar1 = uRam2cb29716;
      if (iVar2 == 0) {
        *(undefined2 *)((int)param_1 + 0x13) = uRam2cb29714;
        *(undefined1 *)((int)param_1 + 0x15) = uVar1;
      }
      uVar1 = FUN_0c11b9d4(param_1[0x38]);
      *(undefined2 *)(param_1 + 4) = 0x78;
      iVar2 = param_1[0x37];
      *(undefined1 *)((int)param_1 + 0x12) = uVar1;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x78) == 3)) {
        if ((param_1[0x38] == 0) || (iVar5 = iVar2 + 0x80, iVar5 == *(int *)(iVar2 + 0x80))) {
          param_1[0x38] = 0;
        }
        else {
          iVar2 = *(int *)(param_1[0x38] + 0x20);
          bVar6 = iVar5 == iVar2;
          if (bVar6) {
            iVar5 = 0;
          }
          else {
            iVar2 = iVar2 + -0x20;
          }
          if (bVar6) {
            param_1[0x38] = iVar5;
          }
          if (!bVar6) {
            param_1[0x38] = iVar2;
          }
        }
      }
      goto LAB_0c1240c4;
    }
  }
  param_1 = (undefined4 *)0x0;
LAB_0c1240c4:
  FUN_0c1143b4();
  return param_1;
}


