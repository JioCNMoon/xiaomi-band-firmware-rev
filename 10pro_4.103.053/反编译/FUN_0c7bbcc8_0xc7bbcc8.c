// FUN_0c7bbcc8 @ 0xc7bbcc8  (thumb)

void FUN_0c7bbcc8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = func_0x0c596998(param_1);
  iVar3 = func_0x0c5976f0(param_1);
  uVar4 = func_0x0c597408(param_1);
  iVar5 = func_0x0c597770();
  if (iVar5 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  uStack_30 = 0;
  iStack_2c = 0;
  if (iVar2 == 2) {
    func_0x0c5968d0(iVar5,&uStack_30);
    iVar5 = iStack_2c;
    iVar6 = iStack_2c;
    if (0x142 < iStack_2c) {
      iVar6 = 0x143;
    }
    if (iVar6 < 0x2b) {
      iVar6 = 0x2b;
    }
    if (*(char *)(iVar1 + 0x1c) != '\x01') {
      if ((*(char *)(iVar1 + 0x1c) == '\x03') && (func_0x0c5970e8(iVar3,iVar6), 0x142 < iVar5)) {
        *(undefined1 *)(iVar1 + 0x1c) = 4;
        if (*(int *)(iVar1 + 0x14) != 0) {
          func_0x0c597748();
          *(undefined4 *)(iVar1 + 0x14) = 0;
        }
        FUN_0c7bbc18();
      }
      goto LAB_0c7bbd1a;
    }
    func_0x0c5970e8(iVar3,iVar6);
    if (0x2b < iVar5) goto LAB_0c7bbd1a;
    func_0x0c5963e8(iVar3,0x2cc9c360);
    func_0x0c5963e8(uVar4,0x2cc9c38c);
    func_0x0c5970e8(uVar4,0x143);
    func_0x0c5963e8(*(undefined4 *)(iVar3 + 0x18),0x2cc9c3bc);
  }
  else {
    if (iVar2 == 8) {
      if ((*(byte *)(iVar1 + 0x1c) & 0xfd) == 1) {
        FUN_0c7bac08(uVar4,iVar3);
      }
      goto LAB_0c7bbd1a;
    }
    if (iVar2 != 1) {
      return;
    }
    if (*(char *)(iVar1 + 0x1c) != '\0') {
      if (*(char *)(iVar1 + 0x1c) == '\x02') {
        *(undefined1 *)(iVar1 + 0x1c) = 3;
      }
      goto LAB_0c7bbd1a;
    }
  }
  *(char *)(iVar1 + 0x1c) = (char)iVar2;
LAB_0c7bbd1a:
  if (*(int *)(iVar1 + 0x18) != 0) {
    func_0x0c596470();
    func_0x0c596148(*(undefined4 *)(iVar1 + 0x18));
  }
  return;
}


