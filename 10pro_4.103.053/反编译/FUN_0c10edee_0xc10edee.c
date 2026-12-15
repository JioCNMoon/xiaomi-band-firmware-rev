// FUN_0c10edee @ 0xc10edee  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c10e640) */
/* WARNING: Removing unreachable block (ram,0x0c10e66a) */
/* WARNING: Removing unreachable block (ram,0x0c10e690) */
/* WARNING: Removing unreachable block (ram,0x0c10e670) */
/* WARNING: Removing unreachable block (ram,0x0c10e7e0) */
/* WARNING: Removing unreachable block (ram,0x0c10e678) */
/* WARNING: Removing unreachable block (ram,0x0c10e646) */

void FUN_0c10edee(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [5];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_2 != 0) {
    if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
      uVar4 = 0;
      iVar3 = *(int *)(param_1 + 0xc);
      do {
        iVar1 = uVar4 * 8;
        uVar4 = uVar4 + 1;
        if (*(int *)(*(int *)(param_1 + 0xc) + iVar1) == param_2) {
          uVar4 = *(uint *)(iVar3 + 4) & 0xff0000;
          FUN_0c10d74c(param_1,uVar4);
          if (cRam20101334 == '\0') {
            return;
          }
          goto FUN_0c10e614;
        }
        iVar3 = iVar3 + 8;
      } while (((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a != uVar4);
    }
    return;
  }
  FUN_0c10d74c(param_1,0xf0000);
  if (cRam20101334 == '\0') {
    return;
  }
  uVar4 = 0xf0000;
FUN_0c10e614:
  uVar2 = FUN_0c11085c(0xff,uVar4,0xff,uStack_18);
  uVar5 = uVar2 & 0x10;
  func_0x0c113c74(param_1);
  if ((uVar2 & 4) == 0) {
    if (uVar4 == 0xf0000) {
      iVar3 = func_0x0c113aec(param_1);
      if (iVar3 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar5 == 0) goto LAB_0c10e762;
    }
    else {
      if (uVar4 != 0) goto LAB_0c10e762;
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
  else if ((uVar4 == 0xf0000) || (uVar4 == 0)) {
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
    aiStack_2c[0] = 0;
    iVar3 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),2,aiStack_2c);
    if (iVar3 == 1) {
      iStack_34 = aiStack_2c[0];
    }
    else {
      iStack_34 = FUN_0c110718(2);
    }
    if (iStack_34 != 0x200007d1) {
      iStack_30 = 0;
      iVar3 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),1,&iStack_30);
      if (iVar3 == 1) {
        aiStack_2c[0] = iStack_30;
      }
      else {
        aiStack_2c[0] = FUN_0c110718(1);
      }
      if (aiStack_2c[0] != 0x200007d1) goto LAB_0c10e762;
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


