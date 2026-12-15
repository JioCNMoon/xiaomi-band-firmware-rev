// FUN_0c7cb770 @ 0xc7cb770  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cabfc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cad02: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cae28: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cad06) */
/* WARNING: Removing unreachable block (ram,0x0c7cac00) */
/* WARNING: Removing unreachable block (ram,0x0c7cae14) */
/* WARNING: Removing unreachable block (ram,0x0c7cac88) */
/* WARNING: Removing unreachable block (ram,0x0c7cac98) */
/* WARNING: Removing unreachable block (ram,0x0c7cae2c) */
/* WARNING: Removing unreachable block (ram,0x0c7cad18) */
/* WARNING: Removing unreachable block (ram,0x0c7cab94) */
/* WARNING: Removing unreachable block (ram,0x0c7cab9a) */
/* WARNING: Removing unreachable block (ram,0x0c7cae80) */
/* WARNING: Removing unreachable block (ram,0x0c7cabb0) */
/* WARNING: Removing unreachable block (ram,0x0c7cae5c) */
/* WARNING: Removing unreachable block (ram,0x0c7cabb8) */
/* WARNING: Removing unreachable block (ram,0x0c7cabc6) */
/* WARNING: Removing unreachable block (ram,0x0c7cae6e) */
/* WARNING: Removing unreachable block (ram,0x0c7cae20) */

void FUN_0c7cb770(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [32];
  undefined4 uStack_18;
  
  iVar2 = FUN_0c7cc768();
  if (iVar2 == 0) {
    uStack_18 = 0x2cde615c;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444);
    return;
  }
  bVar1 = *(byte *)(iVar2 + 0xe9);
  iVar3 = FUN_0c7cc768();
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
    uStack_18 = 0x2cde6340;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444);
    return;
  }
  if ((byte)(*(char *)(*(int *)(iVar3 + 4) + 8) - 1U) <= bVar1) {
    return;
  }
  if (*(int *)(iVar2 + 0x48) != 0) {
    if (*(int *)(iVar2 + 0x4c) == 0) {
      uStack_18 = 0x2cde615c;
      FUN_0ca4ef40(3,0,0x2cc9f178,0x2cc9a444);
      return;
    }
    if (*(char *)(iVar2 + 0x100) != '\0') {
      FUN_0c7cc2fc();
    }
    if (*(int *)(iVar2 + 0xd0) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0xd0) = 0;
    }
    FUN_0c77d768(0x2cbe1408);
    *(char *)(iVar2 + 0xe9) = *(char *)(iVar2 + 0xe9) + '\x01';
    FUN_0c7cb540();
    FUN_0c793f20();
    if (*(int *)(iVar2 + 0xe4) != 0) {
      func_0x0c595ea0();
    }
    if (*(int *)(iVar2 + 0xe0) == 0) {
      uVar4 = func_0x0c596ed8(0xc7ca931,400,0);
      *(undefined4 *)(iVar2 + 0xe0) = uVar4;
    }
    else {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(iVar2 + 0xe0));
    }
    iVar2 = FUN_0c7cc768();
    if (iVar2 == 0) {
      uVar4 = 0x2cde6260;
    }
    else {
      if (*(int *)(iVar2 + 4) == 0) {
        FUN_0ca4ef40(3,0,0x2cc9efec,0x2cc9a444,0x2cde6260);
        return;
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        func_0x0c596078(*(int *)(iVar2 + 0x30),0);
        FUN_0c7caaec(iVar2);
      }
      *(undefined1 *)(iVar2 + 0x104) = 1;
      if (*(int *)(iVar2 + 0x1c) != 0) {
        func_0x0c597748();
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_0c7cccc0(*(undefined1 *)
                      (*(int *)(iVar2 + 4) + (uint)*(byte *)(iVar2 + 0xe9) * 0x14 + 0xc));
        uVar5 = *(undefined4 *)(iVar2 + 0xc);
        uVar4 = FUN_0ca41974();
        func_0x0c595c20(uVar5,uVar4);
      }
      func_0x0c596e18(auStack_38,0,0x20);
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_0ca46938(auStack_38,0x20,0x2cc69614,*(char *)(iVar2 + 0xe9) + '\x01',
                     *(undefined1 *)(*(int *)(iVar2 + 4) + 8));
        func_0x0c595c20(*(undefined4 *)(iVar2 + 0x14),auStack_38);
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        func_0x0c595e00(auStack_38,0,0x20);
        iVar3 = *(int *)(iVar2 + 4) + (uint)*(byte *)(iVar2 + 0xe9) * 0x14;
        *(uint *)(iVar2 + 0xfc) = (uint)*(ushort *)(iVar3 + 0xe);
        if (*(char *)(iVar3 + 0x1c) == '\0') {
          uVar5 = 0x2cc9eedc;
          uVar4 = 0x2cc9eef4;
        }
        else {
          uVar5 = 0x2cc9eea4;
          uVar4 = 0x2cc9eec0;
        }
        uVar4 = FUN_0ca41990(uVar4,uVar5);
        FUN_0ca46938(auStack_38,0x20,uVar4,*(undefined4 *)(iVar2 + 0xfc));
        func_0x0c595c20(*(undefined4 *)(iVar2 + 0x10),auStack_38);
      }
      FUN_0c7c9d3c();
      iVar2 = FUN_0c7cc768();
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          return;
        }
        if (*(int *)(iVar2 + 0x10) == 0) {
          return;
        }
        if (*(int *)(iVar2 + 0x14) == 0) {
          return;
        }
        (*(code *)0x1c02afdd)(*(int *)(iVar2 + 0xc),5,0,0xffffffc5);
        return;
      }
      uVar4 = 0x2cde620c;
    }
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,uVar4);
    return;
  }
  uStack_18 = 0x2cde615c;
  FUN_0ca4ef40(3,0,0x2cc9f128,0x2cc9a444);
  return;
}


