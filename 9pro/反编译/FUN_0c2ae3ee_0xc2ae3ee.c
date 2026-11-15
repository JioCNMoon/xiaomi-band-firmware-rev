//  @ 0xc2ae3ee  (thumb)

void FUN_0c2ae3ee(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iStack00000038;
  undefined1 auStack_168 [348];
  undefined4 uStack_c;
  
  puVar3 = (undefined1 *)0xaf004905;
  iVar2 = param_4;
  if (param_4 != 0) {
    uStack_c = 0xaf004905;
    register0x00000054 = (BADSPACEBASE *)auStack_168;
    puVar3 = (undefined1 *)0x200c930e;
    param_2 = 2 - bRam0000001c & 0xff;
    iVar2 = 2 - (uint)bRam0000001e;
  }
  puVar1 = (uint *)((int)register0x00000054 + 8);
  *puVar3 = (char)param_2;
  puVar3[1] = (char)iVar2;
  *(uint *)register0x00000054 = param_2;
  iStack00000038 = param_4;
  func_0x0c06b0e8(3,0x2c6d32fc,0x2c6d32ef,0x2c6d4c40);
  *(uint *)register0x00000054 = (uint)(byte)puVar3[1];
  func_0x0c06b0e8(3,0x2c6d331d,0x2c6d32ef,0x2c6d4c40);
  func_0x0c4349c0(puVar1,0,0x150);
  *puVar1 = 0xa0f08;
  func_0x0c44f53e(puVar1);
  func_0x0c45d47c(puVar3);
  FUN_0c2ae2f0(3);
  func_0x0c3b466c(0x30001,1);
  func_0x0c3b466c(0x30001,3,1);
  return;
}


