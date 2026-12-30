// FUN_0c30eac0 @ 0xc30eac0  (thumb)

ushort * FUN_0c30eac0(short param_1,short param_2,undefined4 param_3,undefined1 param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = param_2 + 4;
  iVar3 = (ushort)(param_1 + uVar2) + 6;
  puVar1 = (ushort *)FUN_0c071170(iVar3);
  func_0x0c4349c0(puVar1,0,iVar3);
  if (7 < uVar2) {
    param_4 = 3;
  }
  puVar1[1] = uVar2;
  *puVar1 = param_1 + uVar2;
  if (7 < uVar2) {
    *(undefined1 *)(puVar1 + 4) = param_4;
  }
  return puVar1;
}


