// FUN_0c3bc9ec @ 0xc3bc9ec  (thumb)

void FUN_0c3bc9ec(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  
  uStack_58 = FUN_0c67e7f8(*param_2,param_2[1],1000000,0);
  func_0x0c4c8980(&uStack_4c,0,0x2c);
  FUN_0c36f52c(&uStack_58,&uStack_4c);
  uVar2 = 0x2cb79628;
  FUN_0c130d20(6,0x2cb7abb4,0x2cb79628,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_30);
  if (-1 < (int)uStack_44) {
    uVar2 = uStack_44;
  }
  if (-1 >= (int)uStack_44) {
    uVar2 = uStack_44 + 7;
  }
  iVar3 = param_1 + ((int)uVar2 >> 3);
  uVar1 = uStack_44 & 7;
  if ((int)uStack_44 < 1) {
    uVar1 = -(-uStack_44 & 7);
  }
  *(byte *)(iVar3 + 0x52) = (byte)(1 << (uStack_44 & 7)) | *(byte *)(iVar3 + 0x52);
  FUN_0c130d20(6,0x2cb7ac24,0x2cb79628,uStack_44,(int)uVar2 >> 3,uVar1,
               *(undefined1 *)(param_1 + 0x52),*(undefined1 *)(param_1 + 0x53),
               *(undefined1 *)(param_1 + 0x54));
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 2);
  return;
}


