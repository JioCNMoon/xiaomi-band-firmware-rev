// FUN_0c1b3ab0 @ 0xc1b3ab0  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c1b3b60) */
/* WARNING: Removing unreachable block (ram,0x0c1b3b66) */
/* WARNING: Removing unreachable block (ram,0x0c1b3b8e) */
/* WARNING: Removing unreachable block (ram,0x0c1b3b9e) */
/* WARNING: Removing unreachable block (ram,0x0c1b3bac) */
/* WARNING: Removing unreachable block (ram,0x0c1b3bbc) */
/* WARNING: Removing unreachable block (ram,0x0c1b3bcc) */
/* WARNING: Removing unreachable block (ram,0x0c1b3b70) */

void FUN_0c1b3ab0(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_2 + 0xc);
  iVar6 = *(int *)(param_1 + 0x38);
  if ((*(byte *)(param_2 + 0xb) & 0xc0) == 0xc0) {
LAB_0c1b3b02:
    iVar7 = iVar4 << 2;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x24) - 1U & *(uint *)(param_2 + 8) & 0x3fffffff;
    iVar4 = *(int *)(*(int *)(param_1 + 0x34) + uVar5 * 4);
    iVar3 = *(int *)(iVar6 + iVar4 * 4);
    iVar7 = iVar4 << 2;
    if (param_2 == iVar3) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar5 * 4) = *(undefined4 *)(param_2 + 0xc);
      iVar6 = *(int *)(param_1 + 0x38);
    }
    else {
      do {
        iVar2 = iVar3;
        if (iVar4 == 0) {
          func_0x0c124180(0x2cb3a3ec,0xbe2);
          goto LAB_0c1b3b02;
        }
        iVar4 = *(int *)(iVar2 + 0xc);
        iVar3 = *(int *)(iVar6 + iVar4 * 4);
        iVar7 = iVar4 << 2;
      } while (param_2 != iVar3);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      iVar6 = *(int *)(param_1 + 0x38);
    }
  }
  *(uint *)(iVar6 + iVar7) = *(int *)(param_1 + 0x3c) << 1 | 1;
  *(int *)(param_1 + 0x3c) = iVar4;
  (**(code **)(param_1 + 4))(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x28) + -1;
  *(int *)(param_1 + 0x28) = iVar4;
  if (iVar4 < 0) {
    func_0x0c124180(0x2cb3a3ec,0xbf6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc1b3bd4);
    (*pcVar1)();
  }
  return;
}


