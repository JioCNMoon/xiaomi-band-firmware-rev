// FUN_0c841f00 @ 0xc841f00  (thumb)

/* WARNING: Possible PIC construction at 0x0c841f30: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841f46: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841e80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841e94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c841e84) */
/* WARNING: Removing unreachable block (ram,0x0c841f4a) */
/* WARNING: Removing unreachable block (ram,0x0c841d74) */
/* WARNING: Removing unreachable block (ram,0x0c841ec6) */
/* WARNING: Removing unreachable block (ram,0x0c841ed4) */
/* WARNING: Removing unreachable block (ram,0x0c841ee2) */
/* WARNING: Removing unreachable block (ram,0x0c841db8) */
/* WARNING: Removing unreachable block (ram,0x0c841dc8) */
/* WARNING: Removing unreachable block (ram,0x0c841dca) */
/* WARNING: Removing unreachable block (ram,0x0c841ef6) */
/* WARNING: Removing unreachable block (ram,0x0c841dde) */
/* WARNING: Removing unreachable block (ram,0x0c841de0) */
/* WARNING: Removing unreachable block (ram,0x0c841de4) */
/* WARNING: Removing unreachable block (ram,0x0c841df2) */
/* WARNING: Removing unreachable block (ram,0x0c841e58) */
/* WARNING: Removing unreachable block (ram,0x0c841e5c) */
/* WARNING: Removing unreachable block (ram,0x0c841ee4) */
/* WARNING: Removing unreachable block (ram,0x0c841eec) */
/* WARNING: Removing unreachable block (ram,0x0c841ef4) */
/* WARNING: Removing unreachable block (ram,0x0c841e72) */
/* WARNING: Removing unreachable block (ram,0x0c841e7a) */
/* WARNING: Removing unreachable block (ram,0x0c841f34) */
/* WARNING: Removing unreachable block (ram,0x0c841e98) */

void FUN_0c841f00(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x7c);
  if (param_2 != 0) {
    iVar1 = (**(code **)(iVar3 + 0x34))();
    iVar3 = *(int *)(param_1 + 0x7c);
    if (param_2 != iVar1) goto LAB_0c841f1a;
  }
  param_2 = 0;
LAB_0c841f1a:
  (**(code **)(iVar3 + 0x3c))(param_2);
  *(int *)(param_1 + 0xc20) = param_2;
  uVar2 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x38))();
  (*(code *)0x1c0658c5)(param_1 + 0x100,uVar2);
  return;
}


