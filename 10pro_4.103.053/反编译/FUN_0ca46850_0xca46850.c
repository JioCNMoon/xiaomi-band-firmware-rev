// FUN_0ca46850 @ 0xca46850  (thumb)

undefined1 * FUN_0ca46850(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  uint6 uVar11;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    return (undefined1 *)0x0;
  }
  puVar4 = (undefined4 *)&stack0xfffffff8;
  cVar8 = '\0';
  iVar3 = 0x2ccfd1c8;
  do {
    uVar7 = 0xca46867;
    iVar3 = FUN_0ca3dfe4(iVar3);
    if (cVar8 != '\0') {
      if ((iVar3 != 0) && (-1 < (int)*(undefined1 **)(iVar3 + 0x28))) {
        return *(undefined1 **)(iVar3 + 0x28);
      }
      *(undefined4 *)((int)puVar4 + -4) = uVar7;
      *(undefined4 **)((int)puVar4 + -8) = puVar4;
      puVar4 = (undefined4 *)FUN_0ca40254();
      *puVar4 = 9;
      return (undefined1 *)0xffffffff;
    }
    while( true ) {
      uVar7 = 0xca46803;
      uVar10 = FUN_0ca3dfe4(iVar3);
      iVar3 = (int)uVar10;
      if (cVar8 == '\0') break;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x14) = (int)((ulonglong)uVar10 >> 0x20);
        return (undefined1 *)0x0;
      }
      puVar4[-1] = uVar7;
      puVar4[-2] = puVar4;
      cVar8 = '\0';
      uVar7 = 0xca4681f;
      uVar10 = FUN_0ca3dfe4(0x2ccfd160,0x3a,0);
      puVar1 = (undefined1 *)uVar10;
      if (cVar8 == '\0') {
        return puVar1;
      }
      if (puVar1 != (undefined1 *)0x0) {
        *(int *)(puVar1 + 4) = (int)((ulonglong)uVar10 >> 0x20);
        return (undefined1 *)0x0;
      }
      puVar4[-3] = uVar7;
      puVar9 = puVar4 + -4;
      *puVar9 = puVar4 + -2;
      cVar8 = '\0';
      uVar7 = 0xca4683b;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfd194,0x38,0);
      if (cVar8 != '\0') {
        puVar4[-5] = puVar9;
        return (undefined1 *)0x0;
      }
      puVar4[-5] = uVar7;
      puVar4[-6] = puVar9;
      puVar4[-7] = unaff_r5;
      puVar4[-8] = unaff_r4;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        iVar3 = FUN_0ca66ed8(0,puVar4 + -9);
        if ((-1 < iVar3) && (iVar3 = FUN_0ca67040(0), -1 < iVar3)) {
          puVar2[2] = iVar3;
          FUN_0ca464f4(puVar2 + 3);
          return (undefined1 *)0x0;
        }
        puVar4 = (undefined4 *)FUN_0ca40254();
        return (undefined1 *)*puVar4;
      }
      cVar8 = '\0';
      uVar7 = 0xca467c1;
      uVar11 = FUN_0ca3dfe4(0x2ccfd0d0,0x3e,0);
      puVar1 = (undefined1 *)uVar11;
      if (cVar8 != '\0') {
        return puVar1;
      }
      if ((puVar1 != (undefined1 *)0x0) && (uVar11 < 0x10000000000)) {
        *puVar1 = (char)(uVar11 >> 0x20);
        return (undefined1 *)0x0;
      }
      puVar4[-0xb] = uVar7;
      puVar2 = puVar4 + -0xc;
      *puVar2 = puVar4 + -10;
      cVar8 = '\0';
      iVar3 = 0x2ccfd0fc;
      do {
        uVar7 = 0xca467e1;
        uVar10 = FUN_0ca3dfe4(iVar3);
        puVar5 = (uint *)((ulonglong)uVar10 >> 0x20);
        iVar3 = (int)uVar10;
      } while (cVar8 != '\0');
      if (((iVar3 != 0) && (puVar5 != (uint *)0x0)) && (uVar6 = *puVar5, uVar6 < 0x100)) {
        *(uint *)(iVar3 + 4) = uVar6;
        return (undefined1 *)0x0;
      }
      puVar4[-0xd] = uVar7;
      puVar4 = puVar4 + -0xe;
      *puVar4 = puVar2;
      cVar8 = '\0';
      iVar3 = 0x2ccfd12c;
      unaff_r4 = 0;
    }
  } while( true );
}


