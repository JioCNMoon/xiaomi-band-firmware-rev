//  @ 0xc2e99cc  (thumb)

void FUN_0c2e99cc(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  if (*param_1 == '\0') {
    pcVar8 = *(char **)(param_1 + 0x18);
    if (*pcVar8 == '\x02') goto LAB_0c2e99fe;
    uVar6 = 0x1b6;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar6,0);
LAB_0c2e99fe:
      if (pcVar8[1] == 'P') break;
      uVar6 = 0x1b7;
    }
    uVar6 = 0x2c6e919f;
    uVar9 = 0x2c6ebf5c;
    if (pcVar8[0x10] == '\x02') {
      uVar1 = 6;
      uVar7 = 0x2c6ea085;
    }
    else {
      func_0x0c06b0e8(6,0x2c6ea0b0,0x2c6e919f,0x2c6ebf5c);
      iVar2 = func_0x0c07110c(1,0x5001);
      if (iVar2 != 0) {
        iVar3 = func_0x0c4574b0(0x2c656f94);
        if (iVar3 != 0) {
          uVar6 = func_0x0c069f18(iVar2,1,0x5000,iVar3);
          func_0x0c06b0e8(0,0x2c6ea0cd,0x2c656f94,uVar6);
          func_0x0c47f5b0(iVar3);
          func_0x0c06b0e8(0,0x2c706304,iVar2);
        }
        func_0x0c070790(iVar2);
      }
      func_0x0c03bc90(&UNK_0c11e319,0);
      func_0x0c06b0e8(6,0x2c6ea0f9,0x2c6ea0ec,0x2c6ec1b5);
      puVar4 = (undefined4 *)func_0x0c07110c(1,0x40);
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)func_0x0c07110c(1,8);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = &UNK_0c46a0fd;
          *puVar5 = 0;
          *puVar4 = puVar5;
          func_0x0c099838(uRam200d1648,puVar4,&UNK_0c46b2ed,&UNK_0c464439);
          return;
        }
        func_0x0c070790(puVar4);
      }
      uVar1 = 3;
      uVar9 = 0x2c6ebfcd;
      uVar6 = 0x2c6ea0ec;
      uVar7 = 0x2c641f74;
    }
    func_0x0c06b0e8(uVar1,uVar7,uVar6,uVar9);
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6e919f,0x2c6ebf5c,*param_1);
  }
  return;
}


