//  @ 0xc323ae0  (thumb)

void FUN_0c323ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  
  iVar1 = iRam200d5300;
  iVar2 = iRam200d5300;
  if (iRam200d52d4 << 0x15 < 0) {
    while ((iVar5 = iVar2, iVar5 != 0 && ((int)((uint)*(byte *)(iVar5 + 0xc) << 0x1e) < 0))) {
      iVar2 = *(int *)(iVar5 + -4);
      iVar3 = func_0x0c32cde4(param_3,iVar5);
      if (iVar3 != 0) {
        func_0x0c30ea04(0x200d5300,iVar5);
        if (iVar5 == iVar1) {
          *(undefined1 *)(*(int *)(iVar1 + 0x10) + 3) = 3;
        }
        else {
          func_0x0c070790(*(int *)(iVar5 + 0x10) + -4);
          func_0x0c070790(iVar5 + -4);
        }
      }
    }
    iVar2 = FUN_0c321abc(param_3,0);
    if ((iVar1 != 0) && (iRam200d5300 != iVar1)) {
      if (iRam200d5300 == 0) {
        iRam200d5304 = iVar1;
      }
      *(int *)(iVar1 + -4) = iRam200d5300;
      iRam200d5300 = iVar1;
      FUN_0c323ab0(iVar1);
    }
    if (iVar2 != 0) {
      for (puVar4 = *(undefined2 **)(iVar2 + 0x10); puVar4 != (undefined2 *)0x0;
          puVar4 = *(undefined2 **)(puVar4 + -2)) {
        if (*(char *)((int)puVar4 + 3) != '\x03') {
          func_0x0c32a828(*puVar4);
          FUN_0c31ef6c(iVar2,puVar4,3);
        }
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}


