// FUN_0cb5ffa4 @ 0xcb5ffa4  (thumb)

ushort * FUN_0cb5ffa4(short param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = param_2 + 4;
  iVar4 = (ushort)(param_1 + uVar3) + 6;
  FUN_0cb5f308(0,0x2ce9c520,param_3,param_4,param_4);
  uVar2 = (undefined1)param_4;
  puVar1 = (ushort *)FUN_0cbb5f3c(iVar4);
  func_0x0cbbb510(puVar1,0,iVar4);
  if (7 < uVar3) {
    uVar2 = 3;
  }
  puVar1[1] = uVar3;
  *puVar1 = param_1 + uVar3;
  if (7 < uVar3) {
    *(undefined1 *)(puVar1 + 4) = uVar2;
  }
  FUN_0cb5f39c(0,0x2ce9c520);
  return puVar1;
}


