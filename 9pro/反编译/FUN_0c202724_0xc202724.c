//  @ 0xc202724  (thumb)

void FUN_0c202724(int param_1,int param_2,undefined4 param_3,short *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c692f88,0x2c695608,0x2c69460e,param_3);
  if (param_1 == 0) {
    uVar3 = 0x2c79a33d;
  }
  else {
    if (param_2 != 0) {
      puVar1 = (undefined4 *)func_0x0c209934((int)*param_4,param_3);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      func_0x0c06b0e8(6,0x2c692f1c,0x2c695608,0x2c694ece,*puVar1);
      FUN_0c1ffe84(param_2);
      FUN_0c1ff800(param_2,puVar1,(int)*param_4);
      FUN_0c202480(param_2,puVar1);
      FUN_0c1ffd8c(param_2,puVar1);
      FUN_0c1ffe84(param_2);
      func_0x0c1c11e4(param_2,&UNK_0c27f36d);
      func_0x0c1c1158(param_2,&UNK_0c27f36d,7,puVar1);
      if (*(int *)(param_2 + 0x28) == 0) {
        uVar3 = 0x2c692fb3;
      }
      else {
        if (*(int *)(param_2 + 0x2c) != 0) {
          func_0x0c1bafe2(*(int *)(param_2 + 0x28),1,0x10);
          func_0x0c1bc8b8(*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x28),0xd,0,8);
          iVar2 = *(int *)(param_2 + 0x34);
          if (iVar2 == 0) {
            return;
          }
          if (*(int *)(param_2 + 0x30) == 0) {
            return;
          }
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            func_0x0c1bc8b8(iVar2,*(undefined4 *)(param_2 + 0x2c),0xf,0,8);
            uVar3 = 0x11;
            uVar4 = 0xfffffffd;
          }
          else {
            func_0x0c1bc8b8(iVar2,*(undefined4 *)(param_2 + 0x2c),0xd,0,8);
            uVar3 = 0x14;
            uVar4 = 3;
          }
          func_0x0c1bc8b8(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar3,
                          uVar4,0);
          return;
        }
        uVar3 = 0x2c692fc4;
      }
      uVar4 = 0x2c694ece;
      goto LAB_0c20274e;
    }
    uVar3 = 0x2c7599a2;
  }
  uVar4 = 0x2c69460e;
LAB_0c20274e:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,uVar4,uVar3);
  return;
}


