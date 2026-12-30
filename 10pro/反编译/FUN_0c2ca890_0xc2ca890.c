// FUN_0c2ca890 @ 0xc2ca890  (thumb)

void FUN_0c2ca890(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
LAB_0c2ca8c0:
    if (param_5 == (undefined4 *)0x0) {
      *(short *)(param_2 + 0x16) = (short)param_4;
      if (param_4 == 0) {
        return;
      }
      goto LAB_0c2ca8e8;
    }
    uVar3 = (uint)*(byte *)(param_2 + 0x18);
    if (uVar3 < 0x10) goto LAB_0c2ca928;
LAB_0c2ca8cc:
    uVar2 = param_5[1];
    *(undefined4 *)(param_2 + 0xa0) = *param_5;
    *(undefined4 *)(param_2 + 0xa4) = uVar2;
    *(undefined2 *)(param_2 + 0xa8) = *(undefined2 *)(param_5 + 2);
    if (param_4 == 0) {
      *(undefined2 *)(param_2 + 0x16) = 1;
      goto LAB_0c2ca8e8;
    }
  }
  else {
    FUN_0c2bb8b0(param_1,param_2,0x2000,0,param_4);
    if (0xff < param_4 - 1U) {
      *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x9c);
      goto LAB_0c2ca8c0;
    }
    uVar2 = FUN_0c2bea2c(param_1,0x100);
    *(undefined4 *)(param_2 + 0x9c) = uVar2;
    func_0x0c4c8db0(uVar2,param_3,param_4);
    *(undefined4 *)(param_1 + 0x1dc) = uVar2;
    if (param_5 != (undefined4 *)0x0) {
      uVar3 = (uint)*(byte *)(param_2 + 0x18);
      if (0xf < uVar3) {
        uVar2 = param_5[1];
        *(undefined4 *)(param_2 + 0xa0) = *param_5;
        *(undefined4 *)(param_2 + 0xa4) = uVar2;
        *(undefined2 *)(param_2 + 0xa8) = *(undefined2 *)(param_5 + 2);
        goto LAB_0c2ca958;
      }
LAB_0c2ca928:
      iVar4 = (1 << uVar3) + -1;
      if (*(char *)(param_2 + 0x19) == '\0') {
        uVar1 = *(ushort *)(param_5 + 2);
joined_r0x0c2ca980:
        if ((int)(uint)uVar1 <= iVar4) goto LAB_0c2ca8cc;
      }
      else {
        if (*(char *)(param_2 + 0x19) != '\x02') goto LAB_0c2ca8cc;
        if (((int)(uint)*(ushort *)((int)param_5 + 2) <= iVar4) &&
           ((int)(uint)*(ushort *)(param_5 + 1) <= iVar4)) {
          uVar1 = *(ushort *)((int)param_5 + 6);
          goto joined_r0x0c2ca980;
        }
      }
      FUN_0c2be274(param_1,0x2cb5047c);
      goto LAB_0c2ca8cc;
    }
  }
LAB_0c2ca958:
  *(short *)(param_2 + 0x16) = (short)param_4;
LAB_0c2ca8e8:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x2000;
  return;
}


