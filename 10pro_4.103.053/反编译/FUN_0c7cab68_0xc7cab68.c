// FUN_0c7cab68 @ 0xc7cab68  (thumb)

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

void FUN_0c7cab68(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [32];
  
  iVar1 = FUN_0c7cc768();
  if (iVar1 == 0) {
    uVar3 = 0x2cde6260;
    goto LAB_0c7cadf6;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc9efec,0x2cc9a444,0x2cde6260);
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x30);
  if (iVar2 == 0) {
    if (param_1 != 1) goto LAB_0c7cad38;
LAB_0c7cab9a:
    *(undefined1 *)(iVar1 + 0x104) = 0;
    iVar2 = *(int *)(iVar1 + 0x18);
    iVar1 = FUN_0c7cc768();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6250);
    }
    else if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7ca04,0x2cc9a444,0x2cde6250);
    }
    else {
      iVar2 = func_0x0c5970c0(iVar2);
      *(int *)(iVar1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        func_0x0c597018(iVar2,0,0);
        func_0x0c597018(*(undefined4 *)(iVar1 + 0x1c),0,0x30000);
        func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x1c),2);
        func_0x0c596248(*(undefined4 *)(iVar1 + 0x1c),0x130,8);
        uVar3 = 0xffffffe4;
        iVar1 = *(int *)(iVar1 + 0x1c);
        goto SUB_0c597290;
      }
      FUN_0ca4ef40(3,0,0x2cc9f008,0x2cc9a444,0x2cde6250);
    }
  }
  else {
    if (param_1 == 1) {
      func_0x0c596078(iVar2,0xc);
      goto LAB_0c7cab9a;
    }
    func_0x0c596078(iVar2,0);
    FUN_0c7caaec(iVar1);
LAB_0c7cad38:
    *(undefined1 *)(iVar1 + 0x104) = 1;
    if (*(int *)(iVar1 + 0x1c) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_0c7cccc0(*(undefined1 *)(*(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14 + 0xc)
                  );
      uVar4 = *(undefined4 *)(iVar1 + 0xc);
      uVar3 = FUN_0ca41974();
      func_0x0c595c20(uVar4,uVar3);
    }
    func_0x0c596e18(auStack_38,0,0x20);
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_0ca46938(auStack_38,0x20,0x2cc69614,*(char *)(iVar1 + 0xe9) + '\x01',
                   *(undefined1 *)(*(int *)(iVar1 + 4) + 8));
      func_0x0c595c20(*(undefined4 *)(iVar1 + 0x14),auStack_38);
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      func_0x0c595e00(auStack_38,0,0x20);
      iVar2 = *(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14;
      *(uint *)(iVar1 + 0xfc) = (uint)*(ushort *)(iVar2 + 0xe);
      if (*(char *)(iVar2 + 0x1c) == '\0') {
        uVar4 = 0x2cc9eedc;
        uVar3 = 0x2cc9eef4;
      }
      else {
        uVar4 = 0x2cc9eea4;
        uVar3 = 0x2cc9eec0;
      }
      uVar3 = FUN_0ca41990(uVar3,uVar4);
      FUN_0ca46938(auStack_38,0x20,uVar3,*(undefined4 *)(iVar1 + 0xfc));
      func_0x0c595c20(*(undefined4 *)(iVar1 + 0x10),auStack_38);
    }
  }
  FUN_0c7c9d3c();
  iVar2 = FUN_0c7cc768();
  if (iVar2 == 0) {
    uVar3 = 0x2cde620c;
LAB_0c7cadf6:
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,uVar3);
    return;
  }
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    return;
  }
  if (param_1 == 1) {
    uVar3 = 0xffffffba;
  }
  else {
    uVar3 = 0xffffffc5;
  }
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar1,5,0,uVar3);
  return;
}


