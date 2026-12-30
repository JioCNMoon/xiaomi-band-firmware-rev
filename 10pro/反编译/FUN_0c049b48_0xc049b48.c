// FUN_0c049b48 @ 0xc049b48  (thumb)

void FUN_0c049b48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = func_0x0c04d004(param_1,0,param_3,param_4,param_4);
  if (iVar5 < 1) {
    uVar2 = (uint)*(byte *)(param_1 + 0x10);
  }
  else {
    iVar3 = 0;
    uVar2 = (uint)*(byte *)(param_1 + 0x10);
    puVar4 = (undefined4 *)(iVar1 + -4);
    do {
      while( true ) {
        puVar4 = puVar4 + 1;
        if ((int)(uVar2 << 0x1f) < 0) break;
        iVar3 = iVar3 + 1;
        func_0x0c04cbac(*puVar4);
        uVar2 = (uint)*(byte *)(param_1 + 0x10);
        if (iVar5 == iVar3) goto LAB_0c049b94;
      }
      func_0x0c04cbac(*puVar4);
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
      uVar2 = *(byte *)(param_1 + 0x10) | 2;
      *(char *)(param_1 + 0x10) = (char)uVar2;
    } while (iVar5 != iVar3);
  }
LAB_0c049b94:
  if ((uVar2 & 1) != 0) {
    return;
  }
  func_0x0c04cf6c(param_1);
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}


