// FUN_0c25f9f8 @ 0xc25f9f8  (thumb)

undefined4 FUN_0c25f9f8(int *param_1,byte *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  byte *pbStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *param_1;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_28 = 0;
  iStack_24 = 0x20;
  iStack_30 = iVar3;
  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(iVar3 + 0x10))(*(undefined4 **)(iVar3 + 0x10) + 4,0x31);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 0x20;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puStack_2c = puVar1;
LAB_0c25fa36:
    pbVar5 = param_2;
    if (param_2 < (byte *)param_1[0xf]) {
LAB_0c25fa3c:
      param_2 = pbVar5 + 1;
      uVar2 = (uint)*pbVar5;
      if (uVar2 == 0x60) {
LAB_0c25fb7e:
        param_1[10] = uVar2;
        param_1[4] = -0x7e;
        uVar7 = FUN_0c212220(&iStack_30);
        *(undefined8 *)(param_1 + 8) = uVar7;
        param_1[0xe] = (int)param_2;
        return 0;
      }
      if (uVar2 == 0x24) {
        if (pbVar5[1] == 0x7b) {
          param_2 = pbVar5 + 2;
          goto LAB_0c25fb7e;
        }
      }
      else {
        pbVar4 = param_2;
        if (uVar2 == 0x5c) {
          if ((iStack_24 <= iStack_28) &&
             (iVar3 = FUN_0c22e6d4(&iStack_30,iStack_28 + 1,0x5c), iVar3 != 0)) goto LAB_0c25fa96;
          iVar3 = iStack_28 + 1;
          if (iStack_20 == 0) {
            *(undefined1 *)((int)puStack_2c + iStack_28 + 0x10) = 0x5c;
          }
          else {
            *(undefined2 *)((int)puStack_2c + (iStack_28 + 8) * 2) = 0x5c;
          }
          iStack_28 = iVar3;
          if ((byte *)param_1[0xf] <= param_2) goto LAB_0c25faec;
          pbVar4 = pbVar5 + 2;
          uVar2 = (uint)pbVar5[1];
          pbVar5 = param_2;
        }
        if (uVar2 == 0xd) {
          if (*pbVar4 == 10) {
            pbVar4 = pbVar4 + 1;
          }
        }
        else if (uVar2 != 10) {
          param_2 = pbVar4;
          if (0x7f < uVar2) {
            uVar2 = FUN_0c277048(pbVar5,6,&pbStack_34);
            param_2 = pbStack_34;
            if (0x10ffff < uVar2) {
              FUN_0c25ede8(param_1,0x2cbe3188);
              iVar6 = *(int *)(iStack_30 + 0x10);
              puVar1 = puStack_2c;
              goto LAB_0c25fa9c;
            }
            if (0xffff < uVar2) {
              if ((iStack_28 < iStack_24) && (iStack_20 != 0)) {
                *(short *)((int)puStack_2c + (iStack_28 + 8) * 2) =
                     (short)(uVar2 - 0x10000 >> 10) + -0x2800;
                iStack_28 = iStack_28 + 1;
              }
              else {
                iVar3 = FUN_0c22ea20(&iStack_30);
                if (iVar3 != 0) goto LAB_0c25fa96;
              }
              uVar2 = (uVar2 & 0x3ff) + 0xdc00;
            }
          }
          goto LAB_0c25fa7e;
        }
        uVar2 = 10;
        param_1[2] = param_1[2] + 1;
        param_2 = pbVar4;
      }
LAB_0c25fa7e:
      if (iStack_24 <= iStack_28) goto LAB_0c25fa8a;
      if (iStack_20 == 0) goto code_r0x0c25fa86;
      iVar3 = iStack_28 + 1;
      *(short *)((int)puStack_2c + (iStack_28 + 8) * 2) = (short)uVar2;
      pbVar5 = param_2;
      iStack_28 = iVar3;
      if ((byte *)param_1[0xf] <= param_2) goto LAB_0c25faec;
      goto LAB_0c25fa3c;
    }
LAB_0c25faec:
    puVar1 = puStack_2c;
    FUN_0c25ede8(param_1,0x2cbe31a0);
    iVar6 = *(int *)(iStack_30 + 0x10);
    goto LAB_0c25fa9c;
  }
  iVar6 = *(int *)(iVar3 + 0x10);
  if (*(char *)(iVar6 + 0x88) == '\0') {
    *(undefined1 *)(iVar6 + 0x88) = 1;
    FUN_0c22c384(iVar3,0x2cbf6e20);
    *(undefined1 *)(iVar6 + 0x88) = 0;
    if (*(code **)(iVar6 + 0xdc) == (code *)0x0) {
      iVar6 = *(int *)(iVar3 + 0x10);
    }
    else {
      (**(code **)(iVar6 + 0xdc))(iVar3);
      iVar6 = *(int *)(iVar3 + 0x10);
    }
  }
LAB_0c25fa9c:
  (**(code **)(iVar6 + 4))(iVar6 + 0x10,puVar1);
  return 0xffffffff;
code_r0x0c25fa86:
  if (uVar2 < 0x100) {
    *(char *)((int)puStack_2c + iStack_28 + 0x10) = (char)uVar2;
    iStack_28 = iStack_28 + 1;
    goto LAB_0c25fa36;
  }
LAB_0c25fa8a:
  iVar3 = FUN_0c22ea20(&iStack_30);
  if (iVar3 != 0) goto LAB_0c25fa96;
  goto LAB_0c25fa36;
LAB_0c25fa96:
  iVar6 = *(int *)(iStack_30 + 0x10);
  puVar1 = puStack_2c;
  goto LAB_0c25fa9c;
}


