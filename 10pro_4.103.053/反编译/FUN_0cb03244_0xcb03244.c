// FUN_0cb03244 @ 0xcb03244  (thumb)

int FUN_0cb03244(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FindHandle(0x808);
  iVar3 = (int)cRam2ce47c6a;
  uVar2 = FUN_0cb059a0();
  FUN_0c561638(2,0x2cd10ed8,0x2cd10f50,iVar3,0x2cd10ed8,uVar2);
  uVar2 = FindHandle(0x1e0);
  *(undefined4 *)(iVar1 + 0x3ec) = uVar2;
  FUN_0c561498(uVar2,0,0x1e0);
  uVar2 = FindHandle(0x1dc);
  *(undefined4 *)(iVar1 + 0x3f0) = uVar2;
  FUN_0c561498(uVar2,0,0x1dc);
  uVar2 = FUN_0cacc564(5,0x2ce6f0a0,0x2ce6f08c,0x2ce6f07c,0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  FUN_0cacc5a4(iVar1 + 0x804,200);
  FUN_0cb030f0(iVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return iVar1;
}


