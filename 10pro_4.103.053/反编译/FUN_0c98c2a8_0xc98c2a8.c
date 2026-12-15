// FUN_0c98c2a8 @ 0xc98c2a8  (thumb)

undefined4
FUN_0c98c2a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x18,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar5 = (undefined2 *)*param_5;
    puVar1[2] = param_1;
    iVar2 = FUN_0ca57fd4(*puVar5);
    puVar1[4] = iVar2;
    if (iVar2 == 0) {
      FUN_0ca57f88(puVar1);
    }
    else {
      func_0x0c595e30(iVar2,(undefined2 *)*param_5 + 1,*(undefined2 *)*param_5);
      puVar1[5] = (uint)*(ushort *)*param_5;
      iVar2 = FUN_0ca57fd4(0x48);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2ccf1420);
      }
      else {
        *(undefined4 *)(iVar2 + 0x40) = 0xc98b175;
        *(undefined4 *)(iVar2 + 0x44) = 0xc989739;
        FUN_0c27ac14(iVar2,puVar1);
        uVar3 = FUN_0c27b8c0();
        iVar4 = FUN_0c27e734(uVar3,iVar2,0xc9892a5,0xc989289);
        if (iVar4 == 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccf1444);
        FUN_0ca57f88(iVar2);
      }
    }
  }
  return 0xffffffff;
}


