// FUN_0c3a1474 @ 0xc3a1474  (thumb)

undefined4 FUN_0c3a1474(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  iVar2 = FUN_0c34ccd2(param_1,param_2 + 0xc);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    pbVar3 = (byte *)*unaff_r7;
    *(undefined1 *)(unaff_r6 + 0x1c) = *(undefined1 *)(iVar2 + 0x14);
    if ((int)((uint)*pbVar3 << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbVar3 + 8);
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    uVar1 = FUN_0c065b16(pbVar3);
    *(undefined4 *)(unaff_r6 + 0x18) = uVar1;
    uVar1 = 0;
  }
  recover_dnd_mode();
  FUN_0c0761d8();
  return uVar1;
}


