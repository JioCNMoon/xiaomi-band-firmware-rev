// FUN_0c661544 @ 0xc661544  (thumb)

void FUN_0c661544(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((iRam20106e6c != 0) && (iVar3 = *(int *)(iRam20106e6c + 0x48), iVar3 != 0)) &&
     (*(int *)(iRam20106e6c + 0x4c) != 0)) {
    uVar1 = FUN_0ca41974(0x2cc590c4);
    func_0x0c595c20(iVar3,uVar1);
    if (*(int *)(iRam20106e6c + 0xc) == 3) {
      func_0x0c595c20(*(undefined4 *)(iRam20106e6c + 0x4c),0x2ccef414);
    }
    uVar2 = *(undefined4 *)(iRam20106e6c + 0x48);
    uVar1 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar2,uVar1,0);
    func_0x0c5964c0(uVar2,0x130);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c596ca0(uVar2,0);
    (*(code *)0x1c02afdd)(uVar2,5,0,0xffffffd8);
    return;
  }
  return;
}


