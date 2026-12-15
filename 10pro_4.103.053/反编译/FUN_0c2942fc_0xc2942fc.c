// FUN_0c2942fc @ 0xc2942fc  (thumb)

uint FUN_0c2942fc(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piVar6;
  
  uVar3 = *(byte *)(param_1 + 5) & 1;
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c29445e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)param_1[1] + 0x1c))();
    return uVar3;
  }
  iStack_44 = param_1[2] + 0x20;
  iStack_40 = param_1[2] + 0x48;
  uVar4 = uVar3;
  piVar5 = &iStack_44;
  do {
    piVar6 = piVar5 + 1;
    puVar2 = (undefined4 *)*piVar5;
    if (((*(char *)(puVar2 + 9) != '\0') && (puVar2[1] != 0)) && (*(char *)(puVar2 + 2) == '\0')) {
      uVar1 = FUN_0c296f30(puVar2[1],param_2,&iStack_3c);
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c29cf04(param_2,param_1,0x2cbe8070,*puVar2,uVar1);
      }
      if ((uVar1 != 0) && (uVar4 < 5)) {
        if ((int)(uVar1 << 0xf) < 0) {
          *(int *)(param_3 + uVar4 * 4) = iStack_3c;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 1) != 0) goto LAB_0c294380;
LAB_0c294388:
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c29442c;
        }
        else if ((uVar1 & 1) != 0) {
          *(int *)(param_3 + uVar4 * 4) = iStack_3c;
LAB_0c294380:
          uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          goto LAB_0c294388;
        }
        if ((int)(uVar1 << 0xe) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_38;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 2) != 0) {
LAB_0c2944a4:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c29442c;
        }
        else if ((uVar1 & 2) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_38;
          goto LAB_0c2944a4;
        }
        if ((int)(uVar1 << 0xd) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_34;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 4) != 0) {
LAB_0c2944ba:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c29442c;
        }
        else if ((uVar1 & 4) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_34;
          goto LAB_0c2944ba;
        }
        if ((int)(uVar1 << 0xc) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_30;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 8) != 0) {
LAB_0c2944d0:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c29442c;
        }
        else if ((uVar1 & 8) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_30;
          goto LAB_0c2944d0;
        }
        if ((int)(uVar1 << 0xb) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_2c;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 0x10) != 0) {
LAB_0c2944e6:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
        }
        else if ((uVar1 & 0x10) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_2c;
          goto LAB_0c2944e6;
        }
      }
    }
LAB_0c29442c:
    piVar5 = piVar6;
    if (piVar6 == &iStack_3c) {
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c29cf04(param_2,param_1,0x2cbe8090,uVar3);
      }
      return uVar3;
    }
  } while( true );
}


