// FUN_0c163b00 @ 0xc163b00  (thumb)

undefined4 FUN_0c163b00(undefined4 param_1,undefined2 *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  uint in_r12;
  undefined8 uVar13;
  undefined2 *puVar14;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  
  puVar6 = (undefined2 *)FUN_0c163434();
  puVar14 = param_2;
  func_0x0c4c83c0(0x43,0x2cccc70e,0x2ccd438b,param_1,param_2);
  FUN_0c1636bc();
  if (*(char *)(puVar6 + 1) == '\x03') {
    *puVar6 = 0;
    uVar12 = 1;
    cVar1 = *(char *)((int)puVar6 + 3);
    uVar11 = func_0x0c4c8fd8();
    *(undefined4 *)(puVar6 + 4) = uVar11;
    *(undefined1 *)(puVar6 + 6) = 1;
    uVar13 = CONCAT44(puVar6 + 0x3e,puVar6 + 0x1e);
    if ((*(char *)((int)puVar6 + 0x2d) == '\0') ||
       (in_r12 = (uint)*(byte *)(puVar6 + 0x12), in_r12 < 2)) {
      puVar6 = (undefined2 *)FUN_0c16e3c8(puVar6 + 0x1e,puVar6 + 0x3e);
      goto LAB_0c163bf0;
    }
    if (param_2 != (undefined2 *)0x0) goto LAB_0c163b8c;
    piVar10 = (int *)0x0;
    if (in_r12 != 2) {
      piVar9 = (int *)0x0;
      uVar5 = in_r12;
      goto LAB_0c163bec;
    }
    if (*(char *)(puVar6 + 0x41) == '\0') {
      piVar9 = &iStack_28;
      goto LAB_0c163bc6;
    }
    func_0x0c4c83c0(0x11,0x2ccccbb1,*(char *)(puVar6 + 0x41),*(char *)((int)puVar6 + 0x2d),puVar14);
    uVar11 = 0xa21;
    uVar8 = 0x2ccccbd5;
LAB_0c163b86:
    do {
      while( true ) {
        uVar13 = FUN_0c124180(0x2ccd437b,uVar11,uVar8);
LAB_0c163b8c:
        cVar2 = *(char *)(puVar6 + 0x41);
        cVar3 = *(char *)((int)puVar6 + 0x83);
        if (cVar2 == cVar3) break;
        func_0x0c4c83c0(0x12,0x2ccccc00,cVar2,cVar3,puVar14);
        uVar11 = 0xa28;
        uVar8 = 0x2ccccc2c;
      }
      if (cVar2 == '\x01') {
        uVar12 = 4;
LAB_0c163c5c:
        piVar9 = (int *)0x0;
        piVar10 = &iStack_28;
      }
      else {
        if (cVar2 == '\x02') {
          uVar12 = 8;
          goto LAB_0c163c5c;
        }
        if (cVar2 != '\0') {
          func_0x0c4c83c0(0x11,0x2ccccc5f,cVar2,cVar3,puVar14);
          uVar11 = 0xa31;
          uVar8 = 0x2cccbfbc;
          goto LAB_0c163b86;
        }
        piVar10 = &iStack_28;
        piVar9 = (int *)0x0;
      }
LAB_0c163bc6:
      uVar4 = ((ulonglong)(ushort)puVar6[0x3f] << 2) / (ulonglong)in_r12;
      iStack_20 = (int)uVar4;
      iStack_28 = iStack_20 - uVar12;
      uVar12 = (uint)(uVar4 / uVar12);
      iStack_20 = (1 - in_r12) * iStack_20;
      uVar5 = 1 - in_r12;
      uStack_24 = in_r12;
      uStack_1c = uVar12;
LAB_0c163bec:
      in_r12 = uVar5;
      puVar6 = (undefined2 *)
               FUN_0c16e0c4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),piVar9,piVar10);
LAB_0c163bf0:
      if (puVar6 != (undefined2 *)0x0) {
        puVar14 = puVar6;
        func_0x0c4c83c0(0x13,0x2ccccc82,0x2ccd438b,param_2,puVar6);
        uVar11 = 0xa52;
        uVar8 = 0x2cccc6f8;
        goto LAB_0c163b86;
      }
      if (cVar1 == '\x02') {
        FUN_0c16b378(param_2);
        goto LAB_0c163c26;
      }
      if (cVar1 == '\x0f') goto code_r0x0c163c3e;
      func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd438b,cVar1);
      uVar11 = 0xaa2;
      uVar8 = 0x2cccc99a;
    } while( true );
  }
  func_0x0c4c83c0(0x42,0x2cccc728,0x2ccd438b,*(char *)(puVar6 + 1),puVar14);
  uVar11 = 1;
LAB_0c163b34:
  FUN_0c1636cc();
  return uVar11;
code_r0x0c163c3e:
  FUN_0c16dd2c(0,param_2);
LAB_0c163c26:
  iVar7 = FUN_0c163434(param_1,param_2);
  *(byte *)(iVar7 + 2) = *(byte *)(iVar7 + 2) | 4;
  uVar11 = 0;
  goto LAB_0c163b34;
}


