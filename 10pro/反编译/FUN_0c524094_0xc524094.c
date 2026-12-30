// FUN_0c524094 @ 0xc524094  (thumb)

void FUN_0c524094(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c2e8f98(param_2);
  iVar4 = param_4;
  FUN_0c130d20(6,0x2cbc7d30,0x2cbae980,0x2cd2de80,uVar1,param_3,param_4);
  if (param_4 == 0) {
    iVar2 = FUN_0c9d98d4(0x220007);
    if ((iVar2 == 0) || (iVar3 = FUN_0c2e8f5c(iVar2 + 0xc,param_2), iVar3 == 0)) {
      FUN_0c130d20(6,0x2cbc7dcc,0x2cbae980,0x2cd2de80,uVar1,param_3,iVar4);
      iVar4 = FUN_0c9d98d4(0x220007);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x12) = 0;
        FUN_0c9d9860(0x220007);
        return;
      }
    }
    else {
      FUN_0c130d20(6,0x2cbc7d5c,0x2cbae980,0x2cd2de80,param_2[5],param_2[4],param_2[3],param_2[2],
                   param_2[1],*param_2,*(undefined1 *)(iVar2 + 0x11),*(undefined1 *)(iVar2 + 0x10),
                   *(undefined1 *)(iVar2 + 0xf),*(undefined1 *)(iVar2 + 0xe),
                   *(undefined1 *)(iVar2 + 0xd),*(undefined1 *)(iVar2 + 0xc));
    }
  }
  return;
}


