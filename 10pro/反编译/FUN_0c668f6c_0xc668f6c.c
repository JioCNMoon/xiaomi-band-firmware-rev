// FUN_0c668f6c @ 0xc668f6c  (thumb)

undefined4 FUN_0c668f6c(byte param_1,int param_2,int param_3,uint param_4,undefined1 *param_5)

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
  
  uVar9 = (uint)bRam20128065;
  if ((param_3 == 2) && (param_5 != (undefined1 *)0x0)) {
    uRam20128074 = *param_5;
  }
  bVar1 = true;
  bVar2 = (byte)param_3;
  uVar7 = uVar9 - 2;
  do {
    uVar8 = uVar7 & 0xffff;
    if (param_4 <= (uVar7 & 0xffff)) {
      uVar8 = param_4;
    }
    iVar3 = FUN_0c660800(uVar8 + 0xe & 0xffff);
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
      uVar5 = FUN_0c66ced4(uRam20128064,iVar3);
      if (param_4 == 0) goto LAB_0c669012;
    }
    else {
      func_0x0c4c8db0(iVar4,param_5,uVar8);
      param_4 = param_4 - uVar8 & 0xffff;
      *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + (short)uVar8;
      if (param_4 == 0) {
        uVar5 = FUN_0c66ced4(uRam20128064,iVar3);
LAB_0c669012:
        if (param_2 != 0) {
          if (param_2 == 1) {
            bRam201282ea = bVar2;
          }
          return uVar5;
        }
        if (cRam20127fe8 == '\x03') {
          cRam20127fe8 = '\x04';
        }
        bRam20128075 = bVar2;
        FUN_0c66b680(0x20128048,0x514,*(undefined2 *)(iRam200e09b8 + 2));
        return uVar5;
      }
      param_5 = param_5 + uVar8;
      FUN_0c66ced4(uRam20128064,iVar3);
    }
    uVar7 = uVar9 - 1;
    bVar1 = false;
  } while( true );
}


