// FUN_0c6ca83c @ 0xc6ca83c  (thumb)

int FUN_0c6ca83c(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c36f054(0x808);
  iVar3 = (int)cRam2cd5489a;
  uVar2 = FUN_0c6ccf90();
  FUN_0c36f218(2,0x2cc1fa20,0x2cc1fa98,iVar3,0x2cc1fa20,uVar2);
  uVar2 = FUN_0c36f054(0x1e0);
  *(undefined4 *)(iVar1 + 0x3ec) = uVar2;
  bthci_send(uVar2,0,0x1e0);
  uVar2 = FUN_0c36f054(0x1dc);
  *(undefined4 *)(iVar1 + 0x3f0) = uVar2;
  bthci_send(uVar2,0,0x1dc);
  uVar2 = FUN_0c695040(5,0x2cd61f38,0x2cd61f24,0x2cd61f14,0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  FUN_0c695080(iVar1 + 0x804,200);
  FUN_0c6ca6e8(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return iVar1;
}


