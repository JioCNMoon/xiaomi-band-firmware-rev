// FUN_0c140c10 @ 0xc140c10  (thumb)

uint FUN_0c140c10(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r9;
  byte bStack_64;
  byte bStack_63;
  ushort uStack_62;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar8 = *(int *)(param_1 + 4);
  FUN_0c141b40();
  func_0x0c4c8980(&iStack_44,0);
  FUN_0c12a25c(auStack_38,0);
  iVar7 = *(int *)(iVar8 + 0x38);
  uStack_2c = 0xffffffff;
  iStack_44 = iVar8;
  piStack_3c = param_2;
  uStack_24 = param_3;
  if (iVar7 == 0) {
    if ((-1 < (int)((uint)*(byte *)(iVar8 + 0x24) << 0x1c)) && (-1 < (int)(param_3 << 0x19))) {
LAB_0c140d70:
      uVar4 = FUN_0c141504(iVar8);
      iStack_40 = FUN_0c13923c(uVar4,iVar8 + 8,iVar8 + 0xc);
      if (iStack_40 == 0) {
        param_3 = 0xfffffff0;
      }
      else {
        *(int **)(iStack_40 + 0x10) = &iStack_44;
        *(undefined2 *)(iStack_40 + 0x14) = 0x1002;
        *(undefined **)(iStack_40 + 0xc) = &UNK_0c200afd;
        puStack_48 = auStack_38;
        uStack_54 = uVar4;
        iStack_50 = iVar8;
        iStack_4c = iStack_40;
        uVar5 = FUN_0c135444();
        FUN_0c1355c4(uVar5,&UNK_0c201685,&uStack_54);
        if (*(ushort *)(iVar8 + 0x18) == 0) {
          iVar7 = -1;
        }
        else {
          iVar7 = (uint)*(ushort *)(iVar8 + 0x18) * 100;
        }
        uVar2 = FUN_0c141b60(auStack_38,iVar7);
        uVar5 = FUN_0c135444();
        ExU(uVar5,0);
        if (uVar2 == 0xffffff92) {
          uVar2 = 0xfffffff5;
        }
        FUN_0c1392cc(uVar4,iStack_40,iVar8 + 8,iVar8 + 0xc);
        param_3 = uStack_28;
        if ((-1 < (int)uStack_28) && (param_3 = uVar2, -1 < (int)uVar2)) {
          param_3 = uStack_2c;
        }
      }
      goto LAB_0c140cf4;
    }
  }
  else {
    iVar1 = FUN_0c136208(&uStack_62,iVar7,2,0);
    if (iVar1 == 2) {
      iVar1 = FUN_0c136208(&bStack_63,iVar7,1);
      if (iVar1 == 1) {
        iVar1 = FUN_0c136208(&bStack_64,iVar7,1,3);
        if (iVar1 != 1) goto LAB_0c140e0a;
        uVar2 = FUN_0c136208(&uStack_54,iVar7,bStack_64,4);
        unaff_r9 = bStack_64 + 4;
        if (uVar2 == bStack_64) {
          uVar6 = ((undefined4 *)piStack_3c[2])[1];
          uVar2 = (uint)uStack_62;
          if (uVar6 <= uStack_62) {
            uVar2 = uVar6;
          }
          uStack_2c = FUN_0c136208(*(undefined4 *)piStack_3c[2],iVar7,uVar2,unaff_r9);
          if (*piStack_3c != 0) {
            uVar2 = (uint)bStack_64;
            if ((uint)piStack_3c[1] <= (uint)bStack_64) {
              uVar2 = piStack_3c[1];
            }
            piStack_3c[1] = uVar2;
            func_0x0c4c8db0(*piStack_3c,&uStack_54,piStack_3c[1]);
          }
          piVar3 = piStack_3c;
          iVar1 = iStack_44;
          if (*(char *)(iStack_44 + 0x35) == '\x02') goto LAB_0c140d3c;
          goto LAB_0c140cde;
        }
      }
      else {
        FUN_0c124180(0x2cb2b3c4,0xd1,0);
LAB_0c140e0a:
        FUN_0c124180(0x2cb2b3c4,0xd8,0);
      }
      FUN_0c124180(0x2cb2b3c4,0xdc,0);
      goto LAB_0c140cf4;
    }
    piVar3 = (int *)FUN_0c124180(0x2cb2b3c4,0xcc,0);
LAB_0c140d3c:
    if (*(int *)(iVar1 + 0x14) << 3 < 0) {
      uStack_5c = *(undefined4 *)(iVar1 + 0x28);
      uStack_60 = (uint)bStack_63;
      iStack_58 = iStack_50;
      Fyh(piVar3,0,0x1c,&uStack_60,0xc);
    }
LAB_0c140cde:
    if ((uStack_24 & 2) == 0) {
      if ((uint)uStack_62 + unaff_r9 < *(uint *)(iVar7 + 8)) {
        uVar4 = FUN_0c136450(iVar7);
        *(undefined4 *)(iVar8 + 0x38) = uVar4;
      }
      else {
        FUN_0c136318();
        *(undefined4 *)(iVar8 + 0x38) = 0;
      }
    }
    if ((-1 < (int)((uint)*(byte *)(iVar8 + 0x24) << 0x1c)) && (-1 < (int)(param_3 << 0x19))) {
      param_3 = uStack_2c;
      if (0 < (int)uStack_2c) goto LAB_0c140cf4;
      goto LAB_0c140d70;
    }
    param_3 = uStack_2c;
    if (-1 < (int)uStack_2c) goto LAB_0c140cf4;
  }
  param_3 = 0xfffffff5;
LAB_0c140cf4:
  truncated();
  FUN_0c14690c(auStack_38);
  return param_3;
}


