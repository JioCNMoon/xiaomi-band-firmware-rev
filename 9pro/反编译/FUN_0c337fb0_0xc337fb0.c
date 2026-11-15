//  @ 0xc337fb0  (thumb)

void FUN_0c337fb0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iStack_40;
  int iStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  
  uVar8 = (uint)(param_3 << 0x10) >> 0x18;
  FUN_0c33103c(uVar8,&iStack_3c,&iStack_40);
  uVar7 = (uint)(param_3 << 8) >> 0x18;
  if (iStack_40 == 0) {
    if (uVar7 == 2) goto LAB_0c338274;
    goto LAB_0c338272;
  }
  if (uVar7 == 2) {
    if (((*(char *)(param_4 + 2) == '\0') || (*(char *)(param_4 + 2) == '\n')) &&
       (iVar6 = *(int *)(iStack_40 + 8), iVar6 != 0)) {
      if (*(short *)(iStack_40 + 4) != 0x1812) {
        *(undefined **)(iStack_40 + 0x1c) = &UNK_0c3b605d;
        puStack_38 = &UNK_0c3b605d;
        uStack_34 = CONCAT13(1,CONCAT12((char)((uint)param_3 >> 8),(short)param_1));
        FUN_0c32a53c(&puStack_38,*(undefined2 *)(iVar6 + 4));
        goto LAB_0c338274;
      }
      uVar1 = *(ushort *)(iStack_3c + 0xc);
      if ((int)((uint)uVar1 << 0x13) < 0) {
        if (*(short *)(iStack_40 + 0x2e) == 0) {
          if ((int)((uint)uVar1 << 0x1e) < 0) {
            *(undefined2 *)(iStack_40 + 0x32) = 0;
            goto LAB_0c33816e;
          }
          *(ushort *)(iStack_3c + 0xc) = uVar1 & 0xefff;
        }
        else {
          do {
            iVar9 = *(int *)(iVar6 + -4);
            if ((int)((uint)*(ushort *)(iVar6 + 2) << 0x1c) < 0) {
              iVar4 = func_0x0c06674e(iVar6 + 7,0x2c6f7ffc,0xc);
              if ((iVar4 == 0) && (iVar4 = func_0x0c06674e(iVar6 + 0x15,0x2c6f800a,2), iVar4 == 0))
              {
                sVar2 = *(short *)(iVar6 + 0x13);
                goto LAB_0c338138;
              }
LAB_0c338150:
              func_0x0c30ea04(iStack_40 + 8,iVar6);
              func_0x0c070790(iVar6 + -4);
            }
            else {
              sVar2 = *(short *)(iVar6 + 7);
LAB_0c338138:
              if (((sVar2 != 0x2a22) && (sVar2 != 0x2a33)) && (sVar2 != 0x2a4a)) goto LAB_0c338150;
            }
            iVar6 = iVar9;
          } while (iVar9 != 0);
        }
      }
      puStack_38 = (undefined *)0x0;
      uStack_34 = 0;
      iVar6 = *(int *)(iStack_40 + 8);
LAB_0c338192:
      iVar9 = iVar6;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + -4);
        if ((*(ushort *)(iVar9 + 2) & 8) != 0) goto LAB_0c338222;
        sVar2 = *(short *)(iVar9 + 7);
        goto LAB_0c3381f4;
      }
      *(undefined **)(iStack_40 + 0x18) = puStack_38;
      if (puStack_38 != (undefined *)0x0) {
        if (*(int *)(iStack_40 + 0xc) == 0) {
          *(undefined **)(iStack_40 + 8) = puStack_38;
        }
        else {
          *(undefined **)(*(int *)(iStack_40 + 0xc) + -4) = puStack_38;
        }
        *(undefined4 *)(iStack_40 + 0xc) = uStack_34;
      }
      iVar6 = FUN_0c337ed0(uVar8,param_1,iStack_40);
      if (iVar6 == 0) goto LAB_0c338274;
    }
