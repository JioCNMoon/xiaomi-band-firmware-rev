// FUN_0c72afbc @ 0xc72afbc  (thumb)

ushort * FUN_0c72afbc(short param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = param_2 + 4;
  iVar4 = (ushort)(param_1 + uVar3) + 6;
  FUN_0c72a26c(0,0x2cd9f29c,param_3,param_4,param_4);
  uVar2 = (undefined1)param_4;
  puVar1 = (ushort *)ctrl_data_init(iVar4);
  func_0x0c4c8980(puVar1,0,iVar4);
  if (7 < uVar3) {
    uVar2 = 3;
  }
  puVar1[1] = uVar3;
  *puVar1 = param_1 + uVar3;
  if (7 < uVar3) {
    *(undefined1 *)(puVar1 + 4) = uVar2;
  }
  FUN_0c72a308(0,0x2cd9f29c);
  return puVar1;
}


