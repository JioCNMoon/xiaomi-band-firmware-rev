// FUN_0c350b18 @ 0xc350b18  (thumb)

undefined4 FUN_0c350b18(void)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *in_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined2 auStack_44 [20];
  
  uVar5 = *in_r3;
  if (uVar5 == 0x177) {
    uVar5 = in_r3[0x57];
    if ((*(int *)(uVar5 + 0xc) != 0) &&
       (pcVar8 = *(code **)(*(int *)(uVar5 + 0xc) + 8), pcVar8 != (code *)0x0)) {
      (*pcVar8)(uVar5,(char)in_r3[0x59]);
    }
    if (in_r3[0x59] != 0) {
      FUN_0ca57f88(uVar5);
    }
  }
  else if (uVar5 == 0x178) {
    uVar5 = in_r3[0x5b];
    if ((*(int *)(uVar5 + 0xc) != 0) &&
       (pcVar8 = *(code **)(*(int *)(uVar5 + 0xc) + 0xc), pcVar8 != (code *)0x0)) {
      (*pcVar8)(uVar5);
    }
    FUN_0ca57f88(uVar5);
  }
  else if (uVar5 == 0x176) {
    bVar1 = *(byte *)((int)in_r3 + 0x4e);
    uVar10 = in_r3[0xf];
    puVar2 = (uint *)FUN_0ca57fd4(bVar1 + 0x12);
    uVar3 = in_r3[0x12];
    uVar4 = in_r3[0x13];
    uVar6 = in_r3[0x14];
    uVar5 = in_r3[0x15];
    *puVar2 = in_r3[0x11];
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar6;
    *(short *)(puVar2 + 4) = (short)uVar5;
    func_0x0c595e30(puVar2 + 4,(int)in_r3 + 0x56,(uint)bVar1);
    iVar7 = *(int *)(uVar10 + 0xc);
    if ((iVar7 != 0) && (pcVar8 = *(code **)(iVar7 + 4), pcVar8 != (code *)0x0)) {
      (*pcVar8)(uVar10,puVar2);
    }
    FUN_0ca57f88(puVar2);
  }
  else if ((uVar5 & 0xffff) == 2) {
    uVar5 = in_r3[0xf];
    if (uVar5 != 0) {
      bVar1 = *(byte *)((int)in_r3 + 0x4e);
      puVar2 = (uint *)FUN_0ca57fd4(bVar1 + 0x12);
      if (puVar2 != (uint *)0x0) {
        uVar3 = in_r3[0x12];
        uVar4 = in_r3[0x13];
        uVar6 = in_r3[0x14];
        *puVar2 = in_r3[0x11];
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar6;
        *(short *)(puVar2 + 4) = (short)in_r3[0x15];
        func_0x0c595e30(puVar2 + 4,(int)in_r3 + 0x56,(uint)bVar1);
        if ((*(int *)(uVar5 + 0xc) != 0) &&
           (pcVar8 = *(code **)(*(int *)(uVar5 + 0xc) + 4), pcVar8 != (code *)0x0)) {
          (*pcVar8)(uVar5,puVar2);
        }
        FUN_0ca57f88(puVar2);
      }
    }
  }
  else {
    if ((uVar5 & 0xffff) != 3) {
      return 7;
    }
    uVar5 = (uint)(ushort)in_r3[0xf];
    uVar3 = in_r3[0x11];
    if (uVar5 != 0) {
      iVar7 = 0;
      puVar2 = in_r3 + 0x13;
      do {
        if (*(byte *)((int)puVar2 + 10) < 0x20) {
          uStack_54 = *puVar2;
          uStack_50 = puVar2[1];
          uStack_4c = puVar2[2];
          uStack_48 = puVar2[3];
          auStack_44[0] = (undefined2)puVar2[4];
          func_0x0c595e30(auStack_44,(int)puVar2 + 0x12,*(byte *)((int)puVar2 + 10));
          iVar9 = *(int *)(uVar3 + 0xc);
          if ((iVar9 != 0) && (pcVar8 = *(code **)(iVar9 + 4), pcVar8 != (code *)0x0)) {
            (*pcVar8)(uVar3,&uStack_54);
          }
          uVar5 = (uint)(ushort)in_r3[0xf];
        }
        iVar7 = iVar7 + 1;
        puVar2 = (uint *)((int)puVar2 + 0x32);
      } while (iVar7 < (int)uVar5);
    }
  }
  return 0;
}


