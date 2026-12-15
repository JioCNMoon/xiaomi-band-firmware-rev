// ExportCell @ 0xc69567d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ExportCell(undefined1 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = _DAT_0c6948e4;
  uVar2 = _DAT_0c6948e0;
  puVar1 = _DAT_0c6948dc;
  *_DAT_0c6948dc = param_1;
  puVar1[1] = param_2;
  iVar4 = func_0x0c914580(uVar3,uVar2,puVar1,4);
  if (iVar4 == 4) {
    return;
  }
  func_0x0ca4ef40(3,0,_DAT_0c6948f0,_DAT_0c6948ec,_DAT_0c6948e8);
  return;
}


