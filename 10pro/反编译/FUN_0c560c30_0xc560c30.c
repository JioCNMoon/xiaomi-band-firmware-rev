// FUN_0c560c30 @ 0xc560c30  (thumb)

void FUN_0c560c30(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(4,0x2cbd771c,0x2cbd7488,0x2cd36f8c);
  }
  else {
    if (param_2 == 0) {
      FUN_0c130d20(4,0x2cbd71dc,0x2cbd7488,0x2cd36f8c);
      return;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    iVar2 = FUN_0c55d2bc();
    if (iVar2 != 0) {
      cVar1 = func_0x0c4c9448(param_2,0,0x27);
      if (cVar1 == '\x01') {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = 1;
      }
      param_1[4] = uVar6;
      uVar6 = func_0x0c4c81e0(param_2,0);
      *param_1 = uVar6;
      func_0x0c4c9160(uVar6,0,0);
      func_0x0c4c83f8(uVar6,0,0);
      func_0x0c4c8770(uVar6,0,0);
      func_0x0c4c8500(uVar6,0,0);
      func_0x0c4c89c0(uVar6,0,0);
      func_0x0c4c7c60(uVar6,0,0);
      func_0x0c4c80a0(uVar6,0,0);
      func_0x0c4c93c0(uVar6,0,0);
      func_0x0c4c8628(uVar6,0x138,0x90);
      func_0x0c4c8240(uVar6,0);
      func_0x0c4c8318(uVar6,3);
      func_0x0c4c84c8(uVar6,3);
      func_0x0c4c83f0(uVar6,&UNK_0c6209cd,0,param_1);
      if (param_3 == 0) {
        iVar8 = 0x2d;
      }
      else {
        iVar8 = 3;
      }
      iVar3 = func_0x0c4c8d58(uVar6,0);
      if (iVar3 != 0) {
        switch(*(undefined1 *)(iVar2 + 0xab)) {
        case 0:
          func_0x0c4c7fa0(iVar3,0x2cbd7668);
          break;
        case 1:
          if (*(char *)(iVar2 + 0xac) == '\0') {
            func_0x0c4c7fa0(iVar3,0x2cbd76b0);
          }
          else {
            func_0x0c4c7fa0(iVar3,0x2cbd768c);
          }
          break;
        case 2:
          func_0x0c4c7fa0(iVar3,0x2cbd76d4);
          break;
        case 3:
          func_0x0c4c7fa0(iVar3,0x2cbd76f8);
        }
      }
      func_0x0c4c9188(iVar3,7,0x840,0);
      param_1[1] = iVar3;
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar2 + 0xab);
      *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)(iVar2 + 0xac);
      iVar7 = 0x870;
      iVar3 = iVar2;
      do {
        iVar4 = func_0x0c4c8d58(uVar6,0);
        if (iVar4 != 0) {
          switch(*(undefined1 *)(iVar3 + 0xad)) {
          case 0:
            func_0x0c4c7fa0(iVar4,0x2cbd75b4);
            break;
          case 1:
            func_0x0c4c7fa0(iVar4,0x2cbd75d8);
            break;
          case 2:
            func_0x0c4c7fa0(iVar4,0x2cbd7620);
            break;
          case 3:
            func_0x0c4c7fa0(iVar4,0x2cbd7644);
          }
        }
        func_0x0c4c9188(iVar4,7,iVar7 + param_1[4] * -4,0);
        iVar3 = iVar3 + 2;
        iVar7 = iVar7 + param_1[4] * -4 + 0x30;
      } while (iVar3 != iVar2 + iVar8 * 2);
      iVar3 = 0x810;
      iVar8 = iVar2 + iVar8 * -2;
      do {
        iVar7 = func_0x0c4c8d58(uVar6,0);
        if (iVar7 != 0) {
          switch(*(undefined1 *)(iVar2 + 0xa9)) {
          case 0:
            func_0x0c4c7fa0(iVar7,0x2cbd75b4);
            break;
          case 1:
            uVar5 = 0x2cbd75d8;
            if (*(char *)(iVar2 + 0xaa) != '\0') goto code_r0x0c560e06;
            func_0x0c4c7fa0(iVar7,0x2cbd75fc);
            break;
          case 2:
            func_0x0c4c7fa0(iVar7,0x2cbd7620);
            break;
          case 3:
            uVar5 = 0x2cbd7644;
code_r0x0c560e06:
            func_0x0c4c7fa0(iVar7,uVar5);
          }
        }
        func_0x0c4c9188(iVar7,7,iVar3 + param_1[4] * 4,0);
        iVar2 = iVar2 + -2;
        iVar3 = iVar3 + param_1[4] * 4 + -0x30;
      } while (iVar2 != iVar8);
      func_0x0c4c8800(uVar6,0x7bc,0);
    }
  }
  return;
}


