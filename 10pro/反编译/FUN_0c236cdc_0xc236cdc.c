// FUN_0c236cdc @ 0xc236cdc  (thumb)

uint FUN_0c236cdc(int *param_1,int param_2,int param_3)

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
      uVar1 = FUN_0c2398f4(puVar2[1],param_2,&iStack_3c);
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb40a54,*puVar2,uVar1);
      }
      if ((uVar1 != 0) && (uVar4 < 5)) {
        if ((int)(uVar1 << 0xf) < 0) {
          *(int *)(param_3 + uVar4 * 4) = iStack_3c;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 1) != 0) goto LAB_0c236d60;
LAB_0c236d68:
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c236e0e;
        }
        else if ((uVar1 & 1) != 0) {
          *(int *)(param_3 + uVar4 * 4) = iStack_3c;
LAB_0c236d60:
          uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          goto LAB_0c236d68;
        }
        if ((int)(uVar1 << 0xe) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_38;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 2) != 0) {
LAB_0c236e8a:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c236e0e;
        }
        else if ((uVar1 & 2) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_38;
          goto LAB_0c236e8a;
        }
        if ((int)(uVar1 << 0xd) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_34;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 4) != 0) {
LAB_0c236ea0:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c236e0e;
        }
        else if ((uVar1 & 4) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_34;
          goto LAB_0c236ea0;
        }
        if ((int)(uVar1 << 0xc) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_30;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 8) != 0) {
LAB_0c236eb6:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
          if (uVar4 == 5) goto LAB_0c236e0e;
        }
        else if ((uVar1 & 8) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_30;
          goto LAB_0c236eb6;
        }
        if ((int)(uVar1 << 0xb) < 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_2c;
          uVar3 = uVar3 | 1 << (uVar4 + 0x10 & 0xff);
          if ((uVar1 & 0x10) != 0) {
LAB_0c236ecc:
            uVar3 = uVar3 | 1 << (uVar4 & 0xff);
          }
          uVar4 = uVar4 + 1;
        }
        else if ((uVar1 & 0x10) != 0) {
          *(undefined4 *)(param_3 + uVar4 * 4) = uStack_2c;
          goto LAB_0c236ecc;
        }
      }
    }
LAB_0c236e0e:
    piVar5 = piVar6;
    if (piVar6 == &iStack_3c) {
      if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
         (0 < *(int *)(*param_1 + 8))) {
        FUN_0c23f8c4(param_2,param_1,0x2cb40a74,uVar3);
      }
      return uVar3;
    }
  } while( true );
}


