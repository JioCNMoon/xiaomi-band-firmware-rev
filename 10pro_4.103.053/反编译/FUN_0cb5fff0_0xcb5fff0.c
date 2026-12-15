// FUN_0cb5fff0 @ 0xcb5fff0  (thumb)

bool FUN_0cb5fff0(ushort *param_1,int param_2)

{
  ushort uVar1;
  
  FUN_0cb5f308(0,0x2ce9c518);
  uVar1 = *param_1;
  param_2 = (uint)param_1[1] + param_2;
  if (param_2 <= (int)(uint)uVar1) {
    param_1[1] = (ushort)param_2;
  }
  FUN_0cb5f39c(0,0x2ce9c518);
  return param_2 <= (int)(uint)uVar1;
}


