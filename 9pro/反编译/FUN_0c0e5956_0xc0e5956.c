// FUN_0c0e5956 @ 0xc0e5956  (thumb)

void FUN_0c0e5956(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_21;
  undefined1 auStack_20 [8];
  undefined1 uStack_18;
  
  cStack_21 = (char)param_4;
  if ((param_4 <= param_2) && (param_3 << 0x1f < 0)) {
    uVar2 = *param_1;
    FUN_0c083400(uVar2,&cStack_21);
    if ((cStack_21 != '\0') && (iVar1 = FUN_0c083440(0x2c6418b0,uVar2,auStack_20), iVar1 == 0)) {
      uRam200ba519 = uStack_18;
      FUN_0c06b0e8(6,0x2c6402e8,0x2c7439c5,0x2c6411fc,uStack_18);
      FUN_0c4d5f2c();
    }
  }
  return;
}


