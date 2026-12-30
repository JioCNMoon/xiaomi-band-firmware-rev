// FUN_0c47510a @ 0xc47510a  (thumb)

void FUN_0c47510a(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  
  if ((int)param_2 < 0x100) {
    iVar2 = 1;
  }
  else {
    auStack_18[1] = 0x75;
    auStack_18[2] = *(undefined1 *)(((param_2 << 0x10) >> 0x1c) + 0x2c74aa78);
    auStack_18[3] = *(undefined1 *)(((param_2 << 0x14) >> 0x1c) + 0x2c74aa78);
    iVar2 = 4;
  }
  uVar1 = *(undefined1 *)((param_2 & 0xf) + 0x2c74aa78);
  auStack_18[iVar2] = *(undefined1 *)(((param_2 << 0x18) >> 0x1c) + 0x2c74aa78);
  auStack_18[iVar2 + 1] = uVar1;
  auStack_18[0] = param_4;
  FUN_0c14e67a(param_1,auStack_18,iVar2 + 2);
  return;
}


