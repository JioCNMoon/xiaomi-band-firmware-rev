// FUN_0c461c20 @ 0xc461c20  (thumb)

void FUN_0c461c20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  byte bStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (param_1 != 0) {
    uStack_34 = (undefined1)((uint)param_4 >> 0x18);
    uVar3 = uStack_34;
    uStack_38._1_3_ = (undefined3)param_4;
    uVar2 = uStack_38._1_3_;
    uVar1 = (undefined1)((uint)param_3 >> 0x18);
    if (*(char *)(param_1 + 0x4f0) == '\0') {
      uStack_40 = 0xfffcfafb;
      uStack_3c = CONCAT31((int3)param_3,0x11);
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar1);
      uStack_44 = 0x1e030201;
      uStack_2c._0_1_ = (undefined1)((uint)&uStack_44 >> 0x18);
      *(undefined1 *)(param_1 + 0x4f0) = 1;
      uStack_32 = 0x65;
      uStack_31 = 0;
      uStack_30 = CONCAT31((int3)&uStack_44,4);
      bVar4 = FUN_0c43fe88(0xfffcfafb,uStack_3c,uStack_38,
                           (uint)CONCAT12(0x65,CONCAT11(bStack_33,uStack_34)),uStack_30,
                           (undefined1)uStack_2c);
      bStack_33 = bVar4 ^ 1;
      if (*(code **)(param_1 + 0x4ec) == (code *)0x0) {
        return;
      }
      (**(code **)(param_1 + 0x4ec))
                (uStack_40,uStack_3c,uStack_38,
                 CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bVar4,uStack_34))) ^ 0x100,uStack_30
                 ,uStack_2c & 0xff);
      FUN_0c4868f8(param_3,param_4);
      uVar5 = FUN_0c486a24(param_3,param_4);
      city_list_create(2,0x2c77f6d5,0x2c77f660,0x49,0x2c77f6d5,0x65,uVar5,4);
      *(undefined1 *)(param_1 + 0x4f0) = 1;
    }
    uStack_40 = 0xfffcfafb;
    uStack_31 = (undefined1)((ushort)param_5 >> 8);
    uStack_3c = CONCAT31((int3)param_3,0x11);
    uStack_38 = CONCAT31(uVar2,uVar1);
    uStack_30 = CONCAT31((int3)param_6,(char)param_5);
    uStack_2c._0_1_ = (undefined1)((uint)param_6 >> 0x18);
    uStack_32 = (undefined1)param_2;
    uStack_34 = uVar3;
    bVar4 = FUN_0c43fe88(0xfffcfafb,uStack_3c,uStack_38,
                         CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bStack_33,uVar3))),uStack_30
                         ,(undefined1)uStack_2c);
    bStack_33 = bVar4 ^ 1;
    if (*(code **)(param_1 + 0x4ec) != (code *)0x0) {
      (**(code **)(param_1 + 0x4ec))
                (uStack_40,uStack_3c,uStack_38,
                 CONCAT13(uStack_31,CONCAT12(uStack_32,CONCAT11(bVar4,uStack_34))) ^ 0x100,uStack_30
                 ,uStack_2c & 0xff);
      FUN_0c4868f8(param_3,param_4);
      uVar5 = FUN_0c486a24(param_3,param_4);
      city_list_create(2,0x2c77f6d5,0x2c77f660,0x49,0x2c77f6d5,param_2,uVar5,param_5);
    }
  }
  return;
}


