// FUN_0c4ac60c @ 0xc4ac60c  (thumb)

void FUN_0c4ac60c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cbae358,0x2cbae288,0x2cd25b70,param_4);
  if (param_2 == 0x12) {
    FUN_0c130d20(4,0x2cbad41c,0x2cbae288,0x2cd25b5c,param_4);
    if (iRam20113358 != 0) {
      iVar1 = func_0x0c4c81c0(iRam20113358,1);
      iVar3 = iRam20113344;
      if (iVar1 == 0) {
        if (iRam20113344 != 0) {
          uVar2 = FUN_0c125c38(0x2cbad618);
          FUN_0c40a950(iVar3,uVar2);
        }
        iVar3 = FUN_0c984678();
        if (iVar3 == 0) {
          uRam2011327c = FUN_0c125c38(0x2cbae368);
          puRam201132bc = (undefined4 *)0x2011327c;
        }
        else {
          uRam20113274 = FUN_0c125c38(0x2cbae37c);
          uRam20113278 = FUN_0c125c38(0x2cbae390);
          puRam201132b8 = (undefined4 *)0x20113274;
        }
        iVar3 = FUN_0c984678();
        if (iVar3 == 0) {
          uRam200d39e8 = *puRam201132bc;
        }
        else {
          uRam200d39b0 = *puRam201132b8;
          uRam200d39cc = puRam201132b8[1];
        }
        if (iRam20113340 != 0) {
          FUN_0c99bcc8();
        }
      }
      iVar3 = func_0x0c4c81c0(uRam20113354,1);
      if ((iVar3 == 0) &&
         (iVar3 = func_0x0c4c81c0(uRam201132f4,1), uVar2 = uRam201132f4, iVar3 == 0)) {
        uVar4 = FUN_0c125c38(uRam201132f0);
        func_0x0c4c9490(uVar2,uVar4);
      }
      iVar3 = func_0x0c4c81c0(uRam20113350,1);
      if (iVar3 == 0) {
        FUN_0c4ac48c();
        return;
      }
    }
  }
  return;
}


