// FUN_0c711b38 @ 0xc711b38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5f575c) */
/* WARNING: Removing unreachable block (ram,0x0c5f5764) */
/* WARNING: Removing unreachable block (ram,0x0c5f5792) */
/* WARNING: Removing unreachable block (ram,0x0c5f5768) */
/* WARNING: Removing unreachable block (ram,0x0c5f57a8) */
/* WARNING: Removing unreachable block (ram,0x0c5f5774) */
/* WARNING: Removing unreachable block (ram,0x0c5f578c) */

void FUN_0c711b38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  uVar1 = FUN_0c711990();
  *(undefined4 *)(param_1 + 0x10) = 0xc711a75;
  *(undefined4 *)(param_1 + 0x14) = 0xc711a09;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7119e9;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0xc711ae9;
  *(undefined4 *)(param_1 + 0x18) = 0xc7119f9;
  iVar2 = FUN_0c54c764(0x2cbcd724,0,0xc711a09,0xc7119f9,param_4);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x84) = (char)iVar2;
  iVar3 = FUN_0c54c764(0x2cbcd710);
  iVar2 = iVar3;
  if (iVar3 != 0) {
    iVar2 = 1;
  }
  cVar4 = *(char *)(param_1 + 0x84);
  *(char *)(param_1 + 0x85) = (char)iVar2;
  if (cVar4 != '\0') {
    if (iVar3 == 0) {
      cVar4 = '\x01';
    }
    else {
      cVar4 = '\x02';
    }
  }
  func_0x0c596b90(param_1 + 0x24,cVar4);
  iVar3 = FUN_0c7119a4(*(undefined4 *)(param_1 + 0x20));
  iVar2 = iVar3;
  if (iVar3 != 0) {
    iVar2 = 1;
  }
  *(bool *)(param_1 + 0x86) = iVar3 == 2;
  *(char *)(param_1 + 0x87) = (char)iVar2;
  func_0x0c596b90(param_1 + 0x44);
  func_0x0c596b90(param_1 + 100,0);
  uVar1 = FUN_0c8ee498(0x2ce0684c,&UNK_0c711cb5,param_1);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  uVar1 = FUN_0c8ee5dc(2,0x2c,&UNK_0c711de1,param_1);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  uVar1 = FUN_0c8ee5dc(2,0x40,&UNK_0c711de1,param_1);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  return;
}


