// FUN_0c874a64 @ 0xc874a64  (thumb)

undefined4 FUN_0c874a64(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c596100(param_1,0,0x5a);
  uVar2 = func_0x0c596100(param_1,0,0x5c);
  uVar3 = func_0x0c596100(param_1,0,0x5b);
  iVar4 = func_0x0c596100(param_1,0,1);
  if ((iVar4 == 0x200007d1) && ((*(byte *)(param_1 + 0x33) & 8) == 0)) {
    iVar4 = 0x1fffffff;
  }
  uVar5 = func_0x0c5971a8(param_1);
  func_0x0c596f78(param_2,uVar5,iVar1,uVar3,uVar2,iVar4,0);
  return *(undefined4 *)(iVar1 + 0x10);
}


