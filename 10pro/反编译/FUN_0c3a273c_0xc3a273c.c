// FUN_0c3a273c @ 0xc3a273c  (FUN_0c3a2658)

undefined4 FUN_0c3a273c(int param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  *(int *)(param_3 + 0x90) = param_4;
  bVar1 = *(byte *)(param_1 + 0xc);
  if (bVar1 < 4) {
    *(byte *)(param_1 + 0xc) = bVar1 + 1;
    uVar2 = (uint)*(byte *)((uint)bVar1 + param_1 + 8);
    *(uint *)(param_1 + 0x10) = uVar2;
    if (uVar2 <= param_2) {
      *(uint *)(*(int *)(param_1 + 4) + 0x90) = uVar2;
      uVar5 = (uint)*(byte *)(param_1 + 0xc);
      if (uVar5 < 4) {
        uVar4 = uVar5 + 1 & 0xff;
        *(char *)(param_1 + 0xc) = (char)(uVar5 + 1);
        uVar2 = (uint)*(byte *)(param_1 + uVar5 + 8);
      }
      else {
        uVar2 = uVar2 + 0x32;
        uVar4 = uVar5;
      }
      *(uint *)(param_1 + 0x10) = uVar2;
      func_0x0c130d20(6,0x2cb78a4c,0x2cb78308,0x2cb78714,uVar2,uVar4);
      uVar2 = *(uint *)(param_1 + 0x10);
    }
  }
  else {
    uVar2 = param_4 + 0x32;
    *(uint *)(param_1 + 0x10) = uVar2;
  }
  func_0x0c130d20(6,0x2cb78a68,0x2cb78308,0x2cb78714,*(undefined4 *)(*(int *)(param_1 + 4) + 0x90),
                  uVar2);
  iVar3 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar3 + 0x90) < 0x65) {
    *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(*(int *)(iVar3 + 0x70) + 0x14);
    return 1;
  }
  return 0;
}


