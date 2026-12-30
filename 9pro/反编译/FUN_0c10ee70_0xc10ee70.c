// FUN_0c10ee70 @ 0xc10ee70  (thumb)

undefined4 FUN_0c10ee70(byte param_1,int param_2,int param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  
  uVar7 = (uint)bRam200bc275;
  if ((param_3 == 2) && (param_5 != (undefined1 *)0x0)) {
    uRam200bc284 = *param_5;
  }
  bVar3 = (byte)param_3;
  bVar2 = true;
  uVar4 = uVar7 - 2;
  while( true ) {
    uVar8 = uVar4 & 0xffff;
    if (param_4 <= (uVar4 & 0xffff)) {
      uVar8 = param_4;
    }
    iVar5 = app_home_slient_back(uVar8 + 0xe & 0xffff);
    if (iVar5 == 0) break;
    if (uVar8 < param_4) {
      bVar9 = param_1 & 0x7f;
    }
    else {
      bVar9 = param_1 | 0x80;
    }
    *(byte *)(iVar5 + 0xc) = bVar9;
    *(undefined2 *)(iVar5 + 4) = 4;
    *(undefined2 *)(iVar5 + 2) = 1;
    iVar1 = 0xd;
    if (bVar2) {
      iVar1 = 0xe;
      *(byte *)(iVar5 + 0xd) = bVar3 | (byte)(param_2 << 6);
      *(undefined2 *)(iVar5 + 2) = 2;
    }
    if ((uVar8 != 0) && (param_5 != (undefined1 *)0x0)) {
      func_0x0c4349f0(iVar5 + iVar1,param_5,uVar8);
      param_4 = param_4 - uVar8 & 0xffff;
      *(short *)(iVar5 + 2) = *(short *)(iVar5 + 2) + (short)uVar8;
      if (param_4 != 0) {
        param_5 = param_5 + uVar8;
      }
    }
    uVar6 = FUN_0c117e44(uRam200bc274,iVar5);
    bVar2 = false;
    uVar4 = uVar7 - 1;
    if (param_4 == 0) {
      if (param_2 == 0) {
        if (cRam200bc1f8 == '\x03') {
          cRam200bc1f8 = '\x04';
        }
        bRam200bc285 = bVar3;
        media_volume_destroy(0x200bc258,0x514,3000);
      }
      else if (param_2 == 1) {
        bRam200bc4fa = bVar3;
      }
      return uVar6;
    }
  }
  return 0xe9;
}


