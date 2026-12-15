// FUN_0c661668 @ 0xc661668  (thumb)

void FUN_0c661668(void)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  
  if ((((iRam20106e6c != 0) && (*(int *)(iRam20106e6c + 4) != 0)) &&
      (piVar2 = (int *)(iRam20106e6c + 0x48), *piVar2 != 0)) && (*(int *)(iRam20106e6c + 0x4c) != 0)
     ) {
    puVar1 = (ushort *)(iRam20106e6c + 0x56);
    uVar5 = *(short *)(iRam20106e6c + 0x54) + 1;
    *(ushort *)(iRam20106e6c + 0x54) = uVar5;
    if (uVar5 < *puVar1) {
      func_0x0c595c20(*piVar2,0x2ccef414);
      if (*(int *)(iRam20106e6c + 0xc) == 3) {
        func_0x0c595c20(*(undefined4 *)(iRam20106e6c + 0x4c),0x2ccef414);
      }
      uVar6 = *(undefined4 *)(iRam20106e6c + 0x48);
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar6,uVar4,0);
      func_0x0c5964c0(uVar6,0x130);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c596ca0(uVar6,0);
      func_0x0c597290(uVar6,5,0,0xffffffd8);
      iVar3 = iRam20106e6c;
      uVar4 = FUN_0c6642e8(*(undefined1 *)(iRam20106e6c + 0xc),0,*(undefined4 *)(iRam20106e6c + 4));
      *(undefined4 *)(iVar3 + 0x10) = uVar4;
    }
  }
  return;
}


