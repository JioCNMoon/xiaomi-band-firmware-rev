//  @ 0xc304d6c  (thumb)

int FUN_0c304d6c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  uint uStack_98;
  uint uStack_94;
  int iStack_90;
  undefined2 uStack_88;
  
  if (param_1 == 0) {
    uVar4 = 0x2c6f1585;
LAB_0c304d7e:
    func_0x0c06b0e8(3,uVar4,0x2c6f1ec5);
    return -0x13;
  }
  if ((((*(ushort *)(param_1 + 0xe) & 0xf) == 2) &&
      ((code *)**(undefined4 **)(param_1 + 0x10) != (code *)0x0)) &&
     (iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))(), iVar2 != 0)) {
    uVar4 = 0x2c6f15a5;
    goto LAB_0c304d7e;
  }
  piVar3 = (int *)func_0x0c07112c(0x38);
  if (piVar3 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f15c0,0x2c6f1ec5);
    return -0xc;
  }
  func_0x0c481b70(piVar3 + 3);
  *piVar3 = param_1;
  if ((*(ushort *)(param_1 + 0xe) & 0xf) == 7) {
    pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x10);
    if (pcVar5 != (code *)0x0) {
      iVar2 = (*pcVar5)(*(int *)(param_1 + 0x10),0x601,&uStack_98);
      if (iVar2 != 0) goto LAB_0c304f02;
      *(short *)((int)piVar3 + 10) = (short)uStack_98;
      iStack_90 = iStack_90 * (uStack_94 / uStack_98);
LAB_0c304e1c:
      piVar3[9] = iStack_90;
      piVar3[0xb] = -1;
      if ((*(ushort *)(param_1 + 0xe) & 0xf) == 7) {
        param_1 = *(int *)(param_1 + 0x10);
        pcVar5 = *(code **)(param_1 + 0x10);
      }
      else {
        pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x14);
      }
      if (((pcVar5 == (code *)0x0) || (iVar2 = (*pcVar5)(param_1,0x501,piVar3 + 0xc), iVar2 != 0))
         || (piVar3[0xc] == 0)) {
        iVar2 = func_0x0c071170(*(undefined2 *)((int)piVar3 + 10));
        piVar3[0xd] = iVar2;
        if (iVar2 == 0) {
          iVar2 = -0xc;
          goto LAB_0c304de6;
        }
      }
      else {
        piVar3[0xd] = piVar3[0xc];
        piVar3[0xb] = 0;
      }
LAB_0c304e4e:
      iVar2 = FUN_0c3008b4(piVar3,0);
      if (-1 < iVar2) {
        iVar6 = piVar3[0xd];
        iVar2 = func_0x0c06674e(iVar6,0x2c6f161d,8);
        if (iVar2 == 0) {
          iVar2 = FUN_0c2fe620(piVar3,8);
          piVar3[10] = iVar2;
          iVar2 = func_0x0c434888(iVar6 + 0x10);
          sVar1 = FUN_0c304b20(piVar3,iVar2 + 0x20U & 0xfffffff0,1,0,0x2c62996e,piVar3 + 1);
          iVar2 = (int)sVar1;
          if (-1 < iVar2) {
            *(undefined1 *)(piVar3 + 2) = 1;
            *param_3 = piVar3;
            return 0;
          }
          FUN_0c2feb12(piVar3[1]);
        }
        else {
          iVar2 = -0x16;
        }
      }
      func_0x0c06b0e8(3,0x2c6f1626,0x2c6f1ec5,iVar2);
      if (piVar3[0xc] == 0) {
        func_0x0c070790(piVar3[0xd]);
      }
      goto LAB_0c304df2;
    }
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x10))(param_1,&uStack_98);
    if (iVar2 == 0) {
      if ((char)uStack_98 != '\0') {
        *(undefined2 *)((int)piVar3 + 10) = uStack_88;
        goto LAB_0c304e1c;
      }
      iVar2 = -0x10;
    }
    else {
LAB_0c304f02:
      if (-1 < iVar2) goto LAB_0c304e4e;
    }
  }
LAB_0c304de6:
  func_0x0c06b0e8(3,0x2c6f15f4,0x2c6f1ec5,iVar2);
LAB_0c304df2:
  func_0x0c481b5c(piVar3 + 3);
  func_0x0c070790(piVar3);
  return iVar2;
}


