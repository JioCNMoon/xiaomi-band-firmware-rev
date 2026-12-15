// FUN_0c729ae0 @ 0xc729ae0  (thumb)

/* WARNING: Possible PIC construction at 0x0c72998a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299a6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7299de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7299d0) */
/* WARNING: Removing unreachable block (ram,0x0c7299ba) */
/* WARNING: Removing unreachable block (ram,0x0c7299aa) */
/* WARNING: Removing unreachable block (ram,0x0c72998e) */
/* WARNING: Removing unreachable block (ram,0x0c7299e2) */
/* WARNING: Removing unreachable block (ram,0x0c729994) */
/* WARNING: Removing unreachable block (ram,0x0c7299f0) */
/* WARNING: Removing unreachable block (ram,0x0c7299a2) */
/* WARNING: Removing unreachable block (ram,0x0c729a0a) */
/* WARNING: Removing unreachable block (ram,0x0c7299c0) */
/* WARNING: Removing unreachable block (ram,0x0c729a3e) */

void FUN_0c729ae0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_30;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x38);
  *(undefined4 **)(param_1 + 0x44) = puVar1;
  iVar2 = FUN_0c725f1c();
  puVar1[0xd] = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc820c4);
  uRam2010c8ac = 0;
  uVar3 = FUN_0ca41974(0x2cc820d0);
  FUN_0c5f96d8(param_2,uVar3,0,0,0);
  piVar5 = *(int **)(param_1 + 0x44);
  if (*piVar5 == 0) {
    iVar6 = func_0x0c597170(param_2);
    uVar3 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(iVar6,uVar3,0);
    uVar3 = FUN_0ca41974(0x2cc820dc);
    func_0x0c5973b8(iVar6,0x2cbe8de4,uVar3);
    func_0x0c5964c0(iVar6,0x17c);
    func_0x0c595b38(iVar6,2,0);
    func_0x0c597290(iVar6,9,0,0xffffffe2);
    iVar2 = piVar5[1];
    *piVar5 = iVar6;
  }
  else {
    iVar2 = piVar5[1];
  }
  if (iVar2 == 0) {
    uVar3 = FUN_0ca41974(0x2cc820f4);
    iVar6 = FUN_0c72c5b0(param_2,uVar3,0xc7298a9,0x277afa,0xb4,0x50,5,0,0xffffffd8,piVar5);
    iVar2 = piVar5[0xc];
    piVar5[1] = iVar6;
  }
  else {
    iVar2 = piVar5[0xc];
  }
  if (iVar2 == 0) {
    iVar2 = func_0x0c596ed8(0xc729a71,200,piVar5);
    piVar5[0xc] = iVar2;
    func_0x0c595ea0();
    iVar2 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar2 + 8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar2 + 8);
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc82108);
    func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,9,0,0);
    *(undefined4 *)(iVar2 + 8) = uVar3;
    iVar2 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar2 + 0xc);
  }
  else {
    iVar6 = *(int *)(iVar2 + 0xc);
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc82120);
    func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,9,0,0xffffffb0);
    iVar6 = *(int *)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x10);
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc82134);
    func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,9,0,0x14);
    iVar6 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x14);
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc820dc);
    func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c5966a0(uVar3,0xaaaaaa,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,5,0,0xffffffc4);
    iVar6 = *(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x18);
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c596ed8(0xc7298fd,3000,iVar2);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    func_0x0c595ea0();
    iVar2 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar2 + 0x1c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar6 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc82148);
    func_0x0c5973b8(uVar3,0x2cbe8de4,uVar4);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,9,0,0xffffffc4);
    iVar6 = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x20);
  }
  if (iVar6 == 0) {
    uVar3 = FUN_0ca41974(0x2cc8215c);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc7298a9,uStack_30,0xb4,0x50,5,0,0xffffff7e,iVar2);
    iVar6 = *(int *)(iVar2 + 0x24);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x24);
  }
  if (iVar6 == 0) {
    uVar3 = FUN_0ca41974(0x2cc82168);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc729939,0x277afa,0xb4,0x50,5,0,0xffffffd8,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
  }
  puVar1[10] = 0;
  if (puVar1[10] == 0) {
    func_0x0c5964b8(*puVar1,1);
    func_0x0c5964b8(puVar1[1],1);
    (*(code *)0x1c029429)(puVar1[1],0x80);
    return;
  }
  (*(code *)0x1c029299)();
  return;
}


