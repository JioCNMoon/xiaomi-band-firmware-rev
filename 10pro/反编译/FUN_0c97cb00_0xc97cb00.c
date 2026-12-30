// FUN_0c97cb00 @ 0xc97cb00  (thumb)

undefined2 * FUN_0c97cb00(int param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (iVar5 = *param_2, iVar5 < 1)) ||
     (iVar7 = param_2[1], iVar7 == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9120);
    return (undefined2 *)0x0;
  }
  puVar1 = (undefined2 *)async_complete_screen_state_change(1,8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = (short)iVar5;
    iVar5 = async_complete_screen_state_change(iVar5,0x10);
    *(int *)(puVar1 + 2) = iVar5;
    if (iVar5 != 0) {
      iVar6 = 0;
      iVar5 = 0;
LAB_0c97cb54:
      iVar7 = *(int *)(iVar7 + iVar6 * 0x18);
      iVar9 = iVar6 * 0x18;
      if (iVar7 != 0) {
        iVar7 = FUN_0c1306b4();
      }
      iVar8 = iVar6 * 0x10;
      *(int *)(*(int *)(puVar1 + 2) + iVar8) = iVar7;
      switch(*(undefined1 *)(param_2[1] + iVar9 + 8)) {
      case 1:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 0xc;
        *(undefined1 *)(*(int *)(puVar1 + 2) + iVar8 + 8) =
             *(undefined1 *)(param_2[1] + iVar9 + 0x10);
        break;
      case 2:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 0xb;
        uVar3 = *(undefined4 *)(param_2[1] + iVar9 + 0x14);
        iVar7 = *(int *)(puVar1 + 2);
        *(undefined4 *)(iVar7 + iVar8 + 8) = *(undefined4 *)(param_2[1] + iVar9 + 0x10);
        *(undefined4 *)(iVar7 + iVar8 + 0xc) = uVar3;
        break;
      case 3:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 10;
        *(undefined4 *)(*(int *)(puVar1 + 2) + iVar8 + 8) =
             *(undefined4 *)(param_2[1] + iVar9 + 0x10);
        break;
      case 4:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 8;
        *(undefined4 *)(*(int *)(puVar1 + 2) + iVar8 + 8) =
             *(undefined4 *)(param_2[1] + iVar9 + 0x10);
        break;
      case 5:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 9;
        iVar7 = *(int *)(puVar1 + 2);
        uVar3 = *(undefined4 *)(param_2[1] + iVar9 + 0x14);
        *(undefined4 *)(iVar7 + iVar8 + 8) = *(undefined4 *)(param_2[1] + iVar9 + 0x10);
        *(undefined4 *)(iVar7 + iVar8 + 0xc) = uVar3;
        break;
      default:
        iVar5 = -1;
        break;
      case 7:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 0xd;
        iVar7 = *(int *)(puVar1 + 2);
        if (*(int *)(param_2[1] + iVar9 + 0x10) == 0) {
          *(undefined4 *)(iVar7 + iVar8 + 8) = 0;
          FUN_0c130d20(4,0x2cca90f8,0x2cdb9120);
        }
        else {
          uVar3 = FUN_0c1306b4();
          *(undefined4 *)(iVar8 + iVar7 + 8) = uVar3;
        }
        break;
      case 8:
        *(undefined2 *)(*(int *)(puVar1 + 2) + iVar8 + 4) = 0xe;
        iVar9 = iVar9 + param_2[1];
        uVar4 = *(uint *)(iVar9 + 0x10);
        if (((int)uVar4 < 1) || (*(int *)(iVar9 + 0x14) == 0)) {
          *(undefined4 *)(*(int *)(puVar1 + 2) + iVar8 + 8) = 0;
          FUN_0c130d20(4,0x2cca910c,0x2cdb9120);
          break;
        }
        puVar2 = (undefined2 *)async_complete_screen_state_change(1,uVar4 + 2);
        *puVar2 = (short)uVar4;
        func_0x0ca01220(puVar2 + 1,*(undefined4 *)(iVar9 + 0x14),uVar4 & 0xffff);
        *(undefined2 **)(*(int *)(puVar1 + 2) + iVar8 + 8) = puVar2;
        if (iVar6 + 1 < *param_2) goto LAB_0c97cc34;
LAB_0c97cbd4:
        if (iVar5 == 0) {
          return puVar1;
        }
        goto LAB_0c97cbd8;
      }
      if (*param_2 <= iVar6 + 1) goto LAB_0c97cbd4;
LAB_0c97cc34:
      iVar6 = iVar6 + 1;
      iVar7 = param_2[1];
      goto LAB_0c97cb54;
    }
  }
  FUN_0c130d20(3,0x2cca9078,0x2cdb9120);
LAB_0c97cbd8:
  (**(code **)(param_1 + 0x44))(puVar1,1);
  return (undefined2 *)0x0;
}


