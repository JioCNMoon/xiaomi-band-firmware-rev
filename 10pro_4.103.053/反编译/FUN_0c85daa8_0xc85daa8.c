// FUN_0c85daa8 @ 0xc85daa8  (thumb)

uint * FUN_0c85daa8(int param_1,ushort *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_2c;
  
  if ((((param_1 == 0) || (param_2 == (ushort *)0x0)) || (uVar4 = (uint)*param_2, uVar4 == 0)) ||
     (iVar7 = *(int *)(param_2 + 2), iVar7 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf848c,0x2cdf847c);
    return (uint *)0x0;
  }
  puVar1 = (uint *)ps_record_2(1,8);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = uVar4;
    uVar4 = ps_record_2(uVar4,0x18);
    puVar1[1] = uVar4;
    if (uVar4 != 0) {
      iVar5 = 0;
      iStack_2c = 0;
LAB_0c85db02:
      iVar6 = iVar5 * 0x10;
      iVar7 = *(int *)(iVar7 + iVar6);
      if (iVar7 != 0) {
        iVar7 = FUN_0ca4e878();
      }
      *(int *)(puVar1[1] + iVar5 * 0x18) = iVar7;
      iVar7 = iVar5 * 0x18;
      switch(*(undefined2 *)(*(int *)(param_2 + 2) + iVar6 + 4)) {
      case 8:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 4;
        *(undefined4 *)(puVar1[1] + iVar7 + 0x10) =
             *(undefined4 *)(*(int *)(param_2 + 2) + iVar6 + 8);
        break;
      case 9:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 5;
        uVar4 = puVar1[1];
        uVar2 = *(undefined4 *)(*(int *)(param_2 + 2) + iVar6 + 0xc);
        *(undefined4 *)(uVar4 + iVar7 + 0x10) = *(undefined4 *)(*(int *)(param_2 + 2) + iVar6 + 8);
        *(undefined4 *)(uVar4 + iVar7 + 0x14) = uVar2;
        break;
      case 10:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 3;
        *(undefined4 *)(puVar1[1] + iVar7 + 0x10) =
             *(undefined4 *)(*(int *)(param_2 + 2) + iVar6 + 8);
        break;
      case 0xb:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 2;
        uVar2 = *(undefined4 *)(*(int *)(param_2 + 2) + iVar6 + 0xc);
        uVar4 = puVar1[1];
        *(undefined4 *)(uVar4 + iVar7 + 0x10) = *(undefined4 *)(*(int *)(param_2 + 2) + iVar6 + 8);
        *(undefined4 *)(uVar4 + iVar7 + 0x14) = uVar2;
        break;
      case 0xc:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 1;
        *(undefined1 *)(puVar1[1] + iVar7 + 0x10) =
             *(undefined1 *)(*(int *)(param_2 + 2) + iVar6 + 8);
        break;
      case 0xd:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 7;
        uVar4 = puVar1[1];
        if (*(int *)(*(int *)(param_2 + 2) + iVar6 + 8) == 0) {
          *(undefined4 *)(uVar4 + iVar7 + 0x10) = 0;
          FUN_0ca4ef40(4,0,0x2ccbefcc,0x2ccbe684,0x2cdf848c,0x2cdf847c);
        }
        else {
          uVar2 = FUN_0ca4e878();
          *(undefined4 *)(iVar7 + uVar4 + 0x10) = uVar2;
        }
        break;
      case 0xe:
        *(undefined1 *)(puVar1[1] + iVar7 + 8) = 8;
        uVar4 = puVar1[1];
        if (**(short **)(*(int *)(param_2 + 2) + iVar6 + 8) == 0) {
          *(undefined4 *)(uVar4 + iVar7 + 0x10) = 0;
          *(undefined4 *)(puVar1[1] + iVar7 + 0x14) = 0;
          FUN_0ca4ef40(4,0,0x2ccbefec,0x2ccbe684,0x2cdf848c,0x2cdf847c);
          break;
        }
        uVar2 = ps_record_2(1);
        *(undefined4 *)(uVar4 + iVar7 + 0x14) = uVar2;
        *(uint *)(puVar1[1] + iVar7 + 0x10) = (uint)**(ushort **)(*(int *)(param_2 + 2) + iVar6 + 8)
        ;
        puVar3 = *(undefined2 **)(*(int *)(param_2 + 2) + iVar6 + 8);
        func_0x0c595e30(*(undefined4 *)(puVar1[1] + iVar7 + 0x14),puVar3 + 1,*puVar3);
        if (iVar5 + 1 < (int)(uint)*param_2) goto LAB_0c85dbf2;
LAB_0c85db8e:
        if (iStack_2c == 0) {
          return puVar1;
        }
        goto LAB_0c85db92;
      default:
        iStack_2c = -1;
      }
      if ((int)(uint)*param_2 <= iVar5 + 1) goto LAB_0c85db8e;
LAB_0c85dbf2:
      iVar5 = iVar5 + 1;
      iVar7 = *(int *)(param_2 + 2);
      goto LAB_0c85db02;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccbef34,0x2ccbe684,0x2cdf848c,0x2cdf847c);
LAB_0c85db92:
  (**(code **)(param_1 + 0x40))(puVar1,1);
  return (uint *)0x0;
}


