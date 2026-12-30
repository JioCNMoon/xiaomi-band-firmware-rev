// FUN_0c3db25c @ 0xc3db25c  (thumb)

void FUN_0c3db25c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  uStack_58 = num_connects(0);
  FUN_0c0712d4(&uStack_58,&iStack_44);
  iVar2 = *(int *)(param_1 + 8);
  if ((iVar2 < iStack_3c) || ((iStack_3c == iVar2 && (*(int *)(param_1 + 4) < iStack_40)))) {
    uVar1 = *(int *)(param_1 + 4) * 0x3c +
            iVar2 * 0xe10 +
            (0x3b - iStack_40) * 0x3c + (0x17 - iStack_3c) * 0xe10 + (0x3d - iStack_44);
    iStack_50 = uVar1 + (uint)uStack_58;
    iStack_4c = uStack_58._4_4_ + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,(uint)uStack_58);
    FUN_0c0712d4(&iStack_50,param_2);
  }
  else {
    func_0x0c4349f0(param_2,&iStack_44,0x2c);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    *param_2 = 0;
  }
  return;
}


