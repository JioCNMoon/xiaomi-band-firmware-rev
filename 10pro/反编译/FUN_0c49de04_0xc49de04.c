// FUN_0c49de04 @ 0xc49de04  (thumb)

void FUN_0c49de04(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];
  
  FUN_0c130d20(4,0x2cbaae84,0x2cb87cb4,0x2cd24e8c);
  FUN_0c9a7288(param_2,1);
  piRam20112a04 = (int *)func_0x0c4c7a40(0xd4);
  if (piRam20112a04 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cb87cb4,0x2cd24e8c);
    return;
  }
  func_0x0c4c9520(piRam20112a04,0,0xd4);
  FUN_0c49db88();
  uRam20112a08 = FUN_0c99f480();
  readjust_scroll(aiStack_20,0xb);
  iVar2 = iRam200d3034;
  if (*piRam20112a04 != 0) {
    iVar5 = 0;
    iVar4 = iRam201129fc;
    do {
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar4 + 0x1c;
      iVar2 = iVar5;
      if (*piVar1 == aiStack_20[0]) break;
      iVar5 = iVar5 + 1;
      iVar2 = iRam200d3034;
    } while (*piRam20112a04 != iVar5);
  }
  iRam200d3034 = iVar2;
  FUN_0c9a7288(param_2,1);
  iVar2 = FUN_0c99b504(param_2);
  func_0x0c4c91b0(param_2,0x10);
  widget12_emoji_update(iVar2,0x200d300c);
  FUN_0c99dc88(iVar2,4);
  FUN_0c99bcc8(iVar2);
  *(undefined2 *)(iVar2 + 0xcc) = 0x59;
  FUN_0c99c740(iVar2);
  iRam201129f4 = iVar2;
  uVar3 = FUN_0c125c38(0x2cbab9b0);
  piVar1 = piRam20112a04;
  iVar2 = widget_emoji_disable(iVar2,uVar3,1,0,0);
  piVar1[1] = iVar2;
  uRam20112a00 = FUN_0c981450(0x160004,&UNK_0c55dcad,0,param_2);
  return;
}


