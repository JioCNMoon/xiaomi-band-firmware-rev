// FUN_0c54ce2c @ 0xc54ce2c  (thumb)

void FUN_0c54ce2c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 auStack_1a0 [128];
  undefined1 auStack_120 [256];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x444);
  if (*(char *)(param_1 + 0x444) < '\0') {
    uVar2 = 0xff;
    uVar1 = 0x7f;
  }
  else {
    func_0x0c595e30(auStack_1a0,param_1 + 0x446,uVar1);
    uVar2 = *(undefined1 *)(param_1 + 0x445);
    func_0x0c595e30(auStack_120,uVar1 + param_1 + 0x446,uVar2);
  }
  FUN_0c54cd10(param_1,param_2,auStack_1a0,uVar1,auStack_120,uVar2);
  return;
}


