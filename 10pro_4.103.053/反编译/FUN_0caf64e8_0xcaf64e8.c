// FUN_0caf64e8 @ 0xcaf64e8  (thumb)

undefined4
FUN_0caf64e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  float fStack_2c;
  
  if (param_4 == (short *)0x0) {
    uVar1 = 1;
  }
  else {
    FUN_0cafa770(*(undefined4 *)(param_4 + 0x116));
    if (*param_4 == 3) {
      func_0x0cbbb510(auStack_38,0);
      iVar2 = FUN_0cafb4d6(*(undefined4 *)(param_4 + 0x116),auStack_38);
      if (iVar2 == 0) {
        uVar3 = (uint)(0.0 < fStack_2c + 0.5) * (int)(fStack_2c + 0.5) & 0xffff;
      }
      else {
        uVar3 = 0;
      }
      uStack_44 = param_1;
      uStack_40 = param_2;
      uStack_3c = param_3;
      FUN_0caf28f4(&uStack_44,uVar3,param_6,param_7,uVar3,uStack_30);
    }
    uVar1 = 0;
  }
  return uVar1;
}


