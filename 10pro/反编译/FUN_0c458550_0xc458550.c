// FUN_0c458550 @ 0xc458550  (thumb)

void FUN_0c458550(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r6 = param_1;
  chartDataSetsParse();
  func_0x0c4c83f8(*unaff_r6,0);
  func_0x0c4c91b0(*unaff_r6,0x10);
  func_0x0c4c8628(*unaff_r6,0x150,0x1e0);
  uVar1 = func_0x0c4c81e0(*unaff_r6,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x144,0xf4);
  func_0x0c4c9188(uVar1,2,0,0x18);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x144);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8a70(uVar2,*unaff_r7,0);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cb9a514);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8090(uVar2);
  func_0x0c4c8090(uVar1);
  iVar4 = func_0x0c4c79b0(uVar2);
  iVar5 = func_0x0c4c79b0(uVar1);
  if (iVar4 < iVar5) {
    func_0x0c4c9188(uVar2,9,0);
  }
  uVar2 = FUN_0c988474(*unaff_r6);
  uVar3 = FUN_0c125c38(0x2cb9a528);
  FUN_0c988688(uVar2,0x2cb417c4,uVar3);
  func_0x0c4c8628(uVar2,0x144,0x58);
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 1) = 0x7af7;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x27;
  FUN_0c988510(uVar2,unaff_r7[1]);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c83f0(uVar2,&UNK_0c518b7d,7,0);
  uVar1 = FUN_0c988474(*unaff_r6);
  uVar3 = FUN_0c125c38(0x2cb9a538);
  FUN_0c988688(uVar1,0x2cb417c4,uVar3);
  func_0x0c4c8628(uVar1,0x144,0x58);
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar3);
  *(undefined2 *)(unaff_r7 + 2) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 10) = 0x22;
  FUN_0c988510(uVar1,unaff_r7[2]);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  func_0x0c4c83f0(uVar1,&UNK_0c518ae5,7,0);
  uVar2 = func_0x0c4c81e0(*unaff_r6,0);
  func_0x0c4c80e8(uVar2,4);
  *(undefined2 *)(unaff_r7 + 3) = 0;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0;
  func_0x0c4c8cb8(uVar2,unaff_r7[3],0);
  func_0x0c4c8770(uVar2,0,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  return;
}


