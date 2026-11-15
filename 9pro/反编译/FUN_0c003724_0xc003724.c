//  @ 0xc003724  (thumb)

int FUN_0c003724(uint param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_1 < 2) goto LAB_0c003744;
  func_0x0c00b0ac(0x10,0x2007fa28);
  uVar2 = 0x748;
  param_3 = 0x2007fa3a;
  while( true ) {
    uVar7 = func_0x0c00b744(0x2007fb3b,uVar2);
LAB_0c003744:
    if (*(char *)((int)uVar7 * 0x18 + 0x20081958) != '\0') break;
    func_0x0c00b0ac(0x10,0x2007fa50);
    uVar2 = 0x749;
    param_3 = 0x2007fa64;
  }
  if (*(char *)((int)uVar7 + 0x200819a4) == '\0') {
    uVar1 = func_0x0c003bdc();
    if ((uVar1 & 0x1000000) == 0) {
      param_5 = 0;
    }
    uVar1 = *(uint *)(param_1 * 0x18 + 0x20081960);
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20) & 0xffffff;
    if (uVar5 < uVar1) {
      if (uVar1 - uVar5 < param_4) {
        iVar6 = 0xc;
      }
      else {
        uVar1 = *(uint *)(param_1 * 0x18 + 0x20081964);
        uVar2 = func_0x0c003d74(param_1,param_5);
        if (param_1 == 0) {
          if (iRam20081968 << 0x1c < 0) {
            func_0x0c002f18(0,0);
          }
        }
        iVar6 = 0;
        while ((param_4 != 0 && (iVar6 == 0))) {
          uVar3 = param_4;
          if (uVar1 <= param_4) {
            uVar3 = uVar1;
          }
          uVar4 = uVar1 - (uVar1 - 1 & uVar5);
          if (uVar3 <= uVar4) {
            uVar4 = uVar3;
          }
          iVar6 = func_0x0c004770(param_1,uVar5,param_3,uVar4,param_5);
          uVar5 = uVar5 + uVar4;
          param_3 = param_3 + uVar4;
          param_4 = param_4 - uVar4;
        }
        if ((param_1 == 0) && (iRam20081968 << 0x1c < 0)) {
          func_0x0c002f18(0,1);
        }
        func_0x0c003dcc(param_1,param_5,uVar2);
        if (iVar6 == 1) {
          *(undefined1 *)(param_1 + 0x200819a4) = 4;
          *(uint *)(param_1 * 4 + 0x2008198c) = uVar5;
          *(int *)(param_1 * 4 + 0x20081994) = param_3;
          *(uint *)(param_1 * 4 + 0x2008199c) = param_4;
        }
        else {
          *(undefined1 *)(param_1 + 0x200819a4) = 0;
        }
      }
    }
    else {
      iVar6 = 0xb;
    }
    return iVar6;
  }
  return 10;
}


