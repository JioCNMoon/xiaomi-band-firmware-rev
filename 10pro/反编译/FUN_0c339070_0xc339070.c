// FUN_0c339070 @ 0xc339070  (thumb)

undefined4 FUN_0c339070(void)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_20 = 0;
  puVar1 = (undefined4 *)(iRam20106e3c + 0xb4);
  *(undefined1 *)(iRam20106e3c + 0x20) = 0;
  uStack_1c = 0;
  (*(code *)*puVar1)(7);
  FUN_0c0ee804(1);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xfcd1);
  sVar3 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
  iVar4 = uStack_20;
  if (sVar3 == 0) {
    uStack_20 = CONCAT22(uStack_20._2_2_,0xd2);
    sVar3 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
    if (sVar3 == 0) {
      iVar4 = uStack_20 + iVar4;
      uStack_20 = CONCAT22(uStack_20._2_2_,0x4d2);
      sVar3 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
      iVar2 = iRam20106e3c;
      if (sVar3 == 0) {
        iVar4 = iVar4 + uStack_20;
        *(uint *)(iRam20106e3c + 0x24) = (uint)uStack_20._2_2_;
        *(uint *)(iVar2 + 0x30) = uStack_20 & 0xffff;
        uStack_20 = CONCAT22(uStack_20._2_2_,0x8d2);
        sVar3 = (**(code **)(iVar2 + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
        iVar2 = iRam20106e3c;
        if (sVar3 == 0) {
          *(uint *)(iRam20106e3c + 0x28) = uStack_20;
          iVar4 = iVar4 + uStack_20;
          uStack_20 = CONCAT22(uStack_20._2_2_,0x1cd2);
          sVar3 = (**(code **)(iVar2 + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
          iVar2 = iRam20106e3c;
          if (sVar3 == 0) {
            if (iVar4 == uStack_20) {
              uStack_20 = CONCAT22(uStack_20._2_2_,0xcd2);
              *(undefined1 *)(iRam20106e3c + 0x20) = 1;
              sVar3 = (**(code **)(iVar2 + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
              iVar4 = iRam20106e3c;
              if (sVar3 == 0) {
                *(uint *)(iRam20106e3c + 0x2c) = uStack_20;
                uStack_20 = CONCAT22(uStack_20._2_2_,0xf4d1);
                sVar3 = (**(code **)(iVar4 + 0x6c))(0x5a,&uStack_20,2,&uStack_20,4);
                iVar4 = iRam20106e3c;
                if (sVar3 == 0) {
                  *(undefined1 *)(iRam20106e3c + 0x34) = (undefined1)uStack_20;
                  *(undefined1 *)(iVar4 + 0x35) = uStack_20._2_1_;
                  *(undefined1 *)(iVar4 + 0x36) = uStack_20._3_1_;
                  (**(code **)(iVar4 + 0xb4))(0);
                  FUN_0c130d20(7,0x2cb6594c,0x2cd06184,*(undefined1 *)(iRam20106e3c + 0x20));
                  FUN_0c130d20(7,0x2cb65974,0x2cd06184,*(undefined4 *)(iRam20106e3c + 0x24));
                  FUN_0c130d20(7,0x2cb6599c,0x2cd06184,*(undefined4 *)(iRam20106e3c + 0x28));
                  FUN_0c130d20(7,0x2cb659c4,0x2cd06184,*(undefined4 *)(iRam20106e3c + 0x30));
                  FUN_0c130d20(7,0x2cb659f0,0x2cd06184,*(undefined4 *)(iRam20106e3c + 0x2c));
                  FUN_0c130d20(7,0x2cb65a10,0x2cd06184,*(undefined1 *)(iRam20106e3c + 0x34));
                  FUN_0c130d20(7,0x2cb65a2c,0x2cd06184,*(undefined1 *)(iRam20106e3c + 0x35));
                  FUN_0c130d20(7,0x2cb65a48,0x2cd06184,*(undefined1 *)(iRam20106e3c + 0x36));
                  return 0;
                }
                FUN_0c130d20(3,0x2cb65930,0x2cd06184);
              }
              else {
                FUN_0c130d20(3,0x2cb65914,0x2cd06184);
              }
            }
            else {
              FUN_0c130d20(3,0x2cb658f4,0x2cd06184);
            }
          }
          else {
            FUN_0c130d20(3,0x2cb658d8,0x2cd06184);
          }
        }
        else {
          FUN_0c130d20(3,0x2cb658bc,0x2cd06184);
        }
      }
      else {
        FUN_0c130d20(3,0x2cb658a0,0x2cd06184);
      }
    }
    else {
      FUN_0c130d20(3,0x2cb65884,0x2cd06184);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb65868,0x2cd06184);
  }
  return 0xffffffff;
}


