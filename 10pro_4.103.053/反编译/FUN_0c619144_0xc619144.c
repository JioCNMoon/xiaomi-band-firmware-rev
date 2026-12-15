// FUN_0c619144 @ 0xc619144  (thumb)

/* WARNING: Possible PIC construction at 0x0c61919c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c619180: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6191a0) */
/* WARNING: Removing unreachable block (ram,0x0c619184) */
/* WARNING: Removing unreachable block (ram,0x0c6192f0) */
/* WARNING: Removing unreachable block (ram,0x0c6192fa) */

void FUN_0c619144(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  switch(param_1) {
  case 0:
    if (*(int *)(param_3 + 0x3d4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_3 + 0x3d4) = 0;
    }
    (**(code **)(*(int *)(param_3 + 0xb0) + 0x20))();
    uVar5 = *(undefined1 *)param_2;
    param_3 = param_3 + 0xb4;
    goto SUB_0c596508;
  case 1:
    iVar4 = param_3 + 0xd4;
    iVar1 = param_3 + 0x194;
    *(undefined1 *)(param_3 + 0x194) = *(undefined1 *)param_2;
    break;
  case 2:
    uVar5 = *(undefined1 *)param_2;
    param_3 = param_3 + 0xf4;
    goto SUB_0c596508;
  case 3:
    if (*(int *)(param_3 + 0x3d4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_3 + 0x3d4) = 0;
    }
    iVar1 = func_0x0c596e18(0x2010581c,0,0xcd);
    iVar4 = 0x201058ec;
    *(undefined1 *)(iVar1 + 0xca) = 1;
    break;
  case 4:
    iVar1 = func_0x0c595e30(0x2010581c,param_2,0xa9);
    iVar4 = 0x201058ec;
    *(undefined2 *)(iVar1 + 0xcb) = 1;
    break;
  case 5:
    puVar7 = (undefined4 *)0x201058c5;
    puVar11 = param_2 + 8;
    do {
      uVar10 = *param_2;
      uVar9 = param_2[1];
      uVar6 = param_2[2];
      uVar8 = param_2[3];
      param_2 = param_2 + 4;
      *puVar7 = uVar10;
      puVar7[1] = uVar9;
      puVar7[2] = uVar6;
      puVar7[3] = uVar8;
      puVar7 = puVar7 + 4;
    } while (param_2 != puVar11);
    iVar1 = 0x2010581c;
    iVar4 = 0x201058ec;
    *(undefined1 *)puVar7 = *(undefined1 *)param_2;
    uRam201058e8 = 1;
    break;
  case 6:
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    if (*(char *)(param_2 + 7) == '\0') {
      return;
    }
    uVar8 = param_2[2];
    uVar6 = param_2[1];
    uVar9 = param_2[3];
    *(undefined4 *)(param_3 + 0x1a8) = *param_2;
    *(undefined4 *)(param_3 + 0x1ac) = uVar6;
    *(undefined4 *)(param_3 + 0x1b0) = uVar8;
    *(undefined4 *)(param_3 + 0x1b4) = uVar9;
    uVar6 = param_2[5];
    uVar8 = param_2[6];
    uVar9 = param_2[7];
    *(undefined4 *)(param_3 + 0x1b8) = param_2[4];
    *(undefined4 *)(param_3 + 0x1bc) = uVar6;
    *(undefined4 *)(param_3 + 0x1c0) = uVar8;
    *(undefined4 *)(param_3 + 0x1c4) = uVar9;
    iVar1 = param_3 + 0x1a8;
    iVar4 = param_3 + 0x134;
    break;
  case 7:
    iVar1 = FUN_0c618a38();
    if (iVar1 == 0) {
      return;
    }
    pcVar2 = (char *)(**(code **)(iVar1 + 0x4c))();
    pcVar3 = (char *)(**(code **)(iVar1 + 0x50))(iVar1);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      FUN_0ca4ee20(param_3 + 0x2d0,pcVar2,0x7f);
    }
    iVar1 = param_3 + 0x2d0;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      FUN_0ca4ee20(param_3 + 0x350,pcVar3,0x7f);
    }
    iVar4 = param_3 + 0x154;
    *(undefined1 *)(param_3 + 0x3d0) = 1;
    break;
  case 8:
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    uVar5 = *(undefined1 *)param_2;
    param_3 = 0x201057f8;
SUB_0c596508:
    (*(code *)0x1c065829)(param_3,uVar5);
    return;
  default:
    return;
  }
  (*(code *)0x1c0658c5)(iVar4,iVar1);
  return;
}


