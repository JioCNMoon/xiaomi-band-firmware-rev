// FUN_0c49cf48 @ 0xc49cf48  (thumb)

undefined4 FUN_0c49cf48(undefined4 param_1,undefined2 *param_2)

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
  
  puVar6 = (undefined2 *)FUN_0c49c880();
  puVar14 = param_2;
  func_0x0c434630(0x43,0x2c7a3235,0x2c7a39bd,param_1,param_2);
  FUN_0c49cb04();
  if (*(char *)(puVar6 + 1) == '\x03') {
    *puVar6 = 0;
    uVar12 = 1;
    cVar1 = *(char *)((int)puVar6 + 3);
    uVar11 = func_0x0c4347a0();
    *(undefined4 *)(puVar6 + 4) = uVar11;
    *(undefined1 *)(puVar6 + 6) = 1;
    uVar13 = CONCAT44(puVar6 + 0x3e,puVar6 + 0x1e);
    if ((*(char *)((int)puVar6 + 0x2d) == '\0') ||
       (in_r12 = (uint)*(byte *)(puVar6 + 0x12), in_r12 < 2)) {
      puVar6 = (undefined2 *)FUN_0c4ace74(puVar6 + 0x1e,puVar6 + 0x3e);
      goto LAB_0c49d03c;
    }
    if (param_2 != (undefined2 *)0x0) goto LAB_0c49cfd6;
    piVar10 = (int *)0x0;
    if (in_r12 != 2) {
      piVar9 = (int *)0x0;
      uVar5 = in_r12;
      goto LAB_0c49d038;
    }
    if (*(char *)(puVar6 + 0x41) == '\0') {
      piVar9 = &iStack_28;
      goto LAB_0c49d012;
    }
    func_0x0c434630(0x11,0x2c7a36d8,*(char *)(puVar6 + 0x41),*(char *)((int)puVar6 + 0x2d),puVar14);
    uVar11 = 0xa21;
    uVar8 = 0x2c7a36fc;
LAB_0c49cfd0:
    do {
      while( true ) {
        uVar13 = FUN_0c064b8a(0x2c7a3925,uVar11,uVar8);
LAB_0c49cfd6:
        cVar2 = *(char *)(puVar6 + 0x41);
        cVar3 = *(char *)((int)puVar6 + 0x83);
        if (cVar2 == cVar3) break;
        func_0x0c434630(0x12,0x2c7a3727,cVar2,cVar3,puVar14);
        uVar11 = 0xa28;
        uVar8 = 0x2c7a3753;
      }
      if (cVar2 == '\x01') {
        uVar12 = 4;
      }
      else if (cVar2 == '\x02') {
        uVar12 = 8;
      }
      else if (cVar2 != '\0') {
        func_0x0c434630(0x11,0x2c7a3786,cVar2,cVar3,puVar14);
        uVar11 = 0xa31;
        uVar8 = 0x2c6af372;
        goto LAB_0c49cfd0;
      }
      piVar9 = (int *)0x0;
      piVar10 = &iStack_28;
LAB_0c49d012:
      uVar4 = ((ulonglong)(ushort)puVar6[0x3f] << 2) / (ulonglong)in_r12;
      iStack_20 = (int)uVar4;
      iStack_28 = iStack_20 - uVar12;
      uVar12 = (uint)(uVar4 / uVar12);
      iStack_20 = (1 - in_r12) * iStack_20;
      uVar5 = 1 - in_r12;
      uStack_24 = in_r12;
      uStack_1c = uVar12;
LAB_0c49d038:
      in_r12 = uVar5;
      puVar6 = (undefined2 *)
               FUN_0c4acb7c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),piVar9,piVar10);
LAB_0c49d03c:
      if (puVar6 != (undefined2 *)0x0) {
        puVar14 = puVar6;
        func_0x0c434630(0x13,0x2c7a37a9,0x2c7a39bd,param_2,puVar6);
        uVar11 = 0xa52;
        uVar8 = 0x2c7a321f;
        goto LAB_0c49cfd0;
      }
      if (cVar1 == '\x02') {
        FUN_0c4a8cd8(param_2);
        goto LAB_0c49d078;
      }
      if (cVar1 == '\x0f') goto code_r0x0c49d090;
      func_0x0c434630(0x12,0x2c7a33e9,0x2c7a39bd,cVar1);
      uVar11 = 0xaa2;
      uVar8 = 0x2c6797c4;
    } while( true );
  }
  func_0x0c434630(0x42,0x2c7a324f,0x2c7a39bd,*(char *)(puVar6 + 1),puVar14);
  uVar11 = 1;
LAB_0c49cf7c:
  FUN_0c49cb14();
  return uVar11;
code_r0x0c49d090:
  FUN_0c4afcdc(0,param_2);
LAB_0c49d078:
  iVar7 = FUN_0c49c880(param_1,param_2);
  *(byte *)(iVar7 + 2) = *(byte *)(iVar7 + 2) | 4;
  uVar11 = 0;
  goto LAB_0c49cf7c;
}


