// FUN_0c1e1488 @ 0xc1e1488  (thumb)

void FUN_0c1e1488(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  undefined2 *puVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  ushort *puVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uStack_180;
  ushort *puStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  undefined1 uStack_175;
  undefined1 uStack_174;
  undefined1 auStack_170 [112];
  uint uStack_100;
  uint uStack_fc;
  
  uVar5 = 0;
  uVar4 = (uint)*(ushort *)(param_1 + 4);
  puVar10 = *(undefined1 **)(param_1 + 8);
  uStack_178 = 0;
  uStack_177 = 0;
  uStack_176 = 0;
  uStack_175 = 0;
  uStack_174 = 0;
  piVar7 = piRam200cec88;
  if (piRam200cec88 != (int *)0x200cec88) {
    do {
      piVar7 = (int *)*piVar7;
      uVar5 = uVar5 + 1;
    } while (piVar7 != (int *)0x200cec88);
  }
  FUN_0ca4ef40(6,0,0x2cbce274,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar4,uVar5);
  if (uVar4 != 0) {
    uVar17 = 0;
LAB_0c1e1550:
    do {
      puVar12 = *(ushort **)(puVar10 + 4);
      uVar14 = (uint)*puVar12;
      if ((byte)puVar10[2] < 0xd) {
        uVar11 = (uint)*(byte *)((byte)puVar10[2] + 0x2cd78aac);
        if ((uVar11 < 2) || (uVar11 == 6)) goto LAB_0c1e14e2;
        puStack_17c = (ushort *)&uStack_178;
        uVar15 = 5;
        puVar6 = *(ushort **)(puVar10 + 0x10);
        uVar16 = 5;
        if (*(short *)(puVar10 + 0xc) != 6) goto LAB_0c1e14f8;
LAB_0c1e157c:
        iVar1 = FUN_0c2804f8(0,auStack_170);
        if (iVar1 < 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          uVar2 = *puVar3;
          puVar3 = (undefined4 *)FUN_0ca40254();
          uVar5 = FUN_0ca4e8c0(*puVar3);
          FUN_0ca4ef40(3,0,0x2cbce294,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar2,uVar5,
                       *(undefined4 *)(puVar10 + 0x10));
        }
        else {
          uVar18 = uVar11;
          uVar19 = uStack_100;
          uVar20 = uStack_fc;
          FUN_0ca4ef40(6,0,0x2cbce2c8,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar11,uVar5,uStack_100,
                       uStack_fc,uVar14,uVar16,*(undefined4 *)(puVar10 + 0x10),uVar14,puVar12 + 1);
          uStack_180 = uStack_100;
          uVar15 = uVar16;
          if (param_2 == 0) goto LAB_0c1e1522;
LAB_0c1e15c6:
          puVar12 = puVar12 + 1;
          for (piVar7 = piRam200cec88; piVar7 != (int *)0x200cec88; piVar7 = (int *)*piVar7) {
            if (((*(byte *)(piVar7 + 2) == uVar11) && (piVar7[4] == uVar14)) &&
               (iVar1 = FUN_0ca4ed90(piVar7[3],puVar12,uVar14), iVar1 == 0)) {
              FUN_0ca4ef40(4,0,0x2cbce39c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar18,uVar5,uVar19,
                           uVar20);
              uVar17 = uVar17 + 1;
              puVar10 = puVar10 + 0x14;
              if (uVar4 == uVar17) {
                return;
              }
              goto LAB_0c1e1550;
            }
          }
          puVar8 = *(undefined2 **)(puVar10 + 0x10);
          if (*(short *)(puVar10 + 0xc) == 6) {
            piVar7 = (int *)FUN_0c1e105c(uVar11,puVar12,uVar14,puVar8,0,0);
          }
          else {
            piVar7 = (int *)FUN_0c1e105c(uVar11,puVar12,uVar14,0,puVar8 + 1,*puVar8);
          }
          *(undefined1 *)(piVar7 + 9) = *puVar10;
          *(undefined1 *)((int)piVar7 + 0x25) = puVar10[1];
          uVar2 = FUN_0c1daefc();
          uVar5 = 0xc1e1235;
          iVar1 = FUN_0caad984(uVar2,(char)piVar7[2],piVar7[3],piVar7[4],puStack_17c,uVar15,
                               uStack_180,0xc1e1235,&UNK_0c1e1905);
          if (iVar1 != 0) {
            uVar13 = (undefined1)piVar7[2];
            uVar5 = piVar7[5];
            if (iVar1 != -2) {
              FUN_0ca4ef40(3,0,0x2cbce350,0x2cbcb8a4,0x2cbcd8d8,0x2cd78abc,iVar1);
              FUN_0c1e11ac(uVar5,uVar13,iVar1);
              FUN_0c1e111c(uVar5,uVar13,0,1);
              uVar13 = (undefined1)piVar7[2];
              uVar5 = piVar7[5];
            }
            FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b50,uVar13,uVar5);
            piVar9 = (int *)piVar7[1];
            *(int **)(*piVar7 + 4) = piVar9;
            *piVar9 = *piVar7;
            FUN_0ca57f88(piVar7[3]);
            FUN_0ca57f88(piVar7[5]);
            FUN_0ca57f88(piVar7[6]);
            FUN_0ca57f88(piVar7[0xb2]);
            FUN_0ca57f88(piVar7);
          }
        }
      }
      else {
        uVar11 = 0;
LAB_0c1e14e2:
        puVar6 = *(ushort **)(puVar10 + 8);
        if (puVar6 == (ushort *)0x0) {
          uVar15 = 0;
          puStack_17c = (ushort *)0x0;
        }
        else {
          puStack_17c = puVar6 + 1;
          uVar15 = (uint)*puVar6;
        }
        puVar6 = *(ushort **)(puVar10 + 0x10);
        uVar16 = uVar15;
        if (*(short *)(puVar10 + 0xc) == 6) goto LAB_0c1e157c;
LAB_0c1e14f8:
        uVar5 = (uint)*puVar6;
        uVar18 = uVar11;
        uVar19 = uVar14;
        uVar20 = uVar15;
        FUN_0ca4ef40(6,0,0x2cbce314,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,uVar11,uVar5,uVar14,uVar15);
        uStack_180 = (uint)**(ushort **)(puVar10 + 0x10);
        if (param_2 != 0) goto LAB_0c1e15c6;
LAB_0c1e1522:
        if (*(short *)(puVar10 + 0xc) == 6) {
          FUN_0ca4ef40(6,0,0x2cbce378,0x2cbcb8a4,0x2cbcd8d8,0x2cd78af8,
                       *(undefined4 *)(puVar10 + 0x10),uVar5,uVar19,uVar20);
        }
        uVar2 = FUN_0c1daefc();
        FUN_0caada64(uVar2,uVar11,puVar12 + 1,uVar14,puStack_17c,uVar15,uStack_180);
      }
      uVar17 = uVar17 + 1;
      puVar10 = puVar10 + 0x14;
    } while (uVar4 != uVar17);
  }
  return;
}


