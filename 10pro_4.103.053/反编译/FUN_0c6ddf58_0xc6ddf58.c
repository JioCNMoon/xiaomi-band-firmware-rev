// FUN_0c6ddf58 @ 0xc6ddf58  (thumb)

int FUN_0c6ddf58(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [136];
  undefined4 uStack_98;
  undefined1 auStack_30 [32];
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    FUN_0ca4ef40(6,0,0x2cc70e48,0x2cc6f468,0x2cdd3230,iVar4);
    iVar2 = func_0x0c597140(iVar4,0x2cc6fb04);
    if ((iVar2 == 0) || (iVar2 = func_0x0c597140(iVar4,0x2cc6fa54), iVar2 == 0)) {
      FUN_0ca4ef40(6,0,0x2cc70e64,0x2cc6f468,0x2cdd3230,iVar4);
      iVar4 = bRam200dda34 - 0xff;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      uRam20109581 = 0;
      iVar2 = iVar4 << 1;
      param_1 = iRam20109420;
      if (iRam20109420 != iVar4 * 2) goto FUN_0c54c84c;
    }
    else {
      puVar3 = (undefined4 *)ps_record_2(1,0x84);
      if (puVar3 == (undefined4 *)0x0) {
        uRam20109581 = 0;
        iVar2 = bRam200dda34 - 0xff;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        iVar2 = iVar2 << 1;
        if (iRam20109420 == iVar2) {
          return iRam20109420;
        }
FUN_0c54c84c:
        uRam20109581 = 0;
        iRam20109420 = iVar2;
        FUN_0ca46938(auStack_30,0x20,0x2ccb3144,iVar2);
        iVar4 = FUN_0ca3ffd0(0x2cc70664);
        if (iVar4 == 0) {
          iVar4 = func_0x0c5975d8(auStack_30);
          iVar4 = FUN_0c54bd98(0x2cc70664,auStack_30,iVar4 + 1,0);
          return iVar4;
        }
        iVar4 = FUN_0ca40044(0x2cc70664,auStack_30,1);
        if (iVar4 < 0) {
          piVar1 = (int *)FUN_0ca40254();
          return -*piVar1;
        }
        return iVar4;
      }
      iVar2 = FUN_0c6e22b4(iVar4,auStack_220);
      if (iVar2 == 0) {
        *puVar3 = uStack_98;
        FUN_0ca4ecfc(puVar3 + 1,auStack_120,0x80);
      }
      param_1 = FUN_0c6dbde8(iVar4,0xc6dcfe1,puVar3);
    }
  }
  return param_1;
}


