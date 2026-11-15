//  @ 0xc3bc274  (thumb)

void FUN_0c3bc274(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  
  iVar2 = func_0x0c1c098c(0x2c6c6418);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_2 + 4);
    bVar4 = *(byte *)(param_2 + 8) & 0x7f;
    if (bVar4 == 0xb) {
      if (*(char *)(iVar2 + 0x44) == '\0') {
        uVar1 = func_0x0c1bbcc8(iVar2);
        *(undefined1 *)(iVar2 + 0x44) = 1;
        *(undefined2 *)(iVar2 + 0x46) = uVar1;
        uVar1 = FUN_0c3bbb1a(iVar2);
        *(undefined2 *)(iVar2 + 0x32) = uVar1;
      }
      iVar5 = *(int *)(iVar2 + 0x24);
      if (iVar5 != 0) {
        uVar3 = FUN_0c3bc1e6(iVar2,iVar5,(int)*(short *)(iVar2 + 0x32));
        func_0x0c1c304a(iVar5,uVar3,0);
      }
      iVar5 = *(int *)(iVar2 + 0x28);
      if (iVar5 != 0) {
        uVar3 = FUN_0c3bc1e6(iVar2,iVar5,(int)*(short *)(iVar2 + 0x32));
        func_0x0c1c304a(iVar5,uVar3,0);
      }
    }
    else if (bVar4 == 10) {
      FUN_0c3bc22e(iVar2);
    }
  }
  return;
}


