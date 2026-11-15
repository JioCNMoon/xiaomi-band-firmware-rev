// batt_gauge @ 0xc17cc34  (FUN_0c3a2658)

int batt_gauge(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [36];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [44];
  undefined1 auStack_68 [84];
  
  if (((param_2 == 3) && (iVar1 = func_0x0c4c9518(param_3[1],0x2cb2e38c), iVar1 == 0)) &&
     (param_3[2] != 0)) {
    iVar1 = func_0x0c142610(0x2cb2a560,param_3[2],1);
    if (iVar1 == 0) {
      func_0x0c134880();
      return 0;
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    uVar5 = *param_3;
    puVar2 = (undefined4 *)func_0x0c1245bc();
    uVar3 = 0x2cb2e39c;
  }
  else {
    iVar1 = _z(0,auStack_d0);
    if (iVar1 < 0) {
      pcVar4 = *(code **)(param_1 + 0x18);
      uVar5 = *param_3;
      puVar2 = (undefined4 *)func_0x0c1245bc();
      uVar3 = 0x2cb2e2e4;
    }
    else {
      iVar1 = func_0x0c1349ac(auStack_d0,auStack_c0);
      if (iVar1 == 0) {
        pcVar4 = *(code **)(param_1 + 0x18);
        uVar5 = *param_3;
        puVar2 = (undefined4 *)func_0x0c1245bc();
        uVar3 = 0x2cb2e374;
      }
      else {
        iVar1 = func_0x0c130f94(auStack_68,0x50,0x2cb2e304,auStack_c0);
        if (-1 < iVar1) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e3a4,uStack_98,uStack_9c);
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e3c0,auStack_68,uStack_98);
          iVar1 = func_0x0c134a70(auStack_d0,auStack_c0);
          if (iVar1 == 0) {
            pcVar4 = *(code **)(param_1 + 0x18);
            uVar5 = *param_3;
            puVar2 = (undefined4 *)func_0x0c1245bc();
            uVar3 = 0x2cb2e368;
            goto LAB_0c17cd3c;
          }
          iVar1 = func_0x0c130f94(auStack_68,0x50,0x2cb2e304,auStack_c0);
          if (-1 < iVar1) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e3d8,auStack_68,uStack_98);
            iVar1 = func_0x0c110a98(0x2cb2e3f0,1);
            if (iVar1 < 1) {
              return iVar1;
            }
            func_0x0c1101a4(iVar1,0x1901,auStack_94);
            func_0x0c0f9e48(iVar1);
            iVar1 = func_0x0c130f94(auStack_68,0x50,0x2cb2e304,auStack_94);
            if (-1 < iVar1) {
              (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e3fc,auStack_68);
              return iVar1;
            }
          }
        }
        pcVar4 = *(code **)(param_1 + 0x18);
        uVar5 = *param_3;
        puVar2 = (undefined4 *)func_0x0c1245bc();
        uVar3 = 0x2cb2e380;
      }
    }
  }
LAB_0c17cd3c:
  (*pcVar4)(param_1,0x2ccdb138,uVar5,uVar3,*puVar2);
  return -1;
}


