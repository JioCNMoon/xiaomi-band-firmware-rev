// FUN_0c970064 @ 0xc970064  (thumb)

void FUN_0c970064(ushort *param_1,uint param_2,uint param_3,int param_4,short param_5)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  while( true ) {
    if (uVar1 == 0xffff) {
      return;
    }
    if (param_2 == uVar1) break;
    param_1 = param_1 + 2;
    uVar1 = *param_1;
  }
  uVar1 = (ushort)((1 << ((param_4 - param_3) + 1 & 0xff)) + -1 << (param_3 & 0xff));
  param_1[1] = param_1[1] & ~uVar1 | uVar1 & param_5 << (param_3 & 0xff);
  return;
}


