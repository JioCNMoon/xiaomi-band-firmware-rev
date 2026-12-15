// uorb_listener_5 @ 0xc7e5684  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c595e50) */

void uorb_listener_5(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  if (iRam201122c8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc966e4,0x2cde77c0);
    return;
  }
  if (*(int *)(iRam201122c8 + 0x24) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    func_0x0c5971f8();
    uVar1 = func_0x0c597298();
    func_0x0c596e28(uVar1,0x2cdc4534);
    func_0x0c5976f0(param_1);
    switch(uVar2) {
    default:
      return;
    case 0x17:
      FUN_0c7e5600();
      if (*(char *)(iRam201122c8 + 0x1e) != '\0') {
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x68))();
      }
      uVar1 = 9;
      break;
    case 0x18:
      FUN_0c7e5600();
      if (*(char *)(iRam201122c8 + 0x1e) != '\0') {
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x68))();
      }
    case 0x13:
      uVar1 = 8;
      break;
    case 0x22:
      uStack_1c = uStack_1c & 0xffffff;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xfc))
                (*(int *)(iRam201122c8 + 0x24),0x23,(int)&uStack_1c + 3);
      if (uStack_1c._3_1_ == '\0') {
        return;
      }
      FUN_0c7ee628(10,param_1,0);
      return;
    }
    func_0x0c5971f8(param_1);
    uVar2 = func_0x0c597298();
    func_0x0c596e28(uVar2,0x2cdc4534);
    func_0x0c5976f0(param_1);
    FUN_0ca4ef40(6,0,0x2cca561c,0x2cc966e4,0x2cde7c88,uVar1);
    FUN_0c77d974(uVar1);
    uVar2 = func_0x0c597408(param_1);
    FUN_0c77d788(uVar1,uVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc966e4,0x2cde77c0);
  return;
}


