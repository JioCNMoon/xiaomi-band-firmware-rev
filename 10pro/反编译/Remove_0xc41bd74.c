// Remove @ 0xc41bd74  (thumb)

void Remove(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  FUN_0c130d20(6,0x2cb90fe8,0x2cb90f28,0x2cd1cd30,param_3);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb90f28,0x2cd1cd30,iVar1);
  }
  else {
    if (param_3 != 0) {
      TwoRemoteIdentity();
      FUN_0c9b2b6c(iRam2010e74c,0);
      FUN_0c9d9d20(0x2cb90f28,0,3);
      return;
    }
    if (iRam2010e74c == 0) {
      FUN_0c130d20(3,0x2cb91048,0x2cb90f28,0x2cd1cd30,iVar1);
    }
    else {
      FUN_0c130d20(3,0x2cb91010,0x2cb90f28,0x2cd1cd30,iVar1);
      FUN_0c9b2bfc(iRam2010e74c);
    }
    SeApi_Set_DefaulCard_lower_layer(0x2cb90f28);
  }
  return;
}


