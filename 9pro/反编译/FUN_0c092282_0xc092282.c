//  @ 0xc092282  (thumb)

undefined4 FUN_0c092282(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 auStack_2c [2];
  int iStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
LAB_0c0922c2:
    return 0xffffffea;
  }
  iStack_28 = param_4;
  iStack_24 = param_4;
  switch(param_2) {
  case 0:
    func_0x0c138714(*(undefined4 *)(param_1 + 0x18),0x4e2b,&UNK_0c11033f);
    func_0x0c138714(*(undefined4 *)(param_1 + 0x18),0x2711,param_1);
    return param_2;
  case 1:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar7 = func_0x0c06756c(param_3);
    *(undefined4 *)(param_1 + 0x44) = uVar7;
    iVar1 = func_0x0c071170(0x100);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return 0xffffffe8;
    }
    func_0x0c0669b4(iVar1,param_3);
    puVar2 = (undefined1 *)func_0x0c066682(iVar1,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      auStack_2c[0] = 0x2f;
      iVar4 = func_0x0c071170(0x100);
      if (iVar4 != 0) {
        iVar5 = func_0x0c06e7a6(iVar1,0);
        if (iVar5 != 0) {
          func_0x0c0669b4(iVar4,iVar1);
          iVar5 = func_0x0c0669a4(iVar4,auStack_2c);
          while (iVar5 != 0) {
            iVar5 = func_0x0c0669a4(0,auStack_2c);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + -1) = 0x2f;
            }
            iVar6 = func_0x0c06e7a6(iVar4,0);
            if (iVar6 != 0) {
              func_0x0c2fe248(iVar4,0x1ff);
            }
          }
        }
        func_0x0c070790(iVar4);
      }
    }
    func_0x0c070790(iVar1);
    iVar1 = func_0x0c064ea8(param_3,0x2c62462c);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffe8;
    }
    uVar7 = 0x2711;
    goto code_r0x0c092318;
  case 2:
    *(int *)(param_1 + 0x14) = param_3;
    func_0x0c138714(*(undefined4 *)(param_1 + 0x18),0x2b,0);
    func_0x0c138714(*(undefined4 *)(param_1 + 0x18),0x4efb,&UNK_0c110101);
    uVar7 = 0x2749;
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    goto code_r0x0c0923ac;
  case 3:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar7 = func_0x0c06756c(param_3);
    *(undefined4 *)(param_1 + 0x44) = uVar7;
    func_0x0c134c2c(&iStack_24,&iStack_28,1,0x2c64be4f,10,param_3,0x11);
    iVar1 = iStack_24;
    break;
  case 4:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    func_0x0c138714(*(undefined4 *)(param_1 + 0x18),0x4e2b,&UNK_0c11033f);
    func_0x0c138714(*(undefined4 *)(param_1 + 0x18),0x2711,param_1);
    iVar1 = *(int *)(param_1 + 0x50);
    break;
  default:
    goto LAB_0c0922c2;
  }
  uVar7 = 0x2728;
code_r0x0c092318:
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  param_1 = iVar1;
code_r0x0c0923ac:
  func_0x0c138714(uVar3,uVar7,param_1);
  return 0;
}


