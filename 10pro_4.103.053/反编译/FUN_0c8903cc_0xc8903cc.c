// FUN_0c8903cc @ 0xc8903cc  (thumb)

/* WARNING: Possible PIC construction at 0x0c89038a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89035e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c890306: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c890338: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89030a) */
/* WARNING: Removing unreachable block (ram,0x0c890318) */
/* WARNING: Removing unreachable block (ram,0x0c890362) */
/* WARNING: Removing unreachable block (ram,0x0c890372) */
/* WARNING: Removing unreachable block (ram,0x0c89038e) */
/* WARNING: Removing unreachable block (ram,0x0c89033c) */

void FUN_0c8903cc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0xb0) == 0) {
    return;
  }
  func_0x0c5972f0();
  iVar2 = func_0x0c5964c8();
  if (param_3 < 0) {
    iVar6 = iVar2 / 3;
    iVar7 = -param_3;
    iVar1 = (iVar6 * 3) / 5;
    if ((-iVar1 == param_3 || iVar7 < iVar1) || (iVar3 = iVar6 - iVar1, iVar3 < 1))
    goto LAB_0c89024c;
    iVar4 = iVar3;
    if (-iVar6 == param_3 || iVar7 < iVar6) {
      iVar4 = iVar7 - iVar1;
    }
    iVar6 = *(int *)(param_1 + 0xb0);
    uVar5 = (iVar4 * 0xff) / iVar3 & 0xff;
    iVar7 = *(int *)(iVar6 + 0xf0);
    if (iVar7 != 0) {
      func_0x0c5962d0(iVar7,param_3 + iVar2,0);
      func_0x0c5964b8(iVar7,1);
      if (uVar5 != 0) {
        func_0x0c596cf0(iVar7,2);
        goto SUB_0c596708;
      }
      goto LAB_0c890358;
    }
    iVar7 = *(int *)(iVar6 + 0xf8);
    if (iVar7 != 0) {
      func_0x0c5962d0(iVar7,param_3 + iVar2,0);
      func_0x0c5964b8(iVar7,1);
      if (uVar5 != 0) {
        func_0x0c596cf0(iVar7,2);
        goto SUB_0c596708;
      }
      goto LAB_0c890384;
    }
  }
  else {
LAB_0c89024c:
    iVar6 = *(int *)(param_1 + 0xb0);
    iVar7 = *(int *)(iVar6 + 0xf0);
    if (iVar7 != 0) {
      func_0x0c5962d0(iVar7,param_3 + iVar2,0);
      func_0x0c5964b8(iVar7,1);
LAB_0c890358:
      uVar5 = 0;
      goto SUB_0c596708;
    }
    iVar7 = *(int *)(iVar6 + 0xf8);
    if (iVar7 != 0) {
      func_0x0c5962d0(iVar7,param_3 + iVar2,0);
      func_0x0c5964b8(iVar7,1);
LAB_0c890384:
      uVar5 = 0;
      goto SUB_0c596708;
    }
    uVar5 = 0;
  }
  iVar7 = *(int *)(iVar6 + 0xf4);
  if (iVar7 == 0) {
    return;
  }
  func_0x0c5962d0(iVar7,param_3 + iVar2,0);
  func_0x0c5964b8(iVar7,1);
SUB_0c596708:
  (*(code *)0x2c5ca5)(iVar7,uVar5,0);
  return;
}


