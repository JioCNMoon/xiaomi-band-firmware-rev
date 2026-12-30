// FUN_0c4619f8 @ 0xc4619f8  (thumb)

void FUN_0c4619f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined3 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  char cStack_29;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined3 uStack_23;
  
  if (param_1 != 0) {
    cStack_29 = *(char *)(param_1 + 0x1c);
    uStack_34._1_3_ = (undefined3)param_3;
    uVar2 = uStack_34._1_3_;
    uStack_2c = (undefined1)((uint)param_4 >> 0x18);
    uVar4 = uStack_2c;
    uStack_30._1_3_ = (undefined3)param_4;
    uVar3 = uStack_30._1_3_;
    uVar1 = (undefined1)((uint)param_3 >> 0x18);
    if (cStack_29 == '\0') {
      uStack_38 = 0xfffcfafb;
      uStack_34 = CONCAT31(uStack_34._1_3_,0x11);
      uStack_3c = 0x2000001;
      uStack_30 = CONCAT31(uStack_30._1_3_,uVar1);
      uStack_2b = 1;
      uStack_24 = (undefined1)((uint)&uStack_3c >> 0x18);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      if (*(code **)(param_1 + 0x20) == (code *)0x0) {
        return;
      }
      uStack_2a = 0x65;
      uStack_28 = CONCAT31((int3)&uStack_3c,4);
      (**(code **)(param_1 + 0x20))
                (0xfffcfafb,uStack_34,uStack_30,(uint)CONCAT12(0x65,CONCAT11(1,uStack_2c)),uStack_28
                 ,uStack_24);
      FUN_0c4868f8(param_3,param_4);
      uVar5 = FUN_0c486a24(param_3,param_4);
      city_list_create(2,0x2c7643b1,0x2c77f660,0x49,0x2c7643b1,0x65,uVar5,4);
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
    uStack_38 = 0xfffcfafb;
    cStack_29 = (char)((ushort)param_5 >> 8);
    uStack_2b = 1;
    uStack_34 = CONCAT31(uVar2,0x11);
    uStack_30 = CONCAT31(uVar3,uVar1);
    uStack_28 = CONCAT31((int3)param_6,(char)param_5);
    uStack_24 = (undefined1)((uint)param_6 >> 0x18);
    if (*(code **)(param_1 + 0x20) != (code *)0x0) {
      uStack_2a = (undefined1)param_2;
      uStack_2c = uVar4;
      (**(code **)(param_1 + 0x20))
                (0xfffcfafb,uStack_34,uStack_30,
                 CONCAT13(cStack_29,CONCAT12(uStack_2a,CONCAT11(1,uVar4))),uStack_28,uStack_24);
      FUN_0c4868f8(param_3,param_4);
      uVar5 = FUN_0c486a24(param_3,param_4);
      city_list_create(2,0x2c7643b1,0x2c77f660,0x49,0x2c7643b1,param_2,uVar5,param_5);
    }
  }
  return;
}


