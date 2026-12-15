// panel_send_cmds @ 0xc82d4e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int panel_send_cmds(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  float fVar5;
  
  piVar1 = _DAT_0c82d59c;
  if (*_DAT_0c82d59c != 0) {
    if (param_1 < 0x150) {
      fVar5 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = fVar5 / fRam0c82d5a0;
      iVar2 = func_0x0c907a78();
    }
    else {
      iVar2 = func_0x0c907a78();
      fVar5 = 1.0;
    }
    if (iVar2 == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c82d5ac,_DAT_0c82d5a8,_DAT_0c82d5a4);
    }
    else {
      func_0x0c5972b8(*piVar1,0xa8,0);
      func_0x0c596ef0(*piVar1,0xf0,0);
      uVar4 = VectorFloatToSignedFixed(fVar5,0x20,8);
      iVar3 = *piVar1;
      func_0x0c596340(iVar3,uVar4,0);
      func_0x0c596a80(iVar3,uVar4,0);
      iVar3 = func_0x0c88eb94(*piVar1,0xf,iVar2);
      if (iVar3 == 1) {
        return iVar2;
      }
      func_0x0c907b98(iVar2);
    }
  }
  return 0;
}


