// FUN_0c334a44 @ 0xc334a44  (thumb)

void FUN_0c334a44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((int)(uVar1 << 0x15) < 0) {
    uVar2 = uVar1 & 0xfffffbff | 0x1000;
    *(uint *)(param_1 + 0x20) = uVar2;
    if ((uVar1 & 0x10) == 0) {
      FUN_0c334562();
      if ((*(uint *)(param_1 + 0x20) & 0x2040) != 0) {
        FUN_0c331aea(param_1);
      }
    }
    else {
      FUN_0c334988(param_1,*(undefined4 *)(param_1 + 4),param_3,uVar2,param_4);
    }
  }
  return;
}


