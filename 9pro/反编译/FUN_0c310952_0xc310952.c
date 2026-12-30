// FUN_0c310952 @ 0xc310952  (thumb)

void FUN_0c310952(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  undefined6 uVar3;
  
  uVar3 = FUN_0c31058c();
  iVar1 = (int)uVar3;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0c071170(0x1c);
    func_0x0c4349c0(piVar2,0,0x1c);
    *piVar2 = iVar1;
    *(undefined1 *)((int)piVar2 + 0x17) = 4;
    *(short *)(piVar2 + 1) = (short)((uint6)uVar3 >> 0x20);
    FUN_0c30f108(*(undefined4 *)(iVar1 + 4),(int)piVar2 + 0xe);
    func_0x0c4349f0((int)piVar2 + 6,param_3);
    *(undefined1 *)((int)piVar2 + 0xd) = 1;
    *(undefined1 *)(piVar2 + 3) = param_4;
    FUN_0c30fba8(param_1,0,piVar2,0x1c,0x66);
  }
  return;
}


