// FUN_0c3155fa @ 0xc3155fa  (thumb)

void FUN_0c3155fa(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x4e);
  uVar1 = FUN_0c310ba8(param_2,*(undefined1 *)(param_2 + 6));
  uVar5 = uVar4 & 0x3f;
  if (uVar1 < 2) {
    param_3 = param_3 | 4;
LAB_0c315620:
    if (((int)(param_3 << 0x1d) < 0) && (-1 < (int)(uVar4 << 0x1d))) {
      func_0x0c4349f0(param_1 + 0x38,param_2,8);
      uVar5 = 0xff;
    }
  }
  else if ((int)(param_3 << 0x1d) < 0) {
    param_3 = param_3 & 0xfb;
    goto LAB_0c315620;
  }
  if (-1 < (char)param_3) {
    uVar1 = param_3;
    if ((int)((uint)*(byte *)(param_1 + 0x4e) << 0x1f) < 0) {
      if (*(char *)(param_1 + 0x46) != '\0') goto LAB_0c31565a;
      uVar1 = (uint)*(byte *)(param_2 + 6);
    }
    if ((uVar1 & 1) == 0) goto LAB_0c31565a;
  }
  func_0x0c4349f0(param_1 + 0x40,param_2,8);
LAB_0c31565a:
  if ((param_3 & ~(uint)*(byte *)(param_1 + 0x4e) & 0xffffff3f) != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x4e) | (int)(char)param_3 & 0x3fU;
    bVar3 = (byte)uVar1;
    *(byte *)(param_1 + 0x4e) = bVar3;
    if (((uVar1 & 6) == 6) &&
       (iVar2 = FUN_0c310ba8(param_1 + 0x38,*(undefined1 *)(param_1 + 0x3e)), iVar2 != 0)) {
      *(byte *)(param_1 + 0x4e) = bVar3 & 0xfd;
    }
  }
  if ((param_3 & 0x40) == 0) {
    if (*(byte *)(param_1 + 0x4e) != uVar5) {
      FUN_0c30fe54(0xff,param_1,0,0,0,0);
    }
  }
  else {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xffdf;
  }
  return;
}


