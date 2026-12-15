// FUN_0c98e0a8 @ 0xc98e0a8  (thumb)

undefined4 FUN_0c98e0a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  
  if ((iRam2011db14 != 0) &&
     (puVar4 = (undefined4 *)ps_record_2(1,0x4c), puVar4 != (undefined4 *)0x0)) {
    *puVar4 = param_1;
    iVar1 = FUN_0ca57fd4(0x48,0xc98ce39,puVar4,param_4,unaff_r4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar1 + 0x40) = 0xc98d1f1;
      *(undefined4 *)(iVar1 + 0x44) = 0xc98ce39;
      FUN_0c27ac14(iVar1,puVar4);
      uVar2 = FUN_0c27b8c0();
      iVar3 = FUN_0c27e734(uVar2,iVar1,0xc9892a5,0xc989289);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar1);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


