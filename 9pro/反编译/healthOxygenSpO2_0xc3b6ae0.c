// healthOxygenSpO2 @ 0xc3b6ae0  (thumb)

void healthOxygenSpO2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined1 *param_5,char param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_a34;
  undefined4 uStack_a30;
  undefined4 uStack_a2c;
  undefined1 auStack_a28 [512];
  undefined1 auStack_828 [1024];
  undefined1 auStack_428 [6];
  undefined1 auStack_422 [1022];
  
  uVar6 = CONCAT44(param_3,param_4);
  uStack_a34 = 0;
  iVar1 = func_0x0c41eb6c(param_1,&uStack_a34);
  if (iVar1 != 0) goto LAB_0c3b6b20;
  iVar2 = func_0x0c06f4ac();
  func_0x0c06a0ec(iVar2 + 0x1ac,0x2c7144da,param_3);
  do {
    func_0x0c06a344(1);
LAB_0c3b6b20:
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)param_5 < 0) {
      uVar3 = func_0x0c469aaa();
    }
    else {
      uVar3 = (uint)(param_5 == (undefined1 *)0x1);
    }
    param_5 = auStack_828;
    min_height(param_5,0x400,uVar5,1);
    func_0x0c41e44a(auStack_a28,uVar5,(int)uVar6);
    iVar2 = func_0x0c434888(auStack_a28);
    func_0x0c0669b4(auStack_428,0x2c74c2f3);
    min_height(auStack_422,0x3f8,uVar5,0);
    if (iVar2 != 0) {
      func_0x0c0669b4(param_5,auStack_a28);
      param_5[iVar2] = 0x5f;
      min_height(param_5 + iVar2 + 1,0x401 - iVar2,uVar5,0);
    }
    uVar6 = func_0x0c16f950(param_1,iVar1,uStack_a34,auStack_428,uVar3 | 0x20);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    uVar5 = (undefined4)uVar6;
    if (iVar2 != 6) {
      func_0x0c14ad84(param_1,iVar1);
      if (cRam200d5a18 == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 3;
      }
      if (param_6 == '\0') {
        iVar1 = func_0x0c4417de(param_1,&uStack_a2c,uVar5,iVar2,uVar4);
        if (iVar1 != 0) {
          healthCalorie(0x200d59f0,auStack_428,0,0);
          func_0x0c06a0ec(param_2,0x2c7144ef,param_5,uStack_a2c);
          func_0x0c06a0ec(param_2,0x2c714513,param_5,uStack_a2c);
          transform_height(param_2,iVar1,uStack_a2c);
          func_0x0c06a0ec(param_2,0x2c714532);
          goto LAB_0c3b6c0c;
        }
      }
      else {
        iVar1 = func_0x0c4417de(param_1,&uStack_a30,uVar5,iVar2,uVar4);
        if (iVar1 != 0) {
          healthCalorie(0x200d59f0,param_5,0);
          func_0x0c06b7aa(iVar1,1,uStack_a30,param_2);
LAB_0c3b6c0c:
          func_0x0c14ad84(param_1,iVar1);
          func_0x0c35baf8(param_1,extraout_r1,uVar5,iVar2);
          return;
        }
      }
    }
    healthHeartRateMin(param_1);
  } while( true );
}