LAB_0c33816e:
    FUN_0c335f3c(iStack_3c,*(undefined1 *)(param_4 + 2));
    goto LAB_0c338274;
  }
  if ((int)((uint)*(ushort *)(param_4 + 2) << 0x1c) < 0) {
    iVar6 = func_0x0c06674e(param_4 + 7,0x2c6f7ffc,0xc);
    if ((iVar6 == 0) && (iVar6 = func_0x0c06674e(param_4 + 0x15,0x2c6f800a,2), iVar6 == 0)) {
      uVar1 = *(ushort *)(param_4 + 0x13);
      goto LAB_0c337ff0;
    }
    goto LAB_0c33801a;
  }
  uVar1 = *(ushort *)(param_4 + 7);
LAB_0c337ff0:
  iVar6 = *(int *)(iStack_40 + 0x20);
  if (0x2a4e < uVar1) goto LAB_0c33801a;
  iVar9 = param_4;
  if (uVar1 < 0x2a4a) {
    if (uVar1 != 0x2a32) {
      if (uVar1 == 0x2a33) {
        *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 0x80;
        uVar5 = 0x81;
        uVar3 = 2;
      }
      else {
        if (uVar1 != 0x2a22) goto LAB_0c33801a;
        *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 0x40;
        uVar5 = 0x41;
        uVar3 = 1;
      }
      goto LAB_0c33807a;
    }
    uVar3 = 1;
    uVar5 = 0x42;
    goto LAB_0c33801e;
  }
  switch(uVar1) {
  case 0x2a4b:
    *(undefined2 *)(iStack_40 + 0x2c) = *(undefined2 *)(param_4 + 4);
    break;
  case 0x2a4c:
    *(undefined2 *)(iStack_40 + 0x30) = *(undefined2 *)(param_4 + 4);
    goto LAB_0c33801a;
  case 0x2a4d:
    uVar5 = 0;
    uVar3 = uVar5;
    goto LAB_0c33807a;
  case 0x2a4e:
    *(undefined2 *)(iStack_40 + 0x2e) = *(undefined2 *)(param_4 + 4);
    *(ushort *)(iVar6 + 2) = *(ushort *)(iVar6 + 2) | 4;
LAB_0c33801a:
    uVar3 = 0;
    uVar5 = 0xff;
LAB_0c33801e:
    iVar9 = 0;
    goto LAB_0c33807a;
  default:
    *(undefined2 *)(iStack_40 + 0x2a) = *(undefined2 *)(param_4 + 4);
  }
  uVar5 = 0xff;
  uVar3 = 0;
LAB_0c33807a:
  uVar7 = (uint)*(ushort *)(iStack_40 + 0x32);
  if (uVar7 < 8) {
    *(ushort *)(iStack_40 + 0x32) = *(ushort *)(iStack_40 + 0x32) + 1;
    iVar6 = iStack_40 + 0x34 + uVar7 * 8;
    *(undefined2 *)(iVar6 + 2) = *(undefined2 *)(param_4 + 4);
    *(undefined1 *)(iVar6 + 1) = uVar5;
    *(undefined1 *)(iStack_40 + 0x34 + uVar7 * 8) = uVar3;
    if (iVar9 != 0) {
      func_0x0c30e976(iStack_40 + 8,param_4);
      return;
    }
  }
LAB_0c338272:
  param_4 = param_4 + -4;
LAB_0c338274:
  func_0x0c070790(param_4);
  return;
LAB_0c338222:
  iVar4 = func_0x0c06674e(iVar9 + 7,0x2c6f7ffc,0xc);
  if ((iVar4 == 0) && (iVar4 = func_0x0c06674e(iVar9 + 0x15,0x2c6f800a,2), iVar4 == 0)) {
    sVar2 = *(short *)(iVar9 + 0x13);
LAB_0c3381f4:
    if (((sVar2 == 0x2a4d) || (sVar2 == 0x2a22)) || (sVar2 == 0x2a33)) {
      func_0x0c30ea04(iStack_40 + 8,iVar9);
      func_0x0c30e976(&puStack_38,iVar9);
    }
  }
  goto LAB_0c338192;
}


