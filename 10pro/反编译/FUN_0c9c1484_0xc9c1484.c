// FUN_0c9c1484 @ 0xc9c1484  (thumb)

void FUN_0c9c1484(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = param_1 + 0x24;
    do {
      for (iVar2 = *(int *)(iVar3 + 4); iVar3 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
        uVar1 = *(ushort *)(iVar2 + 0x18);
        switch(uVar1 >> 0xc) {
        case 1:
          FUN_0c9c2f38(uVar1,iVar2);
          break;
        case 2:
          FUN_0c9c46cc(uVar1,iVar2);
          break;
        case 3:
          updateStyle(uVar1,iVar2);
          break;
        case 4:
          FUN_0c9c57b0(uVar1,iVar2);
        }
      }
      iVar3 = iVar3 + 8;
    } while (iVar3 != param_1 + 0x9c);
    return;
  }
  FUN_0c130d20(3,0x2ccb1810,0x2cb8991c,0x2cdbcae4,param_4);
  return;
}


