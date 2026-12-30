// FUN_0c346e90 @ 0xc346e90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c346e90(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_430 [8];
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined1 auStack_41c [1020];
  
  if ((iRam200d55f8 == 0) || (param_2 < 2)) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_430);
    uVar1 = func_0x0c434888(param_3[1]);
    puVar2 = (undefined1 *)FUN_0c071170();
    if (puVar2 == (undefined1 *)0x0) {
      iVar3 = FUN_0c3413d0(3);
      if (iVar3 != 0) {
        FUN_0c06b0e8(3,0x2c701e7d);
      }
    }
    else {
      func_0x0c4349f0(puVar2,param_3[1],uVar1);
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        uVar4 = FUN_0c3451e0(auStack_430);
        FUN_0c06b0e8(7,_FUN_0c346fe4,uVar4);
      }
      if (uVar1 != 0) {
        if (uVar1 < 0x401) {
          uStack_420 = 0;
          func_0x0c4349c0(auStack_41c,0,0x3fc);
          uStack_428 = 0;
          uStack_424 = 0;
          for (puVar5 = puVar2; puVar2 + uVar1 != puVar5; puVar5 = puVar5 + 1) {
            FUN_0c068300(&uStack_428,0x2c700e65,*puVar5);
            FUN_0c0665b6(&uStack_420,&uStack_428);
            iVar3 = FUN_0c06f4ac();
            FUN_0c06a2d0(iVar3 + 0x138);
          }
          FUN_0c06b0e8(6,0x2c701395,&uStack_420);
        }
        else {
          iVar3 = FUN_0c3413d0(3);
          if (iVar3 != 0) {
            FUN_0c06b0e8(3,0x2c701ef2,uVar1,0x400);
          }
        }
      }
      iVar3 = FUN_0c345148(auStack_430);
      if (iVar3 == 0) {
        FUN_0c070790(puVar2);
        iVar3 = FUN_0c3413d0(3);
        if (iVar3 != 0) {
          uVar4 = FUN_0c3451e0(auStack_430);
          FUN_0c06b0e8(3,0x2c701f25,uVar4);
        }
      }
      else {
        uVar6 = (**(code **)(iRam200d55f8 + 0x28))
                          (uRam200d55f4,auStack_430,_FUN_0c346ff8,puVar2,uVar1);
        if (((int)uVar6 != 0) &&
           (iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6), iVar3 != 0)) {
          FUN_0c06b0e8(7,0x2c701f52);
        }
        FUN_0c070790(puVar2);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


