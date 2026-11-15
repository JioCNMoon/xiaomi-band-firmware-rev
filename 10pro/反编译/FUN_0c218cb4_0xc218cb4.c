// FUN_0c218cb4 @ 0xc218cb4  (FUN_0c3a2658)

undefined4 FUN_0c218cb4(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_r12;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0xe482b30;
  uVar3 = in_r12;
  do {
    if (param_1 < uVar2 >> 0xf) {
      uVar3 = (in_r12 >> 1) - 1;
      in_r12 = uVar3 + iVar4;
      if ((int)uVar3 < iVar4) {
LAB_0c218cfe:
        uVar1 = hVJ(param_1,0x2ccf2474,0x2ccf2460,6);
        return uVar1;
      }
    }
    else {
      if (param_1 < ((uVar2 << 0x11) >> 0x19) + (uVar2 >> 0xf)) {
        return 1;
      }
      iVar4 = (in_r12 >> 1) + 1;
      in_r12 = uVar3 + iVar4;
      if ((int)uVar3 < iVar4) goto LAB_0c218cfe;
    }
    uVar2 = *(uint *)((in_r12 >> 1) * 4 + 0x2ccf2700);
  } while( true );
}


