//  @ 0xc1c3edc  (thumb)

int FUN_0c1c3edc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  func_0x0c066740(param_1,0x28);
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = on_create(param_2);
    if ((iVar1 != 0) || (iVar2 = 0, *(int *)(param_2 + 8) != 0)) {
      param_1[2] = param_3;
      *(char *)(param_1 + 4) = (char)iVar1;
      param_1[3] = param_4;
      if (iVar1 == 1) {
        iVar2 = func_0x0c434888(param_2);
        iVar2 = func_0x0c1d78e8(iVar2 + 1);
        param_1[1] = iVar2;
        if (iVar2 == 0) {
          uVar4 = 0x91;
          uVar3 = 0x2c67ccea;
          uVar7 = 0x2c67dc1c;
          uVar5 = 0x2c67e1a1;
          iVar2 = 0;
LAB_0c1c3f2e:
          func_0x0c1d97ec(2,uVar3,uVar4,uVar5,uVar7);
          return iVar2;
        }
        func_0x0c0669b4(iVar2,param_2);
      }
      else {
        param_1[1] = param_2;
      }
      iVar2 = 0;
      for (puVar6 = puRam200bf2e8; puVar6 != (undefined4 *)0x0;
          puVar6 = *(undefined4 **)((int)puVar6 + iRam200bf2e4 + 4)) {
        if ((((code *)*puVar6 != (code *)0x0) && (puVar6[1] != 0)) &&
           (iVar2 = (*(code *)*puVar6)(puVar6,param_2,param_1 + 5), iVar2 == 1)) {
          *param_1 = puVar6;
          iVar2 = (*(code *)puVar6[1])(puVar6,param_1);
          if (iVar2 == 1) {
            if (piRam200b3750 != (int *)0x0) {
              if (*(code **)(*piRam200b3750 + 0x34) == (code *)0x0) {
                return 1;
              }
              (**(code **)(*piRam200b3750 + 0x34))();
              return 1;
            }
            uVar4 = 0x1ba;
            uVar7 = 0x2c67ca12;
            uVar3 = 0x2c67c90d;
            uVar5 = 0x2c67e1c4;
            iVar2 = 1;
            goto LAB_0c1c3f2e;
          }
          func_0x0c066740(param_1 + 5,4);
          param_1[8] = 0;
          param_1[6] = 0;
          param_1[9] = 0;
          param_1[7] = 0;
        }
      }
      if (*(char *)(param_1 + 4) == '\x01') {
        func_0x0c1d8498(param_1[1]);
      }
    }
  }
  return iVar2;
}


