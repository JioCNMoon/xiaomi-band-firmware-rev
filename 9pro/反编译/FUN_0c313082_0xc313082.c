// FUN_0c313082 @ 0xc313082  (thumb)

void FUN_0c313082(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)((int)param_1 + 0x29) = param_4;
  iVar4 = *param_1;
  iVar3 = param_1[1];
  iVar1 = FUN_0c071170(0xe);
  func_0x0c4349f0(iVar1,iVar3 + 0x38,6);
  *(undefined1 *)(iVar1 + 8) = *(undefined1 *)(iVar3 + 0x4f);
  *(undefined1 *)(iVar1 + 9) = 0;
  *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(iVar3 + 0x4c);
  *(undefined2 *)(iVar1 + 6) = 0xcc18;
  *(byte *)(iVar1 + 0xc) = (byte)(((uint)*(byte *)(iVar4 + 0xf1) << 0x1a) >> 0x1f);
  uVar2 = FUN_0c310e10(iVar1,param_1,0x81104405);
  FUN_0c312aa4(iVar4,uVar2);
  return;
}


