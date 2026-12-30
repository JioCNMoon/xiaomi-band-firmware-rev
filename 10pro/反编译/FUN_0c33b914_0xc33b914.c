// FUN_0c33b914 @ 0xc33b914  (thumb)

undefined4 FUN_0c33b914(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined2 auStack_2c [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 *puStack_20;
  undefined4 uStack_1c;
  
  puStack_20 = auStack_2c;
  uStack_28 = *(undefined4 *)(*(int *)(iRam20106d3c + 0x1c) + 4);
  cVar2 = '\r';
  auStack_2c[0] = 0;
  uStack_24 = 0x5a;
  uStack_1c = 2;
  do {
    (**(code **)(iRam20106e3c + 0xa8))(cVar2,0);
    iVar3 = 2;
    while( true ) {
      sVar1 = (**(code **)**(undefined4 **)(iRam20106d3c + 0x20))
                        (*(undefined4 **)(iRam20106d3c + 0x20),&uStack_28,1);
      if (sVar1 == 0) {
        return 0;
      }
      (**(code **)(**(int **)(iRam20106d3c + 0x20) + 4))();
      FUN_0c0ee7f0(1000);
      if (iVar3 == 1) break;
      iVar3 = 1;
    }
    cVar2 = cVar2 + '\x02';
  } while (cVar2 != '\x1b');
  FUN_0c130d20(3,0x2cb66cd0,0x2cd06374);
  return 0xffffffff;
}


