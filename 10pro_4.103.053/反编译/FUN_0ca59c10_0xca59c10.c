// FUN_0ca59c10 @ 0xca59c10  (thumb)

uint FUN_0ca59c10(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *unaff_r4;
  int iVar2;
  int unaff_r5;
  int iVar3;
  uint unaff_r6;
  ushort *puVar4;
  int unaff_r9;
  undefined2 *puVar5;
  uint uVar6;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  ushort uStack_44;
  ushort uStack_42;
  uint uStack_40;
  uint uStack_3c;
  ushort *puStack_38;
  int iStack_34;
  uint uStack_30;
  
  puVar5 = (undefined2 *)*param_2;
  puVar4 = *(ushort **)param_2[2];
  uVar6 = ((undefined4 *)param_2[2])[1];
  uVar1 = param_2[3];
  if (uVar1 != 1) {
    return 0xffffff76;
  }
  if (puVar4 == (ushort *)0x0) {
    FUN_0ca3dfe4(0x2ccfdfcc,0x227,0);
LAB_0ca59e2a:
    if (uVar1 != 0xffffff98) {
      return uVar1;
    }
    *(undefined1 *)(iStack_4c + 0x37) = 5;
    *(byte *)(iStack_4c + 0x30) = *(byte *)(iStack_4c + 0x30) & 0x3f;
    if (uStack_40 == 0) {
      return 0xffffff98;
    }
    iStack_4c = *(int *)(unaff_r5 + 4);
    if (uStack_50 != 0) goto LAB_0ca59cc0;
LAB_0ca59e0e:
    uStack_40 = 2;
    uVar1 = FUN_0ca5a18c(iStack_4c + 0x38,&uStack_42,&uStack_40,0);
  }
  else {
    if (*(char *)(param_1 + 1) == '\x01') {
      iVar2 = *(int *)(param_1 + 4);
      if (*(char *)(iVar2 + 0x37) != '\x04') {
        return 0xffffff95;
      }
      if (*(int *)(iVar2 + 0x48) == 0) {
        return 0;
      }
      iVar3 = iVar2;
      uStack_3c = uVar6;
      if ((int)(param_3 << 0x19) < 0) {
        puStack_38 = (ushort *)0x0;
        uVar1 = FUN_0ca279bc(iVar2 + 0x38,0x306,&puStack_38);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        if (puStack_38 == (ushort *)0x0) {
          return 0xfffffff5;
        }
        iVar3 = *(int *)(param_1 + 4);
      }
      if ((int)(param_3 << 0x1e) < 0) {
        uStack_30 = uStack_3c;
        iStack_34 = 0;
        puStack_38 = puVar4;
        uVar1 = FUN_0ca279bc(iVar3 + 0x38,0x1804,&puStack_38);
      }
      else {
        uVar1 = FUN_0ca5a18c(iVar3 + 0x38,puVar4,&uStack_3c,1);
      }
      if ((int)uVar1 < 0) {
        if (uVar1 != 0xffffff98) {
          return uVar1;
        }
        *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0x3f;
        *(undefined1 *)(iVar3 + 0x37) = 5;
        if (uStack_3c == 0) {
          return 0xffffff98;
        }
      }
      if ((puVar5 != (undefined2 *)0x0) &&
         (uVar1 = FUN_0ca5a228(iVar2,puVar5,param_2 + 1), (int)uVar1 < 0)) {
        return uVar1;
      }
      return uStack_3c;
    }
    if (*(char *)(param_1 + 1) != '\x02') {
      FUN_0ca3dfe4(0x2ccfdfcc,0x23b,0x2cbbc434);
      return 0xffffffea;
    }
    unaff_r9 = *(int *)(param_1 + 4);
    if ((*(char *)(unaff_r9 + 0x37) != '\x01') && (*(char *)(unaff_r9 + 0x37) != '\x04')) {
      return 0xffffff96;
    }
    if (*(int *)(unaff_r9 + 0x48) == 0) {
      uVar1 = FUN_0ca59538(unaff_r9,unaff_r9 + 0x78,*(undefined2 *)(unaff_r9 + 0xe8));
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if ((int)(param_3 << 0x19) < 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = ((uint)*(byte *)(unaff_r9 + 0x30) << 0x1c) >> 0x1f;
      }
      uVar1 = FUN_0ca599f4(unaff_r9,uVar1);
      if ((int)uVar1 < 0) {
        FUN_0ca596cc(unaff_r9);
        return uVar1;
      }
      iStack_54 = 1;
      iStack_4c = *(int *)(param_1 + 4);
    }
    else {
      iStack_54 = 0;
      iStack_4c = unaff_r9;
    }
    uStack_40 = 2;
    uStack_50 = param_3 & 2;
    unaff_r4 = param_2;
    unaff_r5 = param_1;
    unaff_r6 = param_3;
    if (uStack_50 == 0) {
      uVar1 = FUN_0ca5a18c(iStack_4c + 0x38,&uStack_44);
      if ((int)uVar1 < 0) goto LAB_0ca59e2a;
      iStack_4c = *(int *)(param_1 + 4);
      goto LAB_0ca59e0e;
    }
    iStack_34 = 0;
    uStack_30 = 2;
    puStack_38 = &uStack_44;
    uVar1 = FUN_0ca279bc(iStack_4c + 0x38,0x1804);
    if ((int)uVar1 < 0) goto LAB_0ca59e2a;
    iStack_4c = *(int *)(param_1 + 4);
LAB_0ca59cc0:
    uStack_40 = 2;
    puStack_38 = &uStack_42;
    iStack_34 = 2;
    uStack_30 = 2;
    uVar1 = FUN_0ca279bc(iStack_4c + 0x38,0x1804,&puStack_38);
  }
  if ((int)uVar1 < 0) {
    if (uVar1 != 0xffffff98) goto LAB_0ca59cfe;
    *(undefined1 *)(iStack_4c + 0x37) = 5;
    *(byte *)(iStack_4c + 0x30) = *(byte *)(iStack_4c + 0x30) & 0x3f;
    if (uStack_40 == 0) goto LAB_0ca59cfe;
  }
  uStack_40 = (uint)uStack_44;
  if ((puVar5 != (undefined2 *)0x0) && (unaff_r4[1] != 0)) {
    uStack_3c = unaff_r4[1] - 1;
    if (uStack_40 <= uStack_3c) {
      uStack_3c = uStack_40;
    }
    iVar2 = *(int *)(unaff_r5 + 4);
    if (uStack_50 == 0) {
      uVar1 = FUN_0ca5a18c(iVar2 + 0x38,puVar5 + 1,&uStack_3c,0);
    }
    else {
      iStack_34 = 4;
      puStack_38 = puVar5 + 1;
      uStack_30 = uStack_3c;
      uVar1 = FUN_0ca279bc(iVar2 + 0x38,0x1804,&puStack_38);
    }
    if ((int)uVar1 < 0) {
      if (uVar1 != 0xffffff98) goto LAB_0ca59cfe;
      *(undefined1 *)(iVar2 + 0x37) = 5;
      *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0x3f;
      if (uStack_3c == 0) goto LAB_0ca59cfe;
    }
    *puVar5 = 1;
    *(undefined1 *)((int)puVar5 + uStack_3c + 2) = 0;
    unaff_r4[1] = uStack_3c;
    uStack_40 = uStack_40 - uStack_3c;
  }
  if ((uStack_40 != 0) && (uVar1 = FUN_0ca59b7c(unaff_r5,uStack_40,unaff_r6), (int)uVar1 < 0))
  goto LAB_0ca59cfe;
  uStack_40 = (uint)uStack_42;
  if (uVar6 <= uStack_42) {
    uStack_40 = uVar6;
  }
  iVar2 = *(int *)(unaff_r5 + 4);
  if (uStack_50 == 0) {
    uVar1 = FUN_0ca5a18c(iVar2 + 0x38,puVar4,&uStack_40,0);
  }
  else {
    iStack_34 = uStack_44 + 4;
    puStack_38 = puVar4;
    uStack_30 = uStack_40;
    uVar1 = FUN_0ca279bc(iVar2 + 0x38,0x1804,&puStack_38);
  }
  if ((int)uVar1 < 0) {
    if (uVar1 != 0xffffff98) {
LAB_0ca59cfe:
      if (iStack_54 != 0) {
        FUN_0ca265b8(unaff_r9 + 0x38);
        *(undefined4 *)(unaff_r9 + 0x48) = 0;
        FUN_0ca596cc(unaff_r9);
      }
      return uVar1;
    }
    *(undefined1 *)(iVar2 + 0x37) = 5;
    *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0x3f;
    if (uStack_40 == 0) goto LAB_0ca59cfe;
  }
  uVar1 = (uint)uStack_42;
  if (uVar1 < uStack_40) {
    uVar1 = FUN_0ca3dfe4(0x2ccfdfcc,0x1e1,0);
  }
  else {
    if (uVar1 <= uStack_40) {
      if (iStack_54 == 0) {
        return uStack_40;
      }
      FUN_0ca265b8(unaff_r9 + 0x38);
      *(undefined4 *)(unaff_r9 + 0x48) = 0;
      FUN_0ca596cc(unaff_r9);
      return uStack_40;
    }
    uVar1 = FUN_0ca59b7c(unaff_r5,uVar1 - uStack_40,unaff_r6);
    if (iStack_54 == 0) goto LAB_0ca59fe8;
  }
  FUN_0ca265b8(unaff_r9 + 0x38);
  *(undefined4 *)(unaff_r9 + 0x48) = 0;
  FUN_0ca596cc(unaff_r9);
LAB_0ca59fe8:
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  return uStack_40;
}


