//  @ 0xc1f4e48  (thumb)

void FUN_0c1f4e48(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)(param_1 + 0x50);
  puVar5 = param_5 + param_4 * 2;
  for (; param_5 != puVar5; param_5 = param_5 + 2) {
    uVar1 = func_0x0c3bda64(param_1);
    puVar7 = puVar7 + 1;
    *puVar7 = uVar1;
    if (param_2 == 5) {
      puVar6 = (undefined4 *)param_3[3];
      if ((undefined4 *)param_3[3] == (undefined4 *)0x0) {
        puVar6 = param_5;
      }
      func_0x0c1baf58(uVar1,0xa0,0x50);
      func_0x0c1c2f3a(uVar1,puVar6[1],0);
      func_0x0c3bda96(uVar1,*puVar6);
    }
    else {
      if (param_2 == 4) {
        uVar4 = 0x144;
      }
      else {
        uVar4 = 0xf0;
      }
      func_0x0c1baf58(uVar1,uVar4);
      uVar4 = func_0x0c1ba690(param_1,0xc0000);
      uVar2 = func_0x0c1ba684(param_1,0xc0000);
      uVar3 = func_0x0c1ba7f6(param_1,0xc0000);
      func_0x0c1c2f4a(uVar1,uVar4,0);
      func_0x0c1c2f3a(uVar1,uVar2,0);
      func_0x0c1c305a(uVar1,uVar3,0);
      func_0x0c3bdb78(uVar1,0x2c64bb12,param_3[1]);
      uVar4 = func_0x0c3bda80(uVar1);
      func_0x0c1b913a(uVar4,0xdc);
      func_0x0c1c308a(uVar4,2,0);
      get_connect_state(uVar4,3);
    }
    func_0x0c1c309a(uVar1,100,0);
    func_0x0c1c1158(uVar1,*param_3,7,param_3[2]);
    param_3 = param_3 + 5;
  }
  return;
}


