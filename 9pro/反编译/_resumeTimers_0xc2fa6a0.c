// _resumeTimers @ 0xc2fa6a0  (thumb)

void _resumeTimers(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  
  uVar2 = (uint)(param_3 << 0x1e) >> 0x1f;
  if (param_3 << 0x13 < 0) {
    uVar2 = uVar2 | 0x18;
  }
  else {
    iVar1 = FUN_0c2f6fd0();
    if (-1 < iVar1) {
      uVar2 = uVar2 | 4;
    }
  }
  FUN_0c2fa58c(unaff_r4 + 8,1,uVar2);
  return;
}


