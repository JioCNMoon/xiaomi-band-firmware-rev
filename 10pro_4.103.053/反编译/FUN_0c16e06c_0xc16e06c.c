// FUN_0c16e06c @ 0xc16e06c  (thumb)

undefined4 FUN_0c16e06c(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  iVar2 = func_0x0c19619c(*puRam20101534,*param_1,0,&iStack_48);
  if (iVar2 != 0) {
    FUN_0c175ce8(3,0x2cbdf150,0x1a6,0x2cd85e90,0x2cbdf1a4,iVar2);
    return 0;
  }
  param_1[3] = 0x80;
  if ((int)((uint)*(ushort *)(param_1 + 1) << 0x1f) < 0) {
    uStack_38 = 0x1000000000000;
    uStack_40 = 0x10000;
    uStack_3c = 0x366a;
    func_0x0c196054(iStack_48,&uStack_40,0);
  }
  param_1[4] = iStack_48;
  *(byte *)(param_1 + 6) = (byte)((uint)(*(int *)(iStack_48 + 8) << 0x19) >> 0x1f);
  FUN_0c16eb08(param_1);
  iVar2 = param_1[2];
  if (iStack_48 == 0) {
    return 1;
  }
  if (-1 < *(int *)(iStack_48 + 8) << 0x17) {
    return 1;
  }
  puStack_44 = (uint *)0x0;
  iVar3 = func_0x0c195d4c(iStack_48,&puStack_44);
  if (iVar3 != 0) {
    FUN_0c175ce8(3,0x2cbdf150,0x1db,0x2cd85e6c,0x2cbdf1bc,iVar3);
    return 1;
  }
  if (puStack_44 == (uint *)0x0) {
    return 1;
  }
  uVar8 = *puStack_44;
  if (uVar8 == 0) {
    iVar2 = func_0x0c195afc(*puRam20101534);
    goto joined_r0x0c16e206;
  }
  if (uVar8 < 9) {
    puVar4 = &uStack_40;
    bVar1 = false;
LAB_0c16e106:
    iVar3 = func_0x0c1961fc(iStack_48,uVar8,puVar4);
    if (iVar3 == 0) {
      iVar3 = 0;
      uVar10 = 0;
      do {
        if (*(int *)(puStack_44[3] + 0x10 + iVar3) == 0x77676874) {
          if (1999 < iVar2) {
            iVar2 = 2000;
          }
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          iVar3 = puStack_44[3] + iVar3;
          iVar9 = *(int *)(iVar3 + 0xc);
          iVar7 = iVar2 * 0x10000;
          if (iVar9 <= iVar2 * 0x10000) {
            iVar7 = iVar9;
          }
          iVar2 = *(int *)(iVar3 + 4);
          if (iVar7 < iVar2) {
            iVar7 = iVar2;
          }
          puVar4[uVar10] = iVar7;
          iVar3 = func_0x0c195dec(iStack_48,uVar8,puVar4);
          if (iVar3 != 0) {
            uVar6 = 0x20d;
            uVar5 = 0x2cbdf24c;
            goto LAB_0c16e17e;
          }
          break;
        }
        uVar10 = uVar10 + 1;
        iVar3 = iVar3 + 0x18;
      } while (uVar8 != uVar10);
    }
    else {
      uVar6 = 0x1f9;
      uVar5 = 0x2cbdf220;
LAB_0c16e17e:
      FUN_0c175ce8(3,0x2cbdf150,uVar6,0x2cd85e6c,uVar5,iVar3);
    }
    if (bVar1) {
      FUN_0c17a334(puVar4);
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0c17a2c4(uVar8 << 2);
    bVar1 = true;
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c16e106;
    FUN_0c175ce8(3,0x2cbdf150,0x1ef,0x2cd85e6c,0x2cbdf1f4,uVar8);
  }
  iVar2 = func_0x0c195afc(*puRam20101534,puStack_44);
joined_r0x0c16e206:
  if (iVar2 != 0) {
    FUN_0c175ce8(3,0x2cbdf150,0x1cb,0x2cd85e54,0x2cbdf1d8,iVar2);
  }
  return 1;
}


