// FUN_0c7545ac @ 0xc7545ac  (thumb)

void FUN_0c7545ac(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_29 [5];
  
  iVar1 = FUN_0c72abf0(0x2013c124,param_1);
  if (iVar1 == 0) {
    uVar4 = *(uint *)(param_1 + 0x108);
    uVar5 = uVar4 & 1;
    if (uVar5 != 0) {
      uVar5 = (uint)(param_4 == 0) << 1;
    }
  }
  else {
    auStack_29[0] = 0;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x110,0,1,auStack_29);
    uVar4 = *(uint *)(param_1 + 0x108);
    if ((uVar4 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)(param_4 == 0) << 1;
    }
    if (iVar1 != 0) {
      iVar6 = *(int *)(iVar1 + 8);
      FUN_0c752114(*(undefined4 *)(iVar6 + 4));
      *(undefined4 *)(iVar6 + 4) = 0;
      if (*(undefined **)(iVar1 + 4) == (undefined *)0x0) {
        if (param_2 != 0) {
          piVar2 = (int *)ctrl_data_init(4);
          *piVar2 = param_1;
          uVar3 = FUN_0c7520e4(param_3,param_2,piVar2,0x2cc81760);
          *(undefined4 *)(iVar6 + 4) = uVar3;
          return;
        }
        *(undefined **)(iVar1 + 4) = &UNK_0c813571;
        if ((param_4 == 0) && (uVar5 != 2)) {
          FUN_0c72a0f0(0x2cc81768);
          return;
        }
LAB_0c754692:
        iVar6 = *(int *)(iVar1 + 8);
        FUN_0c752114(*(undefined4 *)(iVar6 + 4));
        if ((*(code **)(iVar1 + 4) != (code *)0x0) && (*(byte *)(iVar6 + 1) != uVar5)) {
          (**(code **)(iVar1 + 4))(uVar5,param_1);
        }
        FUN_0c72ad28(param_1 + 0x110,iVar1);
        status_init(*(undefined4 *)(iVar1 + 8));
        status_init(iVar1 + -8);
        FUN_0c753f28(param_1,0);
        return;
      }
      if (*(undefined **)(iVar1 + 4) == &UNK_0c813571) goto LAB_0c754692;
      if ((uVar5 == 0) && (param_5 == 0)) {
        return;
      }
      *(char *)(iVar6 + 1) = (char)uVar5;
      goto joined_r0x0c754646;
    }
  }
  if (param_5 == 0) {
    return;
  }
  if ((uVar4 & 0x4000) != 0) {
    uVar5 = 7;
  }
joined_r0x0c754646:
  if (pcRam2013c164 != (code *)0x0) {
    (*pcRam2013c164)(param_1,uVar5);
  }
  return;
}


