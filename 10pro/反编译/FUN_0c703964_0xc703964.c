// FUN_0c703964 @ 0xc703964  (thumb)

undefined4 FUN_0c703964(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_r5;
  int iVar5;
  uint *puVar6;
  uint unaff_r7;
  int *piVar7;
  int unaff_r10;
  undefined4 uVar8;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  
  uVar8 = 0;
  iVar2 = param_2[1];
  iVar3 = param_3[1];
  uVar4 = 0x9b7aee7;
LAB_0c70398c:
  do {
    while (piVar7 = param_3, param_3 = piVar7, uVar4 == 0x5f42f318) {
      iVar5 = *param_1;
      param_1[1] = iStack_38;
      iVar1 = *param_2;
      unaff_r7 = FUN_0c705884(iVar5,iVar1,*piVar7,unaff_r10);
      piStack_34 = (int *)(iVar1 + unaff_r10 * 4);
      puVar6 = (uint *)(iVar5 + unaff_r10 * 4);
LAB_0c703a3a:
      unaff_r5 = puVar6;
      uVar4 = 0x424c0e83;
    }
    if (uVar4 < 0x5f42f319) {
      if (uVar4 == 0x424c0e83) {
        uVar4 = 0x7706c9b8;
        if (iStack_3c == 0) {
          uVar4 = 0x95165a61;
        }
      }
      else if (uVar4 < 0x424c0e84) {
        if (uVar4 == 0x9b7aee7) {
          uVar4 = 0x7b88ec83;
          if (iVar2 < iVar3) {
            uVar4 = 0x1bb8d7be;
          }
        }
        else if (uVar4 == 0x1bb8d7be) {
          uVar4 = 0x7b88ec83;
          param_3 = param_2;
          param_2 = piVar7;
        }
      }
      else if (uVar4 == 0x593ace1d) {
        uVar8 = 0;
        uVar4 = 0xc3faedd1;
      }
      goto LAB_0c70398c;
    }
    if (uVar4 == 0x95165a61) {
      *unaff_r5 = unaff_r7;
      uVar8 = 1;
      param_1[1] = param_1[1] + unaff_r7;
      uVar4 = 0xc3faedd1;
      param_1[3] = 0;
    }
    else if (uVar4 < 0x95165a62) {
      if (uVar4 == 0x7706c9b8) {
        iStack_3c = iStack_3c + -1;
        uVar4 = *piStack_34 + unaff_r7;
        if (uVar4 == 0) {
          unaff_r7 = unaff_r7 & 1;
        }
        else {
          unaff_r7 = 0;
        }
        puVar6 = unaff_r5 + 1;
        *unaff_r5 = uVar4;
        piStack_34 = piStack_34 + 1;
        goto LAB_0c703a3a;
      }
      if (uVar4 == 0x7b88ec83) {
        iStack_38 = param_2[1];
        unaff_r10 = piVar7[1];
        iStack_3c = iStack_38 - unaff_r10;
        iVar1 = FUN_0c70266c(param_1,iStack_38 + 1);
        uVar4 = 0x5f42f318;
        if (iVar1 == 0) {
          uVar4 = 0x593ace1d;
        }
      }
    }
    else if (uVar4 == 0xc3faedd1) {
      return uVar8;
    }
  } while( true );
}


