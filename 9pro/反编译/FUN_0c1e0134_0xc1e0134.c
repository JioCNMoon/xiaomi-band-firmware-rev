// FUN_0c1e0134 @ 0xc1e0134  (thumb)

undefined4 FUN_0c1e0134(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    uVar3 = 0x16;
  }
  else {
    *param_2 = 0;
    uVar2 = FUN_0c1ba758(iVar1,0);
    uVar3 = 0;
    *(float *)(param_2 + 4) = (float)uVar2 / 255.0;
  }
  return uVar3;
}


