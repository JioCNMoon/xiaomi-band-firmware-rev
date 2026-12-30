// FUN_0c4566f0 @ 0xc4566f0  (thumb)

void FUN_0c4566f0(int param_1,int param_2,uint param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam200d0cc8 = (undefined1)param_2;
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x8b8) =
         *(byte *)(param_1 + 0x8b8) & 0xfb | (byte)(((param_3 ^ 1) & 1) << 2);
    if (param_2 == 0) {
      if (param_3 != 0) goto LAB_0c456712;
    }
    else if (param_3 == 0) {
LAB_0c456712:
      *(undefined4 *)(param_1 + 0x8ac) = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0c4552d0(param_1,&uStack_18);
      return;
    }
  }
  return;
}


