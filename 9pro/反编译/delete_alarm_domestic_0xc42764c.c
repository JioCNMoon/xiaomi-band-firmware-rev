// delete_alarm_domestic @ 0xc42764c  (thumb)

void delete_alarm_domestic
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *puVar5;
  int unaff_r6;
  byte *unaff_r7;
  
  func_0x0c375574(param_1,param_2,param_4);
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  if ((int)((uint)*unaff_r7 << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 4) == 0) goto LAB_0c427664;
    pbVar2 = *(byte **)(unaff_r7 + 8);
  }
  else {
    if (*unaff_r7 >> 1 == 0) goto LAB_0c427664;
    pbVar2 = unaff_r7 + 1;
  }
  puVar5 = (uint *)(unaff_r7 + 0xc);
  func_0x0c07c384(puVar5,pbVar2);
  if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
    func_0x0c4908d4(unaff_r4[2],*unaff_r4 & 0xfffffffe);
  }
  uVar3 = *(uint *)(unaff_r7 + 0x10);
  uVar4 = *(uint *)(unaff_r7 + 0x14);
  *unaff_r4 = *puVar5;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar4;
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    uVar3 = (uint)(byte)((byte)*unaff_r4 >> 1);
  }
  if (uVar3 == 0) {
    bVar1 = *unaff_r7;
    if ((bVar1 & 1) == 0) {
      uVar3 = (uint)(bVar1 >> 1);
    }
    else {
      uVar3 = *(uint *)(unaff_r7 + 4);
    }
    if (uVar3 < 3) {
      if ((bVar1 & 1) == 0) {
        pbVar2 = unaff_r7 + 1;
      }
      else {
        pbVar2 = *(byte **)(unaff_r7 + 8);
      }
      (**(code **)(**(int **)(unaff_r6 + 8) + 0x10))
                (puVar5,*(int **)(unaff_r6 + 8),pbVar2,pbVar2 + uVar3);
      if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
        func_0x0c4908d4(unaff_r4[2],*unaff_r4 & 0xfffffffe);
      }
      uVar3 = *(uint *)(unaff_r7 + 0x10);
      uVar4 = *(uint *)(unaff_r7 + 0x14);
      *unaff_r4 = *puVar5;
      unaff_r4[1] = uVar3;
      unaff_r4[2] = uVar4;
      bVar1 = (byte)*unaff_r4;
      if ((bVar1 & 1) == 0) {
        uVar3 = (uint)(bVar1 >> 1);
      }
      if ((uVar3 == 1) || (uVar3 == 0xc)) {
        func_0x0c477d7a();
      }
      else if ((bVar1 & 1) == 0) {
        *(ushort *)unaff_r4 = bVar1 & 1;
      }
      else {
        *(undefined1 *)unaff_r4[2] = 0;
        unaff_r4[1] = 0;
      }
    }
  }
LAB_0c427664:
  func_0x0c0761d8();
  return;
}


