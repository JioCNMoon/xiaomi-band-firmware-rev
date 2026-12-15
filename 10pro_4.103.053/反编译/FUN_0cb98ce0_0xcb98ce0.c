// FUN_0cb98ce0 @ 0xcb98ce0  (thumb)

void FUN_0cb98ce0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  
  iVar1 = FUN_0cb94a98(param_1,0x74);
  FUN_0cb5fdd0(iVar1 + 0xc,param_2);
  bVar3 = param_3 == 0;
  if (bVar3) {
    param_3 = 0x72;
  }
  uVar2 = (undefined2)param_3;
  if (!bVar3) {
    uVar2 = 0x70;
  }
  *(undefined2 *)(iVar1 + 0x14) = uVar2;
  FUN_0cb609e4(uRam2014fa64,0xcb94d69,0xcb94d69,iVar1,1);
  return;
}


