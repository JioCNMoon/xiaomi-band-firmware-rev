/* notefile @ 0xc14cc28 */

undefined4 * notefile(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *unaff_r8;
  
  param_3 = param_3 * 0x1000;
  *(undefined1 **)(unaff_r4 + 0x14) = param_4;
  *(undefined1 **)(unaff_r4 + 0x18) = param_4;
  *(int *)(unaff_r4 + 0x1c) = param_3 + 0x18;
  *param_4 = (char)unaff_r8;
  iVar5 = *(int *)(unaff_r4 + 0x14);
  iVar6 = *(int *)(unaff_r4 + 0x18) + 1;
  *(int *)(unaff_r4 + 0x18) = iVar6;
  if (iVar6 != iVar5) {
    if (*(char *)(unaff_r4 + 0x82) == '\0') {
      piVar2 = *(int **)(unaff_r4 + 0x44);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(unaff_r4 + 0x20);
      if (piVar2 != (int *)0x0) {
        do {
          uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,unaff_r4 + 0x48);
          iVar5 = *(int *)(unaff_r4 + 0x14);
          if (*(int *)(param_3 + 0x1c) == iVar5) {
            return (undefined4 *)0xffffffff;
          }
          if (uVar3 == 3) {
            iVar6 = *(int *)(unaff_r4 + 0x18) - iVar5;
            goto code_r0x0c14cbdc;
          }
          if (1 < uVar3) {
            return (undefined4 *)0xffffffff;
          }
          iVar6 = *(int *)(param_3 + 0x18) - *(int *)(unaff_r4 + 0x20);
          iVar5 = func_0x0c12b5a0(*(int *)(unaff_r4 + 0x20),1,iVar6,*(undefined4 *)(unaff_r4 + 0x40)
                                 );
          if (iVar5 != iVar6) {
            return (undefined4 *)0xffffffff;
          }
          if (uVar3 != 1) goto code_r0x0c14cb66;
          iVar6 = *(int *)(unaff_r4 + 0x18);
          piVar2 = *(int **)(unaff_r4 + 0x44);
          *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(param_3 + 0x1c);
          *(int *)(unaff_r4 + 0x1c) = iVar6;
        } while (piVar2 != (int *)0x0);
      }
      puVar4 = (undefined4 *)SCHED_SPORADIC();
      uVar1 = uRam0c14cc74;
      *puVar4 = uRam0c14cc74;
      if ((int)((uint)*(byte *)(puVar4 + 8) << 0x1f) < 0) {
        func_0x0c6888b8(puVar4[10],puVar4[8] & 0xfffffffe,uVar1,(uint)*(byte *)(puVar4 + 8) << 0x1f,
                        iVar6);
      }
      *puVar4 = uRam0c14cc78;
      func_0x0c150ff4(puVar4 + 1);
      return puVar4;
    }
    iVar6 = iVar6 - iVar5;
code_r0x0c14cbdc:
    iVar5 = func_0x0c12b5a0(iVar5,1,iVar6,*(undefined4 *)(unaff_r4 + 0x40));
    if (iVar5 != iVar6) {
      return (undefined4 *)0xffffffff;
    }
code_r0x0c14cb66:
    *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(param_3 + 0xc);
    if (unaff_r8 == (undefined4 *)0xffffffff) {
      return (undefined4 *)0x0;
    }
  }
  return unaff_r8;
}

