// FUN_0c37d8b0 @ 0xc37d8b0  (thumb)

undefined4 FUN_0c37d8b0(undefined4 param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  longlong lStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  
  uVar4 = (uint)*(byte *)((int)param_2 + 1);
  FUN_0c130d20(6,0x2cb741e4,0x2cb73c60,(char)*param_2,uVar4);
  if (*param_2 == 0x7108) {
    uVar5 = (uint)(ushort)param_2[8];
    iVar6 = *(int *)(param_2 + 10);
    if (uVar5 != 0) {
      func_0x0c4c8980(&uStack_a8,0,0x80);
      uStack_a8 = uRam2cb7421c;
      uStack_a4 = uRam2cb74220;
      uStack_a0 = (undefined1)uRam2cb74224;
      iVar1 = FUN_0c37d7f0(param_1,&uStack_a8,7);
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb74228,0x2cb73c60,*puVar3,uVar4);
      }
      else {
        uVar4 = 0;
        iVar8 = 0;
        iVar7 = uVar5 - 1;
        iVar6 = iVar6 + uVar5 * 0x10;
        do {
          if ((iVar6 != 0x10) && (*(int *)(iVar6 + -0x10) != 0)) {
            FUN_0c130d20(3,0x2cb74240,0x2cb73c60,iVar7,*(int *)(iVar6 + -0x10),
                         *(undefined2 *)(iVar6 + -0xc),*(undefined2 *)(iVar6 + -10),
                         *(undefined2 *)(iVar6 + -8),*(undefined2 *)(iVar6 + -6),
                         *(undefined2 *)(iVar6 + -4),*(undefined2 *)(iVar6 + -2));
            uStack_c0 = *(undefined4 *)(iVar6 + -0xc);
            uStack_bc = CONCAT22(*(undefined2 *)(iVar6 + -2),*(undefined2 *)(iVar6 + -8));
            uStack_b8 = *(undefined4 *)(iVar6 + -6);
            lStack_b4 = (ulonglong)*(uint *)(iVar6 + -0x10) * 1000;
            FUN_0c37d6dc(param_1,(int)lStack_b4,*(undefined4 *)(iVar6 + -0x10),0);
            FUN_0c110524(iVar1,extraout_r1,uVar4,iVar8,0);
            iVar2 = FUN_0c112640(iVar1,&uStack_c0,0x14);
            if (iVar2 != 0x14) {
              FUN_0c0f9e48(iVar1);
              puVar3 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cb742b8,0x2cb73c60,*puVar3);
              return 0;
            }
          }
          bVar9 = 0xffffffeb < uVar4;
          uVar4 = uVar4 + 0x14;
          iVar7 = iVar7 + -1;
          iVar8 = iVar8 + (uint)bVar9;
          iVar6 = iVar6 + -0x10;
        } while (iVar7 != -1);
        iVar6 = FUN_0c0f9e48(iVar1);
        if (iVar6 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb742cc,0x2cb73c60,*puVar3);
        }
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cb74200,0x2cb73c60,0,uVar4);
  }
  return 0xffffffff;
}


