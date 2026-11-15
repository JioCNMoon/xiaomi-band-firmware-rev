/* getplaneinfo @ 0xc51c428 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 getplaneinfo(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  
  *(char *)(param_1 + param_2) = (char)unaff_r4;
  if (unaff_r4 + -0xbc < 0) {
    *(int *)(param_4 + 0x28) = unaff_r4;
    *(char *)(unaff_r5 + param_2) = (char)param_1;
    *(short *)(param_2 + unaff_r5) = (short)param_1;
    uVar3 = func_0x0c130d74(6,uRam0c51c458,uRam0c51c454,uRam0c51c450);
    return uVar3;
  }
  func_0x0c4c89d4();
  iVar1 = func_0x0c9fe964(_getplaneinfo);
  if (0 < iVar1) {
    iVar1 = func_0x0c175e6c();
    if (iVar1 == 0) {
      func_0x0c130d74(3,uRam0c51c438,_DAT_0c51c430,uRam0c51c42c);
    }
    else {
      iVar2 = func_0x0c17611c();
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 0x10);
        iVar2 = func_0x0c130c04(iVar4,0x5f);
        if (iVar2 != 0) {
          func_0x0c130c2c();
          *(undefined1 *)(unaff_r5 + (iVar2 - iVar4)) = 0;
          func_0x0c4c7f64();
          func_0x0c17587c(iVar1);
          return 1;
        }
        func_0x0c130d74(3,_DAT_0c51c434,_DAT_0c51c430,uRam0c51c42c);
      }
      func_0x0c17587c(iVar1);
    }
  }
  return 0;
}

