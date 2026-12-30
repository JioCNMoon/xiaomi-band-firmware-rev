// FUN_0c099ee2 @ 0xc099ee2  (thumb)

undefined4 FUN_0c099ee2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c099eb4(param_1,param_1,param_3,param_4,param_4);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    iVar2 = *(int *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    uVar3 = FUN_0c099eb4(iVar1);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 == 0) {
      iVar2 = *(int *)(iVar1 + 0x1c);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      if (*(uint *)(iVar2 + 0xc) != 0) {
        *(uint *)(iVar1 + 0x30) = *(uint *)(iVar2 + 0xc) & 1;
      }
      *(undefined2 *)(iVar2 + 4) = 0x3f34;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      iVar1 = iVar2 + 0x534;
      *(int *)(iVar2 + 0x50) = iVar1;
      *(int *)(iVar2 + 0x54) = iVar1;
      *(int *)(iVar2 + 0x70) = iVar1;
      *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x18) = 0x8000;
      *(undefined4 *)(iVar2 + 0x1bc4) = 1;
      *(undefined4 *)(iVar2 + 0x1bc8) = 0xffffffff;
      return 0;
    }
  }
  return 0xfffffffe;
}


