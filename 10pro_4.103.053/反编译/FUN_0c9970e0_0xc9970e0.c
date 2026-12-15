// FUN_0c9970e0 @ 0xc9970e0  (thumb)

void FUN_0c9970e0(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_2e = 0;
  if (param_1 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf20e4);
  }
  else {
    if (param_2 == 5) {
      uStack_2e = param_1[2];
      uStack_30 = CONCAT11(param_1[1],param_1[0x27]);
      switch(uStack_2e) {
      case 0:
        uStack_2c = (uint)(byte)param_1[5];
        if (10 < (byte)param_1[5]) {
          FUN_0ca4ef40(3,0,0x2ccf2114);
          return;
        }
        FUN_0c9917f4((int)&uStack_2c + 1,param_1 + 6);
        uStack_24 = CONCAT13(param_1[0x10],(undefined3)uStack_24);
        uStack_20 = CONCAT22(uStack_20._2_2_,
                             (ushort)((*(ushort *)(param_1 + 3) & 0xff) << 8) |
                             *(ushort *)(param_1 + 3) >> 8);
        break;
      case 1:
        uStack_2c = (uint)(byte)param_1[3];
        if (0xc < (byte)param_1[3]) {
          FUN_0ca4ef40(3,0,0x2ccf213c);
          return;
        }
        FUN_0c9917f4((int)&uStack_2c + 1,param_1 + 4);
        break;
      case 2:
        uVar2 = *(ushort *)(param_1 + 3);
        uStack_2c = (uint)uVar2;
        if (0x12ff < uVar2) {
          FUN_0ca4ef40(3,0,0x2ccf2168);
          return;
        }
        FUN_0c9917f4((int)&uStack_2c + 2,param_1 + 5,uVar2 >> 8);
        break;
      default:
        FUN_0ca4ef40(3,0,0x2ccf2194);
        return;
      case 6:
        uStack_2c = (uint)*(ushort *)(param_1 + 3);
        FUN_0c9917f4((int)&uStack_2c + 2,param_1 + 5,8);
      }
      piVar4 = (int *)0x2011e450;
      do {
        piVar5 = piVar4 + 1;
        if ((*piVar4 != 0) && (pcVar3 = *(code **)(*piVar4 + 0xc), pcVar3 != (code *)0x0)) {
          (*pcVar3)(&uStack_30,&uStack_2c);
        }
        piVar4 = piVar5;
      } while (piVar5 != (int *)0x2011e45c);
      return;
    }
    if (param_2 == 6) {
      uVar1 = *param_1;
      piVar4 = (int *)0x2011e450;
      do {
        piVar5 = piVar4 + 1;
        if ((*piVar4 != 0) && (pcVar3 = *(code **)(*piVar4 + 0x10), pcVar3 != (code *)0x0)) {
          (*pcVar3)(uVar1);
        }
        piVar4 = piVar5;
      } while (piVar5 != (int *)0x2011e45c);
    }
  }
  return;
}


