// FUN_0c7e8d3a @ 0xc7e8d3a  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e8da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8e92: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8dfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8e1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e8e96) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e9a) */
/* WARNING: Removing unreachable block (ram,0x0c7e8eaa) */
/* WARNING: Removing unreachable block (ram,0x0c7e8eb0) */
/* WARNING: Removing unreachable block (ram,0x0c7e8da4) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e02) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e20) */
/* WARNING: Removing unreachable block (ram,0x0c7e8ec2) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e14) */

void FUN_0c7e8d3a(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  iVar3 = *(int *)(param_2 + 0x1c);
  if ((iVar3 == 0) || (iVar4 = *(int *)(param_2 + 0x20), iVar4 == 0)) {
    return;
  }
  if (*(char *)(param_2 + 0x33) == '\0') {
    if (*(int *)(param_2 + 4) == param_1) {
      uVar2 = FUN_0ca41974(0x2cc9e19c);
      func_0x0c595c20(iVar3,uVar2);
      iVar4 = *(int *)(param_2 + 0x20);
    }
    if (*(int *)(param_2 + 8) == param_1) {
      func_0x0c5964b8(iVar4,1);
      uVar5 = *(undefined4 *)(param_2 + 0x20);
      uVar2 = FUN_0ca41974(0x2cc9e1b4);
      func_0x0c595c20(uVar5,uVar2);
      iVar4 = *(int *)(param_2 + 0x20);
    }
    if (*(int *)(param_2 + 0xc) == param_1) {
      uVar2 = 0x2cc9e1b4;
LAB_0c7e8dda:
      uVar2 = FUN_0ca41974(uVar2);
      func_0x0c595c20(iVar4,uVar2);
      iVar4 = *(int *)(param_2 + 0x20);
    }
  }
  else {
    if (*(char *)(param_2 + 0x33) != '\x01') {
      func_0x0c596cf0(iVar4,1);
      func_0x0c5964b8(*(undefined4 *)(param_2 + 0x1c),1);
      bVar1 = *(byte *)(param_2 + 0x33);
      iVar4 = *(int *)(param_2 + 0x20);
      goto joined_r0x0c7e8e48;
    }
    if (*(int *)(param_2 + 4) == param_1) {
      uVar2 = FUN_0ca41974(0x2cca4dec);
      func_0x0c595c20(iVar3,uVar2);
      iVar4 = *(int *)(param_2 + 0x20);
    }
    if (*(int *)(param_2 + 8) == param_1) {
      func_0x0c5964b8(iVar4,1);
      uVar5 = *(undefined4 *)(param_2 + 0x20);
      uVar2 = FUN_0ca41974(0x2cca4e0c);
      func_0x0c595c20(uVar5,uVar2);
      iVar4 = *(int *)(param_2 + 0x20);
    }
    if (*(int *)(param_2 + 0xc) == param_1) {
      uVar2 = 0x2cca4e0c;
      goto LAB_0c7e8dda;
    }
  }
  bVar1 = *(byte *)(param_2 + 0x33);
joined_r0x0c7e8e48:
  if (bVar1 - 2 < 2) {
    func_0x0c5966a0(iVar4,0xffffff,0);
    uStack_44 = 0xffffff;
    iVar4 = *(int *)(param_2 + 0x1c);
    uStack_20 = uStack_44;
  }
  else if (*(int *)(param_2 + 4) == param_1) {
    uStack_40 = 0xffffff;
    uStack_20 = uStack_40;
  }
  else if (((*(int *)(param_2 + 8) == param_1) || (*(int *)(param_2 + 0xc) == param_1)) &&
          (bVar1 < 2)) {
    func_0x0c5966a0(iVar4,0x4788ff,0);
    uStack_2c = 0xffffff;
    iVar4 = *(int *)(param_2 + 0x1c);
    uStack_20 = uStack_2c;
  }
  else {
    uStack_20 = 0x4788ff;
  }
  (*(code *)0x2c5bb5)(iVar4,uStack_20,0);
  return;
}


