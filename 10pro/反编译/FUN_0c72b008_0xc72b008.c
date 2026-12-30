// FUN_0c72b008 @ 0xc72b008  (thumb)

bool FUN_0c72b008(ushort *param_1,int param_2)

{
  ushort uVar1;
  
  FUN_0c72a26c(0,0x2cd9f294);
  uVar1 = *param_1;
  param_2 = (uint)param_1[1] + param_2;
  if (param_2 <= (int)(uint)uVar1) {
    param_1[1] = (ushort)param_2;
  }
  FUN_0c72a308(0,0x2cd9f294);
  return param_2 <= (int)(uint)uVar1;
}


