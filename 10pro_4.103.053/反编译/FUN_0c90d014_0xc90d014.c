// FUN_0c90d014 @ 0xc90d014  (thumb)

void FUN_0c90d014(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(byte *)(param_2 + 0x6e) = *(byte *)(param_2 + 0x6e) & 0xf8;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x4c) = 100;
  *(undefined4 *)(param_2 + 0x34) = 0x2ccd9338;
  func_0x0c5964b8(param_2,8);
  func_0x0c5964b8(param_2,0x10);
  iVar1 = func_0x0c596168(param_2,0x2ce06328);
  if (iVar1 == 0) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_2 + 0x44) = uVar2;
  return;
}


