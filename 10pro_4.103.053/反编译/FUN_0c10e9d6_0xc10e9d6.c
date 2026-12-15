// FUN_0c10e9d6 @ 0xc10e9d6  (thumb)

/* WARNING: Possible PIC construction at 0x0c10e646: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e76a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e678: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e708: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c10e76e) */
/* WARNING: Removing unreachable block (ram,0x0c10e73a) */
/* WARNING: Removing unreachable block (ram,0x0c10e744) */
/* WARNING: Removing unreachable block (ram,0x0c10e72a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d8) */
/* WARNING: Removing unreachable block (ram,0x0c10e6dc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6e2) */
/* WARNING: Removing unreachable block (ram,0x0c10e70c) */
/* WARNING: Removing unreachable block (ram,0x0c10e718) */
/* WARNING: Removing unreachable block (ram,0x0c10e71a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6e8) */
/* WARNING: Removing unreachable block (ram,0x0c10e64a) */
/* WARNING: Removing unreachable block (ram,0x0c10e650) */
/* WARNING: Removing unreachable block (ram,0x0c10e656) */
/* WARNING: Removing unreachable block (ram,0x0c10e65c) */
/* WARNING: Removing unreachable block (ram,0x0c10e662) */
/* WARNING: Removing unreachable block (ram,0x0c10e67c) */
/* WARNING: Removing unreachable block (ram,0x0c10e682) */
/* WARNING: Removing unreachable block (ram,0x0c10e688) */
/* WARNING: Removing unreachable block (ram,0x0c10e6c6) */
/* WARNING: Removing unreachable block (ram,0x0c10e6cc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d2) */

void FUN_0c10e9d6(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  uint uVar5;
  
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[10];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = unaff_r7[8];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r7[6];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  param_2 = param_2 & 0xff0000;
  uVar2 = FUN_0c11085c(param_3);
  uVar5 = uVar2 & 0x10;
  if (param_3 != 0xff) goto SUB_0c113c74;
  func_0x0c113c74(param_1);
  if ((uVar2 & 4) == 0) {
    if (param_2 == 0xf0000) {
      iVar3 = func_0x0c113aec(param_1);
      if (iVar3 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar5 == 0) goto LAB_0c10e762;
    }
    else {
      if (param_2 != 0) goto LAB_0c10e762;
      iVar3 = func_0x0c113aec(param_1);
      if (iVar3 != 0) goto LAB_0c10e7f4;
joined_r0x0c10e6fe:
      if (uVar5 == 0) {
        func_0x0c113c6c(param_1);
        goto SUB_0c113c74;
      }
    }
    FUN_0c10e470(param_1);
  }
  else if ((param_2 == 0xf0000) || (param_2 == 0)) {
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
    iVar3 = func_0x0c113aec(param_1);
    if (iVar3 != 0) {
      func_0x0c113db4();
    }
    if (uVar5 != 0) {
      FUN_0c10e470(param_1);
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x30);
    unaff_r7[1] = 0;
    iVar3 = FUN_0c10dc94(param_1,uVar1,2,unaff_r7 + 1);
    if (iVar3 == 1) {
      unaff_r7[-1] = unaff_r7[1];
    }
    else {
      uVar4 = FUN_0c110718(2);
      unaff_r7[-1] = uVar4;
    }
    if (unaff_r7[-1] != 0x200007d1) {
      uVar1 = *(undefined2 *)(param_1 + 0x30);
      *unaff_r7 = 0;
      iVar3 = FUN_0c10dc94(param_1,uVar1,1,unaff_r7);
      if (iVar3 == 1) {
        unaff_r7[1] = *unaff_r7;
      }
      else {
        uVar4 = FUN_0c110718(1);
        unaff_r7[1] = uVar4;
      }
      if (unaff_r7[1] != 0x200007d1) goto LAB_0c10e762;
    }
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
  }
LAB_0c10e762:
  func_0x0c113c6c(param_1);
SUB_0c113c74:
  (*(code *)0x1c02b969)(param_1);
  return;
}


