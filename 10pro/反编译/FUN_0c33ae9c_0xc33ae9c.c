// FUN_0c33ae9c @ 0xc33ae9c  (thumb)

int FUN_0c33ae9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = *(undefined4 *)(*(byte **)(iRam20106d3c + 0x1c) + 4);
  iVar3 = 0;
  uStack_2c = (ushort)**(byte **)(iRam20106d3c + 0x1c);
  uStack_2a = 0;
  uStack_28 = param_2;
  uStack_24 = param_3;
  while( true ) {
    while( true ) {
      sVar1 = (**(code **)**(undefined4 **)(iRam20106d3c + 0x20))
                        (*(undefined4 **)(iRam20106d3c + 0x20),&uStack_30,1);
      iVar2 = (int)sVar1;
      if (-1 < iVar2) {
        return iVar2;
      }
      iVar4 = iVar2;
      iVar5 = iVar3;
      FUN_0c130d20(3,0x2cb66870,0x2cd06464,**(undefined1 **)(iRam20106d3c + 0x1c),iVar2,iVar3);
      if (iVar3 != 1) break;
      sVar1 = (**(code **)(**(int **)(iRam20106d3c + 0x20) + 4))();
      if (sVar1 < 0) {
        FUN_0c130d20(3,0x2cb668a8,0x2cd06464,(int)sVar1,iVar4,iVar5);
        FUN_0c0ee7f0(1000);
        iVar3 = 2;
      }
      else {
        FUN_0c0ee7f0(1000);
        iVar3 = 2;
      }
    }
    if (iVar3 == 2) break;
    iVar3 = 1;
  }
  return iVar2;
}


