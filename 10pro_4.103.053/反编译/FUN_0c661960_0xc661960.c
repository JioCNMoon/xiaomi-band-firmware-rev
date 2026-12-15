// FUN_0c661960 @ 0xc661960  (thumb)

void FUN_0c661960(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (iRam20106e6c == 0) {
    return;
  }
  iVar4 = *(int *)(iRam20106e6c + 0x48);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iRam20106e6c + 0x4c) == 0) {
    return;
  }
  if (*(char *)(iRam20106e6c + 0x44) == '\0') {
    func_0x0c595c20(iVar4,0x2ccef414);
    if (*(int *)(iRam20106e6c + 0xc) == 3) {
      func_0x0c595c20(*(undefined4 *)(iRam20106e6c + 0x4c),0x2ccef414);
    }
  }
  else {
    if (*(int *)(iRam20106e6c + 0xc) == 1) {
      uVar3 = FUN_0ca41974(0x2cc59230);
      func_0x0c595c20(iVar4,uVar3);
      goto LAB_0c6619d8;
    }
    uVar3 = FUN_0ca41974(0x2cc59248);
    func_0x0c595c20(iVar4,uVar3);
    if (*(int *)(iRam20106e6c + 0xc) == 3) {
      uVar5 = *(undefined4 *)(iRam20106e6c + 0x4c);
      uVar3 = FUN_0ca41974(0x2cc59258);
      func_0x0c595c20(uVar5,uVar3);
      FUN_0c6613c0(*(undefined4 *)(iRam20106e6c + 0x48),*(undefined4 *)(iRam20106e6c + 0x4c),0);
      goto LAB_0c6619d8;
    }
  }
  uVar5 = *(undefined4 *)(iRam20106e6c + 0x48);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar3,0);
  func_0x0c5964c0(uVar5,0x130);
  func_0x0c595b38(uVar5,2,0);
  func_0x0c596ca0(uVar5,0);
  func_0x0c597290(uVar5,5,0,0xffffffd8);
LAB_0c6619d8:
  iVar4 = iRam20106e6c;
  puVar1 = (undefined4 *)(iRam20106e6c + 4);
  puVar2 = (undefined1 *)(iRam20106e6c + 0xc);
  *(undefined1 *)(iRam20106e6c + 0x44) = 0;
  uVar3 = FUN_0c6642e8(*puVar2,1,*puVar1);
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  return;
}


