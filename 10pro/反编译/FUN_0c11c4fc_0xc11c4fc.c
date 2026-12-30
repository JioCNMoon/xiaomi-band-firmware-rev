// FUN_0c11c4fc @ 0xc11c4fc  (thumb)

void FUN_0c11c4fc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_2 + 0x1d0) = uVar2;
  *(undefined4 *)(param_2 + 0x1d4) = uVar1;
  *(undefined4 *)(param_2 + 0x120) = uVar2;
  return;
}


