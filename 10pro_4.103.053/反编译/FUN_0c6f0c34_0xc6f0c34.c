// FUN_0c6f0c34 @ 0xc6f0c34  (thumb)

void FUN_0c6f0c34(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (piRam20109abc == (int *)0x0) {
    uStack_28 = 0x2cdd48cc;
    FUN_0ca4ef40(6,0,0x2cc76750,0x2cc0608c);
    piVar4 = (int *)func_0x0c596910(0x18);
    piRam20109abc = piVar4;
    if (piVar4 != (int *)0x0) {
      if (param_3 != (int *)0x0) {
        piVar4[2] = param_2;
        iVar5 = param_3[1];
        piVar4[4] = *param_3;
        piVar4[5] = iVar5;
        iVar5 = FUN_0c6eecec();
        piVar1 = piRam20109abc;
        *piVar4 = iVar5;
        iVar5 = *piVar1;
        if (iVar5 != 0) {
          (**(code **)(iVar5 + 0xc))(iVar5,0xc6f0ce1,param_2,0);
        }
        if ((piRam20109abc != (int *)0x0) && (piRam20109abc[2] != 0)) {
          if (((undefined4 *)piRam20109abc[1] == (undefined4 *)0x0) ||
             (iVar5 = (**(code **)piRam20109abc[1])(), iVar5 == 0)) {
            FUN_0ca4ef40(3,0,0x2cc76718,0x2cc0608c,0x2cdd48b4);
            return;
          }
          func_0x0c596e18(auStack_38,0,0x28);
          puStack_30 = &UNK_0c6f0e59;
          uStack_24 = 0xc6f0a41;
          puStack_2c = &UNK_0c6f0fd5;
          puStack_34 = &UNK_0c6f0db9;
          uVar2 = FUN_0c889960(piRam20109abc[2]);
          func_0x0c596248(uVar2,0x150,0x1a8);
          func_0x0c597290(uVar2,2,0,0x38);
          FUN_0c89e70c(uVar2,2);
          func_0x0c596078(uVar2,0xc);
          func_0x0c596568(uVar2,0);
          func_0x0c595d88(uVar2,4,0);
          func_0x0c596f00(uVar2,9,0);
          func_0x0c597180(uVar2,9,0);
          iVar5 = piRam20109abc[2];
          uVar3 = FUN_0ca41974(0x2cc76740);
          uVar3 = FUN_0c89e6e4(iVar5,uVar3,1,0,0);
          FUN_0c5f9860(uVar3,0xffffff);
          FUN_0c88997c(uVar2,auStack_38);
          FUN_0c8899d8(uVar2);
        }
        return;
      }
      uStack_28 = 0x2cdd48cc;
      FUN_0ca4ef40(3,0,0x2cc595a0,0x2cc0608c);
      if (piRam20109abc != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam20109abc = (int *)0x0;
    }
  }
  return;
}


