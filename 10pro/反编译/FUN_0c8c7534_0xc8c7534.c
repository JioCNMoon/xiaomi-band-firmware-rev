// FUN_0c8c7534 @ 0xc8c7534  (thumb)

void FUN_0c8c7534(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = (float)FUN_0c96fbd4(param_2);
  uVar3 = FUN_0c67ddfc(fVar2 * 256.0);
  fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000,param_4);
  iVar1 = FUN_0c67e40c();
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  func_0x0ca00c30(*(undefined4 *)(param_1 + 0x14),iVar1,0);
  return;
}


