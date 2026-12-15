// FUN_0c6615cc @ 0xc6615cc  (thumb)

void FUN_0c6615cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((iRam20106e6c != 0) && (*(int *)(iRam20106e6c + 0x2c) != 0)) &&
     (*(int *)(iRam20106e6c + 0x40) != 0)) {
    func_0x0c596ec8();
    puVar1 = (undefined4 *)(iRam20106e6c + 0x40);
    *(undefined4 *)(iRam20106e6c + 0x2c) = 0;
    iVar2 = func_0x0c597068(*puVar1);
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(iRam20106e6c + 0x40);
      uVar3 = FUN_0ca41990(0x2cc590f0,0x2cc590d8,*(undefined4 *)(iRam20106e6c + 8));
      func_0x0c5973b8(uVar4,uVar3,*(undefined4 *)(iRam20106e6c + 8));
      uVar4 = *(undefined4 *)(iRam20106e6c + 0x40);
      uVar3 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar3,0);
      func_0x0c5964c0(uVar4,0x130);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ca0(uVar4,0);
      (*(code *)0x1c02afdd)(uVar4,2,0,0);
      return;
    }
  }
  return;
}


