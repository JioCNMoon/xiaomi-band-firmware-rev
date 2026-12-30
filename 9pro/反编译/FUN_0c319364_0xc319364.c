// FUN_0c319364 @ 0xc319364  (thumb)

void FUN_0c319364(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  ushort *puVar12;
  undefined4 uStack_40;
  int aiStack_3c [6];
  
  if ((param_3 == 0) || (param_3 << 0x1f < 0)) {
    iVar7 = (param_3 + -5) - (param_3 + -5 >> 0x1f);
  }
  else {
    iVar7 = (param_3 + -4) - (param_3 + -4 >> 0x1f);
  }
  uVar9 = (uint)(iVar7 * 0x8000) >> 0x10;
  iVar7 = 0;
  puVar12 = (ushort *)(param_2 + 6);
  uVar3 = *puVar12;
  uVar1 = *(ushort *)(param_2 + 4);
  do {
    if ((int)uVar9 <= iVar7) {
      for (uVar8 = 0; uVar9 != uVar8; uVar8 = uVar8 + 1) {
        puVar6 = (undefined2 *)FUN_0c071170(0x18);
        func_0x0c4349c0(puVar6,0,0x18);
        *(undefined1 *)(puVar6 + 8) = 1;
        uVar2 = *(undefined2 *)(aiStack_3c[0] + 0x74);
        puVar6[6] = uVar1;
        *puVar6 = uVar2;
        puVar6[5] = uVar3;
        *(ushort *)(aiStack_3c[0] + 0x60) = uVar1;
        *(ushort *)(aiStack_3c[0] + 0x6a) = uVar3;
        (**(code **)(aiStack_3c[0] + 0x14))(0xf,puVar6);
      }
      uVar11 = 0;
LAB_0c3193a4:
      if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
        uVar10 = 5;
      }
      else {
        uVar10 = 1;
      }
      puVar4 = (undefined1 *)FUN_0c31911c(&uStack_40,0x1a,*(undefined1 *)(param_2 + 1),2,uVar10);
      *puVar4 = uVar11;
      puVar4[1] = 0;
      FUN_0c426e28(uStack_40,*(undefined2 *)(param_1 + 0x26),uVar10);
      return;
    }
    puVar12 = puVar12 + 1;
    iVar5 = FUN_0c3190f0(param_1,*puVar12);
    aiStack_3c[iVar7] = iVar5;
    if (iVar5 == 0) {
      uVar11 = 3;
      goto LAB_0c3193a4;
    }
    if (uVar1 < 0x40) {
LAB_0c319474:
      uVar11 = 4;
      goto LAB_0c3193a4;
    }
    if (uVar1 < *(ushort *)(iVar5 + 0x60)) {
      uVar11 = 1;
      goto LAB_0c3193a4;
    }
    if (uVar9 == 1) {
      if (0xffbd < (ushort)(uVar3 - 0x40)) goto LAB_0c319474;
    }
    else if ((uVar3 <= *(ushort *)(iVar5 + 0x6a)) || (0xfffd < uVar3)) {
      uVar11 = 2;
      goto LAB_0c3193a4;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


