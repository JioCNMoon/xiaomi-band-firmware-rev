// FUN_0c5bbd1c @ 0xc5bbd1c  (thumb)

void FUN_0c5bbd1c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  
  uStack_58 = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
  func_0x0c596e18(&uStack_4c,0,0x2c);
  FUN_0c561948(&uStack_58,&uStack_4c);
  FUN_0ca4ef40(6,0,0x2cc39004,0x2cc37ff0,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_30
              );
  uVar3 = uStack_44;
  if ((int)uStack_44 < 0) {
    uVar3 = uStack_44 + 7;
  }
  uVar1 = uStack_44 & 7;
  if ((int)uStack_44 < 1) {
    uVar1 = -(-uStack_44 & 7);
  }
  iVar2 = param_1 + ((int)uVar3 >> 3);
  *(byte *)(iVar2 + 0x56) = (byte)(1 << (uStack_44 & 7)) | *(byte *)(iVar2 + 0x56);
  FUN_0ca4ef40(6,0,0x2cc39074,0x2cc37ff0,uStack_44,(int)uVar3 >> 3,uVar1,
               *(undefined1 *)(param_1 + 0x56),*(undefined1 *)(param_1 + 0x57),
               *(undefined1 *)(param_1 + 0x58));
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 2);
  return;
}


