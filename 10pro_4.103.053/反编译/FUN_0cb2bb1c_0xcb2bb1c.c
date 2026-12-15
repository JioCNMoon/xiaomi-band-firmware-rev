// FUN_0cb2bb1c @ 0xcb2bb1c  (thumb)

undefined4 FUN_0cb2bb1c(byte *param_1,uint param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 != (byte *)0x0) {
    if (param_2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar5 = param_2 - (((uint)((ulonglong)param_2 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                        param_2 / 3);
      if (iVar5 != 0) {
        iVar5 = 3 - iVar5;
      }
      param_2 = iVar5 + param_2;
      for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 3) {
        *param_3 = *(undefined1 *)((*param_1 >> 2) + 0x2ce95fc0);
        if ((param_2 - 3 == uVar4) && (iVar5 != 0)) {
          if (iVar5 == 1) {
            iVar2 = FUN_0cb2bb10(*param_1,6,2);
            iVar1 = FUN_0cb2bb10(param_1[1],0,4);
            param_3[1] = *(undefined1 *)((iVar2 + iVar1 & 0xffU) + 0x2ce95fc0);
            iVar2 = FUN_0cb2bb10(param_1[1],4,2);
            param_3[2] = *(undefined1 *)(iVar2 + 0x2ce95fc0);
            param_3[3] = 0x3d;
          }
          else if (iVar5 == 2) {
            iVar2 = FUN_0cb2bb10(*param_1,6,2);
            param_3[1] = *(undefined1 *)(iVar2 + 0x2ce95fc0);
            param_3[2] = 0x3d;
            param_3[3] = 0x3d;
          }
        }
        else {
          iVar2 = FUN_0cb2bb10(*param_1,6,2);
          iVar1 = FUN_0cb2bb10(param_1[1],0,4);
          param_3[1] = *(undefined1 *)(iVar2 + iVar1 + 0x2ce95fc0);
          iVar2 = FUN_0cb2bb10(param_1[1],4,2);
          iVar1 = FUN_0cb2bb10(param_1[2],0,6);
          param_3[2] = *(undefined1 *)(iVar2 + iVar1 + 0x2ce95fc0);
          param_3[3] = *(undefined1 *)((param_1[2] & 0x3f) + 0x2ce95fc0);
        }
        param_3 = param_3 + 4;
        param_1 = param_1 + 3;
      }
      if (param_4 == (uint *)0x0) {
        uVar3 = 0;
      }
      else {
        *param_4 = (param_2 * 8) / 6;
        uVar3 = 0;
      }
    }
    return uVar3;
  }
  return 0xffffffff;
}


