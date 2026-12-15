// FUN_0c10f27c @ 0xc10f27c  (thumb)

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

void FUN_0c10f27c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [3];
  int iStack_20;
  int iStack_1c;
  
  piVar3 = (int *)*param_1;
  iVar7 = *piVar3;
  uVar5 = piVar3[2];
  uVar4 = (undefined1)piVar3[1];
  iStack_20 = 0;
  iVar1 = FUN_0c10dc94(iVar7,(uint)*(ushort *)(iVar7 + 0x30) | uVar5 & 0xff0000,uVar4,&iStack_20);
  if (iVar1 == 1) {
    iStack_1c = iStack_20;
  }
  else {
    iStack_1c = FUN_0c110718(uVar4);
    iVar7 = *piVar3;
    uVar4 = (undefined1)piVar3[1];
  }
  *(undefined1 *)(piVar3 + 1) = 0;
  piVar3[3] = iStack_1c;
  iStack_20 = iStack_1c;
  FUN_0c10d9b0(iVar7,uVar5 & 0xff0000,uVar4,piVar3);
  *(undefined1 *)(piVar3 + 1) = uVar4;
  puVar2 = (undefined4 *)FUN_0c10d8a8(*piVar3,piVar3[2]);
  FUN_0c11058c(*puVar2,(char)piVar3[1],piVar3[3]);
  if (cRam20101334 == '\0') {
    return;
  }
  iVar1 = piVar3[1];
  iVar7 = *piVar3;
  uVar6 = piVar3[2] & 0xff0000;
  uVar5 = FUN_0c11085c((char)iVar1);
  uVar8 = uVar5 & 0x10;
  if ((char)iVar1 != -1) goto SUB_0c113c74;
  func_0x0c113c74(iVar7);
  if ((uVar5 & 4) == 0) {
    if (uVar6 == 0xf0000) {
      iVar1 = func_0x0c113aec(iVar7);
      if (iVar1 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar8 == 0) goto LAB_0c10e762;
    }
    else {
      if (uVar6 != 0) goto LAB_0c10e762;
      iVar1 = func_0x0c113aec(iVar7);
      if (iVar1 != 0) goto LAB_0c10e7f4;
joined_r0x0c10e6fe:
      if (uVar8 == 0) {
        func_0x0c113c6c(iVar7);
        goto SUB_0c113c74;
      }
    }
    FUN_0c10e470(iVar7);
  }
  else if ((uVar6 == 0xf0000) || (uVar6 == 0)) {
    FUN_0c1110bc(iVar7,0x30,0);
    func_0x0c113db4(iVar7);
    iVar1 = func_0x0c113aec(iVar7);
    if (iVar1 != 0) {
      func_0x0c113db4();
    }
    if (uVar8 != 0) {
      FUN_0c10e470(iVar7);
    }
  }
  else {
    aiStack_2c[0] = 0;
    iVar1 = FUN_0c10dc94(iVar7,*(undefined2 *)(iVar7 + 0x30),2,aiStack_2c);
    if (iVar1 == 1) {
      iStack_34 = aiStack_2c[0];
    }
    else {
      iStack_34 = FUN_0c110718(2);
    }
    if (iStack_34 != 0x200007d1) {
      iStack_30 = 0;
      iVar1 = FUN_0c10dc94(iVar7,*(undefined2 *)(iVar7 + 0x30),1,&iStack_30);
      if (iVar1 == 1) {
        aiStack_2c[0] = iStack_30;
      }
      else {
        aiStack_2c[0] = FUN_0c110718(1);
      }
      if (aiStack_2c[0] != 0x200007d1) goto LAB_0c10e762;
    }
    FUN_0c1110bc(iVar7,0x30,0);
    func_0x0c113db4(iVar7);
  }
LAB_0c10e762:
  func_0x0c113c6c(iVar7);
SUB_0c113c74:
  (*(code *)0x1c02b969)(iVar7);
  return;
}


