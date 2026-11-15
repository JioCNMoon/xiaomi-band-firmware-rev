// bg_grad_dir @ 0xc3b4440  (thumb)

undefined4 bg_grad_dir(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  int *unaff_r9;
  byte *unaff_r10;
  uint uVar8;
  bool bVar9;
  undefined8 unaff_d8;
  int iStack00000000;
  
code_r0x0c3b4440:
  uVar7 = param_4 - param_3;
  uVar1 = (param_1 - unaff_r6) - (uint)(param_4 < param_3);
  uVar8 = *unaff_r4;
  uVar4 = unaff_r4[1];
  *(uint *)(unaff_r7 + 0x20) = uVar7;
  *(uint *)(unaff_r7 + 0x24) = uVar1;
  if ((uVar8 != 0 || uVar4 != 0) &&
     ((int)((uVar1 - uVar4) - (uint)(uVar7 < uVar8)) < 0 ==
      (SBORROW4(uVar1,uVar4) != SBORROW4(uVar1 - uVar4,(uint)(uVar7 < uVar8))))) goto LAB_0c3b44b0;
  *unaff_r4 = uVar7;
  unaff_r4[1] = uVar1;
LAB_0c3b4460:
  *unaff_r10 = (byte)unaff_r5;
  *(int *)(unaff_r7 + 0x1c) = param_2;
LAB_0c3b44b0:
  do {
    unaff_r8 = unaff_r8 + 1;
    unaff_r5 = (uint)unaff_r8;
    if (*(byte *)(unaff_r9 + 1) <= unaff_r5) goto LAB_0c3b447a;
    param_2 = *unaff_r9;
    *(undefined8 *)(unaff_r7 + 0x20) = unaff_d8;
    param_2 = unaff_r5 * 0x34 + param_2;
    *(uint *)(unaff_r7 + 8) = unaff_r5 << 4;
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x6c);
    puVar3 = (undefined8 *)(iVar6 + unaff_r5 * 0x10);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      param_4 = *(uint *)(iVar6 + unaff_r5 * 0x10);
      param_1 = *(int *)((int)puVar3 + 4);
      if (((param_4 == 0 && param_1 == 0) || (*(char *)(puVar3 + 1) != '\0')) ||
         (*(char *)((int)puVar3 + 9) != '\0')) goto LAB_0c3b4488;
      bVar9 = *(uint *)(unaff_r7 + 0x18) < param_4;
      unaff_r6 = *(int *)(unaff_r7 + 0x14);
      if ((int)((unaff_r6 - param_1) - (uint)bVar9) < 0 ==
          (SBORROW4(unaff_r6,param_1) != SBORROW4(unaff_r6 - param_1,(uint)bVar9))) {
        *puVar3 = unaff_d8;
LAB_0c3b446c:
        *(int *)(unaff_r7 + 0x1c) = param_2;
        *unaff_r4 = 0;
        unaff_r4[1] = 0;
        *unaff_r10 = unaff_r8;
LAB_0c3b447a:
        return *(undefined4 *)(unaff_r7 + 0x1c);
      }
      param_3 = *(uint *)(unaff_r7 + 0x18);
      goto code_r0x0c3b4440;
    }
LAB_0c3b4488:
    iStack00000000 = unaff_r7 + 0x20;
    *(undefined8 **)(unaff_r7 + 4) = puVar3;
    *(int *)(unaff_r7 + 8) = param_2;
    iVar2 = func_0x0c44f250();
    iVar5 = *(int *)(unaff_r7 + 4);
    param_2 = *(int *)(unaff_r7 + 8);
    if (-1 < iVar2) {
      uVar1 = *(uint *)(unaff_r7 + 0x20);
      uVar4 = *(uint *)(unaff_r7 + 0x24);
      if (uVar1 == 0 && uVar4 == 0) {
        if ((*(char *)(iVar5 + 8) == '\0') && (*(char *)(iVar5 + 9) == '\0')) goto LAB_0c3b446c;
      }
      else {
        *(uint *)(unaff_r7 + 8) =
             uVar4 + *(int *)(unaff_r7 + 0x14) + (uint)CARRY4(uVar1,*(uint *)(unaff_r7 + 0x18));
        *(uint *)(iVar6 + unaff_r5 * 0x10) = uVar1 + *(uint *)(unaff_r7 + 0x18);
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(unaff_r7 + 8);
        *(undefined2 *)(iVar5 + 8) = 0;
        uVar7 = *unaff_r4;
        uVar8 = unaff_r4[1];
        if ((uVar7 == 0 && uVar8 == 0) ||
           ((int)((uVar4 - uVar8) - (uint)(uVar1 < uVar7)) < 0 !=
            (SBORROW4(uVar4,uVar8) != SBORROW4(uVar4 - uVar8,(uint)(uVar1 < uVar7))))) break;
      }
      goto LAB_0c3b44b0;
    }
    if ((*(char *)(iVar5 + 8) == '\0') && (*(char *)(iVar5 + 9) == '\0')) goto LAB_0c3b446c;
    *(undefined1 *)(iVar5 + 8) = 1;
  } while( true );
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar4;
  goto LAB_0c3b4460;
}


