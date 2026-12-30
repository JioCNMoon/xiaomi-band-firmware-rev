// FUN_0c218cb0 @ 0xc218cb0  (thumb)

undefined4 FUN_0c218cb0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0x168;
  uVar3 = 0x168;
  iVar5 = 0;
  uVar2 = 0xe482b30;
  do {
    if (param_1 < uVar2 >> 0xf) {
      iVar4 = (uVar3 >> 1) - 1;
      uVar3 = iVar4 + iVar5;
      if (iVar4 < iVar5) {
LAB_0c218cfe:
        uVar1 = hVJ(param_1,0x2ccf2474,0x2ccf2460,6);
        return uVar1;
      }
    }
    else {
      if (param_1 < ((uVar2 << 0x11) >> 0x19) + (uVar2 >> 0xf)) {
        return 1;
      }
      iVar5 = (uVar3 >> 1) + 1;
      uVar3 = iVar4 + iVar5;
      if (iVar4 < iVar5) goto LAB_0c218cfe;
    }
    uVar2 = *(uint *)((uVar3 >> 1) * 4 + 0x2ccf2700);
  } while( true );
}


