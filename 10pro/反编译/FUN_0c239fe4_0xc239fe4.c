// FUN_0c239fe4 @ 0xc239fe4  (thumb)

undefined4 FUN_0c239fe4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [132];
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,5,2);
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x300);
  if ((*(byte *)(param_2 + 0x1c0) & 9) == 1) {
    uVar2 = *(undefined4 *)(param_2 + 0x98);
    uVar1 = *(undefined4 *)(param_2 + 0x2fc);
  }
  else if ((int)((uint)*(byte *)(param_2 + 0x1c1) << 0x1e) < 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x68);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x50);
  }
  wakeup_next_send(auStack_98,0x80,0x2cb41248,uVar1,uVar2);
  FUN_0c2612b8(auStack_98,auStack_98,0x80);
  uVar1 = func_0x0c4c85b0(auStack_98);
  uVar1 = FUN_0c24857c(param_3,auStack_98,uVar1);
  return uVar1;
}


