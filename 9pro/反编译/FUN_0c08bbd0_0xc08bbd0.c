//  @ 0xc08bbd0  (thumb)

int FUN_0c08bbd0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piStack_34;
  int iStack_30;
  undefined4 *apuStack_2c [2];
  
  puVar5 = (undefined4 *)*param_1;
  if (param_4 == 0 && param_3 == 0) {
    iVar1 = (*(code *)puVar5[4])();
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x14))(piStack_34), iVar1 == 0)) {
      iVar6 = *piStack_34;
      param_1[0x14] = (int)piStack_34;
      func_0x0c08b350(iVar6,param_1[0x2a]);
      uVar2 = (*(code *)param_1[0x12])(0x2c623328,10);
      func_0x0c08b350(iVar6 + 4,uVar2);
      *(undefined1 *)(iVar6 + 0xf) = 0;
      *(undefined1 *)(iVar6 + 0xe) = 0;
      *(undefined1 *)(iVar6 + 0xd) = 0;
      *(undefined1 *)(iVar6 + 0xc) = 0;
      *(undefined1 *)(iVar6 + 0xb) = 0;
      *(undefined1 *)(iVar6 + 10) = 0;
      *(undefined1 *)(iVar6 + 9) = 0;
      *(undefined1 *)(iVar6 + 8) = 0;
      func_0x0c08b390(iVar6 + 0x10,extraout_r1,param_1[0x24],param_1[0x25]);
      func_0x0c08b390(iVar6 + 0x18,extraout_r1_00,param_1[0x26],param_1[0x27]);
      iVar3 = piStack_34[3];
      param_1[0x1a] = piStack_34[2];
      param_1[0x1b] = iVar3;
      *(undefined1 *)(iVar6 + 0x27) = 0;
      *(undefined1 *)(iVar6 + 0x26) = 0;
      *(undefined1 *)(iVar6 + 0x25) = 0;
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined1 *)(iVar6 + 0x23) = 0;
      *(undefined1 *)(iVar6 + 0x22) = 0;
      *(undefined1 *)(iVar6 + 0x21) = 0;
      *(undefined1 *)(iVar6 + 0x20) = 0;
      *(undefined1 *)(iVar6 + 0x2b) = 0;
      *(undefined1 *)(iVar6 + 0x2a) = 0;
      *(undefined1 *)(iVar6 + 0x29) = 0;
      *(undefined1 *)(iVar6 + 0x28) = 0;
      *(short *)(param_1 + 0x1c) = ((short)iVar6 + 0x2c) - (short)*piStack_34;
    }
  }
  else {
    iVar1 = (*(code *)puVar5[2])(*puVar5,(code *)puVar5[2],1,0,&piStack_34);
    if (iVar1 == 0) {
      iVar1 = *piStack_34;
      param_1[0x14] = (int)piStack_34;
      func_0x0c08b364(iVar1,param_1 + 0x2a);
      if (param_1[0x2a] == -0x587d235) {
        func_0x0c08b364(iVar1 + 4,&iStack_30);
        iVar3 = (*(code *)param_1[0x12])(0x2c623328,10);
        if (iVar3 == iStack_30) {
          func_0x0c08b62c(iVar1 + 8,param_1 + 0x22);
          func_0x0c08b62c(iVar1 + 0x10,param_1 + 0x24);
          func_0x0c08b62c(iVar1 + 0x18,param_1 + 0x26);
          uVar4 = param_1[0x26];
          param_1[0x28] = uVar4 * 2;
          param_1[0x29] = param_1[0x27] * 2 + (uint)CARRY4(uVar4,uVar4);
          iVar3 = piStack_34[3];
          param_1[0x1a] = piStack_34[2];
          param_1[0x1b] = iVar3;
          func_0x0c08b62c(iVar1 + 0x20,param_1 + 0x1e);
          func_0x0c08b364(iVar1 + 0x28,param_1 + 0x1d);
          *(short *)(param_1 + 0x1c) = ((short)iVar1 + 0x2c) - (short)*piStack_34;
          iVar1 = FUN_0c08b65e(param_1,param_1 + 0x1a,*piStack_34);
          if (iVar1 == 0) {
            do {
              iVar3 = param_1[0x1e];
              iVar1 = param_1[0x1f];
              if (iVar3 == 0 && iVar1 == 0) {
                return 0;
              }
              puVar5 = (undefined4 *)*param_1;
              iVar6 = (*(code *)puVar5[2])(*puVar5,puVar5,iVar3,iVar1,apuStack_2c);
              if (iVar6 != 0) {
                return iVar6;
              }
              param_1[0x1a] = iVar3;
              param_1[0x1b] = iVar1;
              *(undefined2 *)(param_1 + 0x1c) = 0;
              iVar1 = FUN_0c08b65e(param_1,param_1 + 0x1a,*apuStack_2c[0]);
            } while (iVar1 == 0);
          }
        }
        else {
          (*(code *)((undefined4 *)*param_1)[0x10])(*(undefined4 *)*param_1,0x2c623333);
          iVar1 = -9;
        }
      }
      else {
        iVar1 = -0x18;
      }
    }
  }
  return iVar1;
}


