// FUN_0c75d6c4 @ 0xc75d6c4  (thumb)

void FUN_0c75d6c4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ushort uVar10;
  
  uVar7 = uRam2cda03f8;
  uVar6 = uRam2cda03f4;
  uVar5 = uRam2cda03f0;
  if (param_3[6] == 0) {
    *param_3 = uRam2cda03ec;
    param_3[1] = uVar5;
    param_3[2] = uVar6;
    param_3[3] = uVar7;
  }
  uVar10 = *(ushort *)((int)param_3 + 0x16);
  if ((uVar10 & 0x3f) == 0) {
    puVar8 = puRam2013c12c;
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar8 + 6) == 0x1101) &&
           (uVar10 == (*(ushort *)(puVar8[4] + 0x10) & 0xffc0))) goto LAB_0c75d70c;
        puVar9 = puVar8 + -2;
        puVar8 = (undefined4 *)*puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
      puVar8 = puRam2013c12c;
      do {
        if (((*(short *)((int)puVar8 + 6) == 0x1101) &&
            ((int)((uint)*(ushort *)(puVar8 + 2) << 0x1e) < 0)) &&
           ((iVar2 = FUN_0c130b48(puVar8[4],param_3,0x10), iVar2 == 0 &&
            (iVar2 = FUN_0c130b48(param_3 + 4,*puVar8,6), iVar2 == 0)))) goto LAB_0c75d70c;
        puVar8 = (undefined4 *)puVar8[-2];
      } while (puVar8 != (undefined4 *)0x0);
    }
  }
  else {
    puVar8 = puRam2013c12c;
    if (puRam2013c12c != (undefined4 *)0x0) {
      do {
        while (*(short *)((int)puVar8 + 6) != 0x1101) {
          puVar9 = puVar8 + -2;
          puVar8 = (undefined4 *)*puVar9;
          if ((undefined4 *)*puVar9 == (undefined4 *)0x0) goto LAB_0c75d748;
        }
        if (*(ushort *)(puVar8[4] + 0x10) == uVar10) goto LAB_0c75d70c;
        puVar9 = puVar8 + -2;
        puVar8 = (undefined4 *)*puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
LAB_0c75d748:
      puVar8 = puRam2013c12c;
      do {
        if (((*(short *)((int)puVar8 + 6) == 0x1101) &&
            (((uVar10 & 0x3f ^ *(ushort *)(puVar8[4] + 0x10)) & 0x3f) == 0)) &&
           (iVar2 = FUN_0c130b48(*puVar8,param_3 + 4,6), iVar2 == 0)) goto LAB_0c75d70c;
        puVar8 = (undefined4 *)puVar8[-2];
      } while (puVar8 != (undefined4 *)0x0);
    }
  }
  puVar8 = param_3 + 4;
  iVar2 = FUN_0c757004(puVar8,0x1101,0x10,1,0x2c);
  if (iVar2 == 0) {
    if (pcRam2013c200 != (code *)0x0) {
      (*pcRam2013c200)(puVar8,*(undefined2 *)((int)param_3 + 0x16),0);
    }
  }
  else {
    puVar9 = *(undefined4 **)(iVar2 + 0x10);
    uVar1 = *(undefined2 *)((int)param_3 + 0x16);
    *(undefined1 *)((int)puVar9 + 0x13) = 0x10;
    *(undefined2 *)(puVar9 + 4) = uVar1;
    uVar7 = param_3[3];
    uVar5 = param_3[1];
    uVar6 = param_3[2];
    *puVar9 = *param_3;
    puVar9[1] = uVar5;
    puVar9[2] = uVar6;
    puVar9[3] = uVar7;
    uVar10 = *(ushort *)((int)param_3 + 0x16) & 0x3f;
    if ((*(ushort *)((int)param_3 + 0x16) & 0x3f) == 0) {
      if ((param_3[6] == 0) || (iVar3 = FUN_0c130b48(param_3[6],0x2cda03dc,0x10), iVar3 == 0)) {
        *(undefined2 *)(iVar2 + 4) = 5;
        FUN_0c748df4(puVar8,0x1101,0,0,iVar2,&UNK_0c81d309);
      }
      else {
        iVar3 = ctrl_data_init(0x10);
        FUN_0c754bbc(iVar3,param_3[6],uVar10);
        *(undefined2 *)(iVar2 + 4) = 5;
        FUN_0c748df4(puVar8,0x1101,iVar3,uVar10,iVar2,&UNK_0c81d309);
        if (iVar3 != 0) {
          status_init(iVar3);
        }
      }
    }
    else {
      puVar4 = (undefined4 *)ctrl_data_init(0x10);
      *puVar4 = param_3[4];
      *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_3 + 5);
      uVar10 = *(ushort *)(puVar9 + 4);
      puVar4[3] = &UNK_0c81d9e9;
      *(undefined2 *)((int)puVar4 + 10) = 0x3de;
      *(byte *)((int)puVar4 + 6) = (byte)(((uint)uVar10 << 0x1a) >> 0x1b);
      *(undefined1 *)((int)puVar4 + 7) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      FUN_0c780b58();
      if (pcRam2013c200 != (code *)0x0) {
        (*pcRam2013c200)(puVar8,*(undefined2 *)(puVar9 + 4),1);
      }
    }
  }
LAB_0c75d712:
  status_init(param_3);
  return;
LAB_0c75d70c:
  FUN_0c72a0f0(0x2cc82afc);
  goto LAB_0c75d712;
}


