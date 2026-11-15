//  @ 0xc2f2190  (thumb)

int FUN_0c2f2190(int param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_r10;
  int iStack_48;
  int iStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  short sStack_2a;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    piVar3 = (int *)param_2[2];
    unaff_r10 = *piVar3;
    if (unaff_r10 != 0) goto LAB_0c2f21ba;
  }
  uVar2 = 0x12a;
LAB_0c2f21b4:
  do {
    piVar3 = (int *)0x0;
    func_0x0c064b8a(0x2c6edf25,uVar2);
    param_2 = extraout_r1;
LAB_0c2f21ba:
    uVar8 = piVar3[1];
    puVar7 = (undefined4 *)*param_2;
    if ((uVar8 < 8) || ((puVar7 != (undefined4 *)0x0 && ((uint)param_2[1] < 0x10)))) {
      return -0x16;
    }
    func_0x0c46a920();
    cVar1 = *(char *)(param_1 + 1);
    iVar4 = *(int *)(param_1 + 4);
    if (cVar1 == '\x03') {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar4 + 0x24);
      if (iVar5 == 0) {
        uVar2 = 0x145;
        goto LAB_0c2f21b4;
      }
    }
    if (*(int *)(iVar4 + 0x28) == 0) {
      if (((int)((uint)*(byte *)(iVar4 + 0x1d) << 0x1c) < 0) ||
         (param_3 = param_3 & 0x40, param_3 != 0)) {
        iVar5 = -0xb;
        goto LAB_0c2f2250;
      }
      func_0x0c4349c0(&iStack_48,0,0x20);
      uStack_40 = 0;
      uStack_3e = 0;
      uStack_2c = (undefined2)uVar8;
      sStack_2a = -0xc;
      iStack_44 = param_1;
      uStack_3c = param_3;
      uStack_38 = param_3;
      iStack_30 = unaff_r10;
      iStack_48 = func_0x0c2f7a88(iVar5,iVar4 + 8,iVar4 + 0xc);
      if (iStack_48 != 0) {
        *(undefined2 *)(iStack_48 + 0x14) = 0x1002;
        *(int **)(iStack_48 + 0x10) = &iStack_48;
        *(undefined **)(iStack_48 + 0xc) = &UNK_0c372449;
        if (*(ushort *)(iVar4 + 0x18) == 0) {
          iVar6 = -1;
        }
        else {
          iVar6 = (uint)*(ushort *)(iVar4 + 0x18) * 100;
        }
        iVar6 = func_0x0c2fd564(&uStack_40,1,iVar6);
        if (iVar6 < 0) {
          sStack_2a = (short)iVar6;
        }
        func_0x0c2f95c8(iVar5,iStack_48,iVar4 + 8,iVar4 + 0xc);
      }
      func_0x0c03bfe0(&uStack_40);
      if (-1 < sStack_2a) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 2;
          puVar7[1] = uStack_34;
        }
        iVar5 = (int)sStack_2a;
        if (-1 < iVar5) goto LAB_0c2f2250;
      }
      iVar5 = (int)sStack_2a;
      *(undefined2 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      func_0x0c072194(iVar4 + 0x28);
      goto LAB_0c2f2250;
    }
    iVar6 = *(int *)(*(int *)(iVar4 + 0x28) + 4);
    if (iVar6 == 0) {
      iVar5 = -0x3d;
      goto LAB_0c2f2250;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      if (puVar7 != (undefined4 *)0x0) {
        func_0x0c4349f0(puVar7,iVar6 + 0xc,0x10);
      }
      if (cVar1 == '\x03') {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(byte *)((uint)*(byte *)(iVar6 + 5) + iVar6 + 0xc) & 0xf) << 2;
      }
      iVar5 = func_0x0c06e8c0(unaff_r10,iVar6,uVar8,iVar5);
      func_0x0c06e920(iVar4 + 0x28);
      func_0x0c072184(iVar6);
LAB_0c2f2250:
      func_0x0c2f76e4();
      return iVar5;
    }
    uVar2 = 0xd5;
  } while( true );
}


