//  @ 0xc0e58f4  (thumb)

void FUN_0c0e58f4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_21;
  undefined1 auStack_20 [8];
  undefined1 uStack_18;
  
  if ((-1 < param_2) && (param_3 << 0x1f < 0)) {
    uVar2 = *param_1;
    cStack_21 = '\0';
    func_0x0c083400(uVar2,&cStack_21);
    if ((cStack_21 != '\0') && (iVar1 = func_0x0c083440(0x2c6418a8,uVar2,auStack_20), iVar1 == 0)) {
      uRam200ba51a = uStack_18;
      func_0x0c06b0e8(6,0x2c6402bd,0x2c7439c5,0x2c641446,uStack_18);
      func_0x0c4d5f2c();
    }
  }
  return;
}


