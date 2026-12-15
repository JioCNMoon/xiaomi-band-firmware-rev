// FUN_0c62f9a0 @ 0xc62f9a0  (thumb)

void FUN_0c62f9a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined3 uVar7;
  ulonglong uVar6;
  
  iVar1 = func_0x0c597408();
  uVar6 = CONCAT44(iVar1,0x2cdc7e34);
  FUN_0ca4ef40(6,0,0x2cc4f214,0x2cc4e0d8,0x2cdc7e34);
  if ((piRam201066e0 == (int *)0x0) || (piRam201066e0[2] == 0)) {
    uVar4 = 0x2cdc7e20;
  }
  else {
    iVar2 = FUN_0c62ed84();
    if (iVar2 == 0) {
      uVar6 = 0x2cdc7e20;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7e20);
      goto FUN_0c62f890;
    }
    iVar5 = *(int *)(iVar1 * 0x2c + *(int *)(piRam201066e0[2] + 4) + 0xc);
    iVar2 = iVar2 + iVar5 * 4;
    iVar3 = *(int *)(iVar2 + 0xe4);
    if (iVar3 != 4) {
      if (iVar3 == 0) {
        *(undefined4 *)(iVar2 + 0xe4) = 3;
      }
      else {
        *(int *)(iVar2 + 0xe4) = iVar3 + -1;
      }
    }
    iVar3 = FUN_0c633804();
    if (iVar3 == 0) {
      uVar6 = 0x2cdc7e20;
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7e20);
      goto FUN_0c62f890;
    }
    (**(code **)(iVar3 + 0x50))(iVar3,iVar5,*(undefined4 *)(iVar2 + 0xe4));
    if (piRam201066e0 != (int *)0x0) {
      iVar2 = *piRam201066e0;
      if (iVar2 != 0) {
        *(undefined1 *)(piRam201066e0 + 1) = 1;
        uVar6 = 0;
        FUN_0c280bc0(iVar2,&UNK_0c62fbf9,800,0,0);
      }
      goto FUN_0c62f890;
    }
    uVar4 = 0x2cdc7e0c;
  }
  uVar6 = (ulonglong)uVar4;
  FUN_0ca4ef40(3,0,0x2cc4f1f8,0x2cc4e0d8,uVar4);
FUN_0c62f890:
  if (piRam201066e0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4f1f8,0x2cc4e0d8,0x2cdc7dd0);
    return;
  }
  iVar2 = FUN_0c62ed84();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7dd0);
    return;
  }
  iVar1 = iVar1 * 0x2c;
  iVar3 = *(int *)(piRam201066e0[2] + 4) + iVar1;
  iVar2 = iVar2 + *(int *)(iVar3 + 0xc) * 4;
  func_0x0c5963e8(*(undefined4 *)(iVar3 + 4),
                  *(undefined4 *)(*(int *)(iVar3 + 0x14) + *(int *)(iVar2 + 0xe4) * 4));
  if (*(int *)(iVar2 + 0xe4) == 4) {
    uStack_28 = CONCAT13(uStack_28._3_1_,0x140000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x1414);
    func_0x0c5964d0(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar1),uStack_28,0);
    func_0x0c5964b8(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar1),2);
    uVar7 = 0x666666;
    iVar2 = *(int *)(piRam201066e0[2] + 4);
  }
  else {
    func_0x0c5964d0(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar1),
                    (int)CONCAT62((int6)(CONCAT53((int5)(uVar6 >> 0x18),0x220000) >> 0x10),0x2222),0
                   );
    func_0x0c596cf0(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar1),2);
    iVar2 = *(int *)(piRam201066e0[2] + 4);
    uVar7 = 0xffffff;
  }
  (*(code *)0x2c5bb5)(*(undefined4 *)(iVar2 + iVar1 + 8),uVar7,0);
  return;
}


