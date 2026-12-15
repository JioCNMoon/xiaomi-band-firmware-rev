// FUN_0c9a543c @ 0xc9a543c  (thumb)

undefined4 FUN_0c9a543c(byte param_1,int param_2,int param_3,uint param_4,undefined1 *param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = (uint)bRam2011ebd1;
  if ((param_3 == 2) && (param_5 != (undefined1 *)0x0)) {
    uRam2011ebe0 = *param_5;
  }
  bVar1 = true;
  bVar2 = (byte)param_3;
  uVar7 = uVar9 - 2;
  do {
    uVar8 = uVar7 & 0xffff;
    if (param_4 <= (uVar7 & 0xffff)) {
      uVar8 = param_4;
    }
    iVar3 = FUN_0c99cb7c(uVar8 + 0xe & 0xffff);
    if (iVar3 == 0) {
      return 0xe9;
    }
    bVar6 = param_1 | 0x80;
    if (uVar8 < param_4) {
      bVar6 = param_1 & 0x7f;
    }
    *(byte *)(iVar3 + 0xc) = bVar6;
    *(undefined2 *)(iVar3 + 4) = 4;
    *(undefined2 *)(iVar3 + 2) = 1;
    if (bVar1) {
      *(undefined2 *)(iVar3 + 2) = 2;
      *(byte *)(iVar3 + 0xd) = bVar2 | (byte)(param_2 << 6);
      iVar4 = iVar3 + 0xe;
    }
    else {
      iVar4 = iVar3 + 0xd;
    }
    if ((uVar8 == 0) || (param_5 == (undefined1 *)0x0)) {
      uVar5 = FUN_0c9a961c(uRam2011ebd0,iVar3);
      if (param_4 == 0) goto LAB_0c9a54e6;
    }
    else {
      func_0x0cbbb388(iVar4,param_5,uVar8);
      param_4 = param_4 - uVar8 & 0xffff;
      *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + (short)uVar8;
      if (param_4 == 0) {
        uVar5 = FUN_0c9a961c(uRam2011ebd0,iVar3);
LAB_0c9a54e6:
        if (param_2 != 0) {
          if (param_2 == 1) {
            bRam2011ee56 = bVar2;
          }
          return uVar5;
        }
        if (cRam2011eb54 == '\x03') {
          cRam2011eb54 = '\x04';
        }
        bRam2011ebe1 = bVar2;
        FUN_0c9a7d0c(0x2011ebb4,0x514,*(undefined2 *)(iRam200ec1dc + 2));
        return uVar5;
      }
      param_5 = param_5 + uVar8;
      FUN_0c9a961c(uRam2011ebd0,iVar3);
    }
    bVar1 = false;
    uVar7 = uVar9 - 1;
  } while( true );
}


