// FUN_0c6335e8 @ 0xc6335e8  (thumb)

void FUN_0c6335e8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  uVar5 = *unaff_r7;
  uVar6 = unaff_r7[1];
  uVar7 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r9;
  unaff_r7[1] = unaff_r8;
  *unaff_r7 = uVar7;
  unaff_r7[-1] = unaff_r6;
  unaff_r7[-2] = uVar6;
  unaff_r7[-3] = uVar5;
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    unaff_r7[-8] = 0x2cdc87ec;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  iVar2 = FUN_0c633804();
  if ((*(char *)(iVar1 + 0x103) == '\0') && (*(char *)(iVar1 + 0x104) == '\0')) {
    if (iVar2 == 0) {
      if (iRam200d9ae4 == 0) {
        return;
      }
    }
    else {
      puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x8c))(iVar2,0,0,0);
      if (puVar3 != (undefined4 *)0x0) {
        iVar4 = func_0x0c596428(*puVar3);
        func_0x0c596d30(puVar3);
        if (iVar4 != 0) {
          (**(code **)(iVar2 + 0x34))(iVar2,0);
          unaff_r7[-7] = 1;
          unaff_r7[-6] = 0;
          unaff_r7[-8] = 0x2cdc8828;
          FUN_0ca4ef40(6,0,0x2cc508b8,0x2cc4e0d8);
          if (iRam200d9ae4 == 0) {
            return;
          }
          FUN_0c5f7a48(iRam200d9ae4,0);
        }
      }
      if (iRam200d9ae4 == 0) {
        return;
      }
      if ((*(char *)(iVar1 + 0x103) != '\0') || (*(char *)(iVar1 + 0x104) != '\0'))
      goto LAB_0c636030;
    }
    unaff_r7[-8] = 0x2cdc87ec;
    FUN_0ca4ef40(6,0,0x2cc5093c,0x2cc4e0d8);
    func_0x0c5964b8(*(undefined4 *)(iRam200d9ae4 + 0x18),1);
    func_0x0c596708(iRam200d9ae4,0x99,0);
    uVar5 = 0x2cc50834;
  }
  else {
    if (iRam200d9ae4 == 0) {
      return;
    }
LAB_0c636030:
    unaff_r7[-8] = 0x2cdc87ec;
    FUN_0ca4ef40(6,0,0x2cc508f8,0x2cc4e0d8);
    func_0x0c596cf0(*(undefined4 *)(iRam200d9ae4 + 0x18),1);
    func_0x0c596708(iRam200d9ae4,0xff,0);
    uVar5 = 0x2cc50768;
  }
  uVar6 = uRam200d9ae8;
  uVar5 = FUN_0ca41974(uVar5);
  (*(code *)0x1c075625)(uVar6,uVar5);
  return;
}


