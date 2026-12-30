// FUN_0c339530 @ 0xc339530  (thumb)

undefined4 FUN_0c339530(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uStack_28;
  undefined2 uStack_24;
  
  uStack_28 = 0;
  uStack_24 = 0;
  (**(code **)(iRam20106e3c + 0xa8))(0x28);
  iVar2 = (**(code **)(iRam20106e3c + 0xb4))(7);
  if (iVar2 == 0) {
    cVar4 = '\x03';
    do {
      uStack_28 = CONCAT22(uStack_28._2_2_,0x20d2);
      sVar1 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_28,2,&uStack_28,4);
      iVar2 = iRam20106e3c;
      if (sVar1 == 0) {
        *(uint *)(iRam20106e3c + 0xc) = uStack_28;
        uStack_28 = CONCAT22(uStack_28._2_2_,0x24d2);
        sVar1 = (**(code **)(iVar2 + 0x6c))(0x5a,&uStack_28,2,&uStack_28,4);
        if (sVar1 == 0) {
          uVar3 = uStack_28;
          if (uStack_28 >> 0x10 == 0xcaca) {
            uVar3 = uStack_28 & 0xffff;
          }
          *(uint *)(iRam20106e3c + 8) = uVar3;
          FUN_0c130d20(7,0x2cb65bd8,0x2cd06198);
          FUN_0c130d20(7,0x2cb65c08,0x2cd06198,*(undefined4 *)(iRam20106e3c + 0xc));
          if ((*(int *)(iRam20106e3c + 8) != 0x9217) && (*(int *)(iRam20106e3c + 8) != 0x9220)) {
            FUN_0c130d20(3,0x2cb65c30,0x2cd06198);
            return 0xffffffff;
          }
          (**(code **)(iRam20106e3c + 0xb4))(0);
          return 0;
        }
        FUN_0c130d20(3,0x2cb65ba0,0x2cd06198);
        FUN_0c0ee7f0(200);
      }
      else {
        FUN_0c130d20(3,0x2cb65b84,0x2cd06198);
        FUN_0c0ee7f0(200);
      }
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    FUN_0c130d20(3,0x2cb65bbc,0x2cd06198);
  }
  else {
    FUN_0c130d20(3,0x2cb65b54,0x2cd06198);
  }
  return 0xffffffff;
}


