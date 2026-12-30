// FUN_0c9dbfec @ 0xc9dbfec  (thumb)

int FUN_0c9dbfec(int param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar7;
  int iVar8;
  uint uStack_38;
  int *piVar6;
  
  if (param_2 == (ushort *)0x0) {
    FUN_0c130d20(4,0x2ccb5e80,0x2ccb5e08,0x2cdbfb00);
    return 0;
  }
  iVar1 = FUN_0c9dbe84(*param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x34);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 4) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar7 + 4) = 0;
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar7 + 8) = 0;
    }
    if (*(int *)(iVar7 + 0xc) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
    if (*(int *)(iVar7 + 0x10) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    func_0x0ca008d0(iVar7);
  }
  *(int *)(param_1 + 0x34) = iVar1;
  iVar1 = FUN_0c9dbe08(iVar1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c9db7cc(param_1,*param_2,param_3);
  uVar3 = (uint)*param_2;
  if (uVar3 != 0x40) {
    if (uVar3 < 0x41) {
      if (uVar3 == 1) {
        uStack_38 = 4;
        goto LAB_0c9dc0bc;
      }
      uVar4 = uVar3 - 2 & 0xffff;
      if (0x1e < uVar4) {
        return iVar1;
      }
      if ((1 << (uVar3 - 2 & 0xff) & 0x4045U) != 0) goto LAB_0c9dc0b8;
      if (uVar4 != 0x1e) {
        return iVar1;
      }
    }
    else {
      if (uVar3 == 0x400) {
LAB_0c9dc0b8:
        uStack_38 = 3;
        goto LAB_0c9dc0bc;
      }
      if (uVar3 < 0x401) {
        if (uVar3 != 0x100) {
          if ((uVar3 != 0x200) && (uVar3 != 0x80)) {
            return iVar1;
          }
LAB_0c9dc096:
          uStack_38 = 1;
          goto LAB_0c9dc0bc;
        }
      }
      else if (uVar3 != 0x2000) {
        if (0x2000 < uVar3) {
          if (uVar3 != 0x4000) {
            return iVar1;
          }
          goto LAB_0c9dc096;
        }
        if (uVar3 == 0x800) goto LAB_0c9dc0b8;
        if (uVar3 != 0x1000) {
          return iVar1;
        }
      }
    }
  }
  uStack_38 = 2;
LAB_0c9dc0bc:
  uVar3 = 0;
  do {
    iVar7 = func_0x0ca00260(param_1,uVar3);
    if (iVar7 != 0) {
      if (param_4 == 0) {
        func_0x0ca00540(iVar7,2);
        func_0x0ca00540(iVar7,0x4000);
      }
      iVar2 = (**(code **)(iRam200eb658 + 0x6c))
                        (*(undefined2 *)(*(int *)(param_2 + 2) + uVar3 * 2),
                         *(undefined4 *)(*(int *)(param_2 + 4) + uVar3 * 4));
      if ((iVar2 != 0) && (*(ushort *)(iVar2 + 0xc) != 0)) {
        piVar5 = *(int **)(iVar2 + 0x10);
        do {
          piVar6 = piVar5 + 1;
          if (*(int *)(*(int *)(param_2 + 6) + uVar3 * 4) == *piVar5) {
            iVar8 = *(int *)(*(int *)(param_2 + 8) + uVar3 * 4);
            if ((iVar8 != 0) || (iVar8 = (**(code **)(iVar2 + 0x2c))(), iVar8 != 0)) {
              iVar2 = FUN_0c988bb4(iVar7);
              FUN_0c988bd0(iVar2,iVar8);
              func_0x0ca012b8(iVar2,1);
              iVar7 = func_0x0ca00e08(iVar7,0,1);
              if (*(int *)(iVar2 + 0x44) < 1) {
                FUN_0c130d20(3,0x2ccb5ea0,0x2cb8753c,0x2cdbfae8,iVar8);
              }
              else {
                func_0x0ca00968(iVar2,(iVar7 << 8) / *(int *)(iVar2 + 0x44));
                func_0x0ca000e8(iVar2,9,0);
              }
            }
            break;
          }
          piVar5 = piVar6;
        } while (*(int **)(iVar2 + 0x10) + *(ushort *)(iVar2 + 0xc) != piVar6);
      }
    }
    uVar3 = uVar3 + 1;
    if (uStack_38 <= (uVar3 & 0xffff)) {
      return iVar1;
    }
  } while( true );
}


