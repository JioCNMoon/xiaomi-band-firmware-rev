// FUN_0c80d690 @ 0xc80d690  (thumb)

/* WARNING: Possible PIC construction at 0x0c80d75e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c80d7dc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80d7e0) */
/* WARNING: Removing unreachable block (ram,0x0c80d762) */

void FUN_0c80d690(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_120 [256];
  
  if ((param_4 == 0) || (param_3 < 0)) {
LAB_0c80d784:
    FUN_0ca4ef40(3,0,0x2ccabea4,0x2ccab48c,0x2cdeae3c,param_3);
    return;
  }
  if (*(int *)(param_4 + 0xc) == 0) {
    if ((int)(uint)*(ushort *)(param_4 + 0x10) <= param_3) goto LAB_0c80d784;
    iVar3 = *(int *)(param_4 + param_3 * 4 + 0x14);
  }
  else {
    if ((int)(uint)*(ushort *)(param_4 + 0x12) <= param_3) goto LAB_0c80d784;
    iVar3 = *(int *)(param_4 + param_3 * 4 + 100);
  }
  if (iVar3 == 0) goto LAB_0c80d784;
  iVar4 = iVar3 + 8;
  if (*(int *)(param_2 + 0x34) == 0) {
    FUN_0c80d0ac(param_4,param_2,iVar4);
  }
  else {
    func_0x0c596e18(auStack_120,0,0xff);
    if ((*(char *)(iVar3 + 0x1c) == '\0') || (*(char *)(iVar3 + 0x1d) == '\0')) {
      FUN_0ca46938(auStack_120,0xff,0x2cbe8de4,*(undefined4 *)(iVar3 + 0x18));
    }
    else {
      FUN_0ca46938(auStack_120,0xff,0x2cc73cb8,*(undefined4 *)(iVar3 + 0x18));
    }
    func_0x0c595c20(*(undefined4 *)(param_2 + 0x34),auStack_120);
    FUN_0c80f4b8(*(undefined4 *)(param_2 + 0x34),2);
    FUN_0c89d674(*(undefined4 *)(param_2 + 0x34));
  }
  if (*(short *)(iVar3 + 0x30) == 0) {
    if (*(int *)(param_2 + 0x48) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_2 + 0x48) = 0;
      cVar1 = *(char *)(iVar3 + 0x14);
      iVar4 = *(int *)(param_2 + 0x3c);
      goto joined_r0x0c80d7c4;
    }
  }
  else if (*(int *)(param_2 + 0x48) == 0) {
    FUN_0c80d12c(param_4,param_2,iVar4);
  }
  else {
    FUN_0c80cfc8(param_2,iVar4);
  }
  cVar1 = *(char *)(iVar3 + 0x14);
  iVar4 = *(int *)(param_2 + 0x3c);
joined_r0x0c80d7c4:
  if (cVar1 == '\x0f') {
    if (iVar4 != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_2 + 0x3c) = 0;
    }
  }
  else if (iVar4 == 0) {
    FUN_0c80d234(param_4,param_2,iVar3);
  }
  else {
    FUN_0c80d1a4(param_4);
  }
  FUN_0c80d2ac(param_2);
  func_0x0c5964a8(param_2,0xc80cf39);
  func_0x0c5964a8(param_2,0xc80cea9);
  if (*(short *)(iVar3 + 0x30) == 0) {
    uVar2 = 0xc80cea9;
  }
  else {
    uVar2 = 0xc80cf39;
  }
  (*(code *)0x2c6c0d)(param_2,uVar2,7,param_3);
  return;
}


