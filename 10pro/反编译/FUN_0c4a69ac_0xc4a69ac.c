// FUN_0c4a69ac @ 0xc4a69ac  (thumb)

void FUN_0c4a69ac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0c130d20(3,0x2cbad3ec,0x2cbad38c,0x2cd2589c);
    return;
  }
  FUN_0c130d20(4,0x2cbaae84,0x2cbad38c,0x2cd2589c);
  puVar3 = (undefined4 *)0x201130ac;
  puVar5 = (undefined4 *)0x2cd258f8;
  puVar6 = (undefined4 *)0x2cd258d0;
  do {
    while (iVar1 = FUN_0c3ff490(), iVar1 == 0) {
      uVar2 = FUN_0c125c38(*puVar5);
      puVar4 = puVar3 + 1;
      *puVar3 = uVar2;
      puVar6 = puVar6 + 1;
      puVar3 = puVar4;
      puVar5 = puVar5 + 1;
      if (puVar4 == (undefined4 *)0x201130d4) goto LAB_0c4a69f0;
    }
    uVar2 = FUN_0c125c38(*puVar6);
    puVar4 = puVar3 + 1;
    *puVar3 = uVar2;
    puVar3 = puVar4;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (puVar4 != (undefined4 *)0x201130d4);
LAB_0c4a69f0:
  FUN_0c4a6614();
  FUN_0c981450(9,&UNK_0c5663b9,0);
  uVar2 = FUN_0c125c38(0x2cbad408);
  uRam201130a4 = FUN_0c9a7260(param_2,uVar2,0,0,0);
  FUN_0c40a9a4(uRam201130a4,0xffffff);
  uVar2 = FUN_0c99b504(param_2);
  uRam201130a8 = uVar2;
  widget12_emoji_update(uVar2,0x200d3514);
  FUN_0c99dc88(uVar2,4);
  func_0x0c4c8628(uVar2,0x150,0x1a8);
  func_0x0c4c93c0(uVar2,0x20,0);
  func_0x0c4c9188(uVar2,2,0,0x38);
  FUN_0c99bcc8(uVar2);
  uRam201130a0 = uVar2;
  return;
}


