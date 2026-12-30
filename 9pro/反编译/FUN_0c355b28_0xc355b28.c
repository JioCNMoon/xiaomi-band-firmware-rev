// FUN_0c355b28 @ 0xc355b28  (thumb)

void FUN_0c355b28(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar3;
  
  uVar3 = FUN_0c48632c(param_1,param_2,0x85ebc8a0,0x7fe1ccf3);
  uVar3 = flexEnd((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3 + 0x134);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    iVar2 = iVar2 + -0x80000000;
  }
  puVar1 = (undefined4 *)FUN_0c426226(unaff_r9 + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0x10);
    *puVar1 = (int)uVar3;
    puVar1[1] = iVar2;
    *(undefined2 *)((int)puVar1 + 0xe) = 0x216;
  }
  FUN_0c469c3a(unaff_r7 + 0x1c);
  return;
}


