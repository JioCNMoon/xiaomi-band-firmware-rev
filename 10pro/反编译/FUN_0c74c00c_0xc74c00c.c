// FUN_0c74c00c @ 0xc74c00c  (thumb)

void FUN_0c74c00c(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  ushort uVar13;
  uint unaff_r4;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  
  *param_2 = param_4;
  param_2[1] = unaff_r4;
  puVar15 = param_2 + 2;
  iVar14 = *piRam2013c118;
  uVar16 = param_4;
  iVar7 = FUN_0c72abf0(iVar14 + 0x20);
  if (((iVar7 == 0) || ((*puVar15 & 0xff00) != 0xf00)) ||
     (uVar11 = param_2[7], (uVar11 & 0x3fff) != param_4 >> 0x10)) goto LAB_0c74c044;
  uVar1 = *(ushort *)param_2[6];
  if ((param_4 & 0xffff) == 0x70) {
    uVar13 = (ushort)uRam00000000;
    if (uVar11 == 0x8804c24) {
      if ((ushort)uRam00000000 == 0) {
LAB_0c74c162:
        FUN_0c780c98(uRam2013bd98);
        bVar12 = *(byte *)(iVar14 + 0x44) & 0xdf;
        *(byte *)(iVar14 + 0x44) = bVar12;
        if ((uVar1 & 3) == 2) {
          *(byte *)(iVar14 + 0x44) = bVar12 | 0x20;
          puVar9 = (undefined1 *)ctrl_data_init(7);
          uVar6 = uRam2cd9ff82;
          uVar5 = uRam2cd9ff80;
          uVar2 = uRam2cd9ff7e;
          uVar4 = uRam2cd9ff7c;
          *puVar9 = 2;
          *(undefined2 *)(puVar9 + 1) = uVar4;
          puVar9[3] = uVar2;
          *(undefined2 *)(puVar9 + 4) = uVar5;
          puVar9[6] = uVar6;
        }
        else {
          puVar9 = (undefined1 *)ctrl_data_init(4);
          uVar2 = uRam2cd9ff82;
          uVar4 = uRam2cd9ff80;
          *puVar9 = 1;
          *(undefined2 *)(puVar9 + 1) = uVar4;
          puVar9[3] = uVar2;
        }
        FUN_0c780ca8(uRam2013bd98);
        param_2[7] = 0x8a18c3a;
        FUN_0c73e50c(puVar15,puVar9,0x8a18c3a,(char)*puVar15);
        goto LAB_0c74c044;
      }
    }
    else if (uVar11 < 0x8804c24) {
LAB_0c74c076:
      uVar13 = 0;
    }
    else if (uVar11 == 0x8878c1a) {
      if ((ushort)uRam00000000 == 0) goto LAB_0c74c088;
    }
    else {
      if (uVar11 != 0x32820c23) goto LAB_0c74c076;
      if ((ushort)uRam00000000 == 0) goto LAB_0c74c0f8;
    }
  }
  else {
    if (uVar11 != 0x8878c1a) {
      if (uVar11 == 0x32820c23) {
LAB_0c74c0f8:
        FUN_0c780c98(uRam2013bd98);
        uVar3 = uRam2013bd98;
        uVar2 = uRam00000003;
        *(undefined2 *)(iVar14 + 0x43) = uRam00000000._1_2_;
        *(undefined1 *)(iVar14 + 0x45) = uVar2;
        *(ushort *)(iVar14 + 0x48) = *(ushort *)(iVar14 + 0x48) | 4;
        FUN_0c780ca8(uVar3);
        bVar12 = uRam00000000._2_1_ & 0x1f;
        if ((uVar1 & 3) == 2) {
          bVar12 = bVar12 | 0x20;
        }
        uRam00000000 = CONCAT12(bVar12,(ushort)uRam00000000);
        puVar8 = (undefined2 *)ctrl_data_init(3);
        uVar2 = uRam00000003;
        *puVar8 = uRam00000000._1_2_;
        *(undefined1 *)(puVar8 + 1) = uVar2;
        param_2[7] = 0x8804c24;
        FUN_0c73e50c(puVar15,puVar8,0x8804c24,(char)*puVar15,uVar16);
        goto LAB_0c74c044;
      }
      if (uVar11 == 0x8804c24) goto LAB_0c74c162;
      goto LAB_0c74c076;
    }
LAB_0c74c088:
    uVar13 = uVar1 & 3;
    if ((uVar1 & 3) != 0) {
      uVar13 = *(ushort *)(iVar14 + 0x48);
      if ((uVar13 & 4) == 0) {
        param_2[7] = 0x32820c23;
        FUN_0c73e50c(puVar15,uVar13 & 4,0x32820c23,*puVar15 & 0xff,uVar16);
      }
      else {
        bVar12 = *(byte *)(iVar14 + 0x44);
        bVar10 = bVar12 & 0xdf;
        if ((uVar1 & 3) == 2) {
          bVar10 = bVar10 | 0x20;
        }
        *(byte *)(iVar14 + 0x44) = bVar10;
        puVar8 = (undefined2 *)ctrl_data_init(3);
        uVar2 = *(undefined1 *)(iVar14 + 0x45);
        *puVar8 = *(undefined2 *)(iVar14 + 0x43);
        *(undefined1 *)(puVar8 + 1) = uVar2;
        param_2[7] = 0x8804c24;
        FUN_0c73e50c(puVar15,puVar8,0x8804c24,(char)*puVar15,uVar16);
        *(byte *)(iVar14 + 0x44) = bVar12;
      }
      goto LAB_0c74c044;
    }
  }
  FUN_0c74afec(puVar15,1,0,uVar13);
LAB_0c74c044:
  status_init(0);
  return;
}


