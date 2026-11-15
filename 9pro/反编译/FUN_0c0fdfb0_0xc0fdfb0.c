//  @ 0xc0fdfb0  (thumb)

void FUN_0c0fdfb0(uint param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined1 auStack_c0 [16];
  int iStack_b0;
  int iStack_ac;
  uint uStack_78;
  int iStack_74;
  char *pcStack_70;
  int iStack_68;
  undefined4 uStack_58;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar6 = *(int *)*param_2;
  *(int *)*param_2 = iVar6 + -1;
  if (iVar6 == 0) goto LAB_0c0fe020;
  pbVar7 = *(byte **)(*param_2 + 4);
  *(byte **)(*param_2 + 4) = pbVar7 + 1;
  uVar10 = (uint)*pbVar7;
  do {
    if (uVar10 != 0x1b) {
      func_0x0c0f89e0(param_1,param_2[0xd],0x2c70ba06);
      iVar3 = *param_2;
      iVar4 = param_2[0xe];
      iVar6 = func_0x0c10aa96(param_1,1);
      piVar9 = *(int **)(param_1 + 0xc);
      *piVar9 = iVar6;
      *(undefined1 *)(piVar9 + 2) = 0x46;
      FUN_0c0fda84(param_1);
      uStack_38 = func_0x0c0f9e08(param_1);
      puVar8 = *(undefined4 **)(param_1 + 0xc);
      *puVar8 = uStack_38;
      *(undefined1 *)(puVar8 + 2) = 0x45;
      FUN_0c0fda84(param_1);
      iStack_b0 = func_0x0c10ac98(param_1);
      *(int *)(iVar6 + 0xc) = iStack_b0;
      if (((int)((uint)*(byte *)(iVar6 + 5) << 0x1a) < 0) &&
         ((*(byte *)(iStack_b0 + 5) & 0x18) != 0)) {
        func_0x0c0f80b4(param_1,iVar6,iStack_b0);
      }
      iVar2 = iStack_b0;
      uVar5 = FUN_0c0fd86c(param_1,iVar4);
      *(undefined4 *)(iVar2 + 0x4c) = uVar5;
      if (((int)((uint)*(byte *)(iStack_b0 + 5) << 0x1a) < 0) &&
         ((*(byte *)(*(int *)(iStack_b0 + 0x4c) + 5) & 0x18) != 0)) {
        func_0x0c0f80b4(param_1);
      }
      param_2[0xb] = 0;
      param_2[8] = 0;
      param_2[5] = 0;
      uStack_30 = *(undefined4 *)(iStack_b0 + 0x4c);
      uStack_58 = 0x121;
      iStack_74 = 1;
      pcStack_70 = (char *)0x1;
      iStack_68 = 0;
      uStack_48 = 0;
      uStack_78 = uVar10;
      uStack_44 = param_1;
      iStack_40 = iVar3;
      piStack_3c = param_2 + 1;
      piStack_34 = param_2 + 4;
      iStack_2c = func_0x0c0f8a18(param_1,0x2c64a72f,4);
      piVar9 = piStack_3c;
      iVar3 = func_0x0c0f90d6(uStack_44,*piStack_3c,piStack_3c[2],0x20);
      *piVar9 = iVar3;
      piStack_3c[2] = 0x20;
      func_0x0c0f80f6(&uStack_78,&iStack_b0,auStack_c0);
      *(undefined1 *)(iStack_b0 + 7) = 1;
      func_0x0c0ff6c0(&iStack_b0,0x51,0,0,0,0);
      piVar9 = (int *)func_0x0c0fad38(&iStack_b0);
      *(undefined2 *)(piVar9 + 1) = 1;
      *(undefined1 *)((int)piVar9 + 6) = 0;
      *piVar9 = iStack_2c;
      if (((int)((uint)*(byte *)(iStack_b0 + 5) << 0x1a) < 0) &&
         ((*(byte *)(iStack_2c + 5) & 0x18) != 0)) {
        func_0x0c0f80b4(uStack_44);
      }
      func_0x0c0fbc74(&uStack_78);
      func_0x0c0fc614(&uStack_78);
      if (iStack_68 != 0x121) {
        func_0x0c0f91bc(&uStack_78);
      }
      func_0x0c0fb18c();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
LAB_0c0fe102:
      piVar9 = (int *)(iVar6 + 0xc);
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(iVar6 + 6); iVar3 = iVar3 + 1) {
        iVar4 = func_0x0c0f9de2(param_1,9,0x20);
        *(int *)(iVar4 + 8) = iVar4 + 0x10;
        *(undefined1 *)(iVar4 + 0x18) = 0;
        piVar9 = piVar9 + 1;
        *piVar9 = iVar4;
        if (((int)((uint)*(byte *)(iVar6 + 5) << 0x1a) < 0) && ((*(byte *)(iVar4 + 5) & 0x18) != 0))
        {
          func_0x0c0f80b4(param_1,iVar6,iVar4);
        }
      }
      return;
    }
    func_0x0c0f89e0(param_1,param_2[0xd],0x2c65c6a0);
    pcStack_70 = (char *)param_2[0xe];
    iStack_74 = *param_2;
    cVar1 = *pcStack_70;
    if ((cVar1 == '@') || (cVar1 == '=')) {
      pcStack_70 = pcStack_70 + 1;
    }
    else if (cVar1 == '\x1b') {
      pcStack_70 = (char *)0x2c64ad8f;
    }
    uStack_78 = param_1;
    func_0x0c1055b2(&uStack_78,0x2c64adb1,0x2c64ad9d);
    iVar6 = func_0x0c100ea0(&uStack_78);
    if (iVar6 == 0x54) {
      iVar6 = func_0x0c100ea0(&uStack_78);
      if (iVar6 == 0) {
        func_0x0c1055b2(&uStack_78,0x2c64add6,0x2c64adc6);
        func_0x0c1012e0(&uStack_78,4,0x2c64addd);
        func_0x0c1012e0(&uStack_78,8,0x2c64ade9);
        func_0x0c1012e0(&uStack_78,8,0x2c64adf5);
        func_0x0c100e40(&uStack_78,&iStack_b0,8);
        if (iStack_b0 == 0x5678 && iStack_ac == 0) {
          func_0x0c100e40(&uStack_78,&iStack_b0,8);
          iVar6 = func_0x0c4865a8(iStack_b0,iStack_ac,0,0x40772800);
          if (iVar6 != 0) {
            uVar5 = func_0x0c100ea0(&uStack_78);
            iVar6 = func_0x0c10aa96(param_1,uVar5);
            piVar9 = *(int **)(param_1 + 0xc);
            *piVar9 = iVar6;
            *(undefined1 *)(piVar9 + 2) = 0x46;
            FUN_0c0fda84(param_1);
            iVar3 = func_0x0c10ac98(param_1);
            *(int *)(iVar6 + 0xc) = iVar3;
            if (((int)((uint)*(byte *)(iVar6 + 5) << 0x1a) < 0) &&
               ((*(byte *)(iVar3 + 5) & 0x18) != 0)) {
              func_0x0c0f80b4(param_1,iVar6);
            }
            func_0x0c100f90(&uStack_78,*(undefined4 *)(iVar6 + 0xc),0);
            goto LAB_0c0fe102;
          }
          uVar5 = 0x2c64ae18;
        }
        else {
          uVar5 = 0x2c64ae00;
        }
      }
      else {
        uVar5 = 0x2c64ae08;
      }
    }
    else {
      uVar5 = 0x2c64adb5;
    }
    func_0x0c100e20(&uStack_78,uVar5);
LAB_0c0fe020:
    uVar10 = func_0x0c10aa68(*param_2);
  } while( true );
}


