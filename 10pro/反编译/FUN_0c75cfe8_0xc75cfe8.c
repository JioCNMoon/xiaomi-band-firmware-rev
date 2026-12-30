// FUN_0c75cfe8 @ 0xc75cfe8  (thumb)

void FUN_0c75cfe8(void)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_r1;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 auStack_68 [80];
  
  iRam2013c328 = dnd_anim_exec(0x2cb57b4c);
  uVar2 = CONCAT44(uRam2013c330._4_4_,(undefined4)uRam2013c330);
  if ((iRam2013c328 != 0) &&
     (uVar2 = CONCAT44(uRam2013c330._4_4_,(undefined4)uRam2013c330), piRam2013c338 == (int *)0x0)) {
    uRam2013c330 = FUN_0c131664(0);
    uRam2013c32c = update_status_bar();
    iVar3 = FUN_0c135784(0x2cc82908,0);
    uVar2 = uRam2013c330;
    if (iVar3 == 0) {
      FUN_0c131664(auStack_80);
      puVar4 = (undefined4 *)FUN_0c134990(auStack_80);
      pbVar9 = (byte *)puVar4[2];
      iVar3 = puVar4[3];
      FUN_0c12a83c(auStack_68,0x2cb57834,puVar4[5] + 0x76c,puVar4[4] + 1,iVar3,pbVar9,puVar4[1],*puVar4);
      FUN_0c12a8bc(0x2013c33c,0x80,0x2cc82920,auStack_68,uRam2013c330);
      piVar5 = (int *)aKz(0x2013c33c,0x2cb2cb88);
      piRam2013c338 = piVar5;
      if (piVar5 == (int *)0x0) {
        uVar10 = 0xc75d0b1;
        piVar6 = piVar5;
        FUN_0c124180(0x2cc82944,0x8b);
        *piVar6 = (int)piVar6;
        piVar6[1] = 0x2013c338;
        *piVar6 = (int)piVar6;
        piVar6[1] = iVar3;
        piVar6[2] = 0x2013c338;
        *piVar6 = (int)piVar5;
        piVar6[1] = (int)piVar6;
        piVar6[2] = 0x2013c338;
        bVar1 = *pbVar9;
        *piVar6 = (int)piVar5;
        piVar6[1] = (int)piVar6;
        piVar6[2] = (uint)bVar1;
        piVar6[3] = 0x2013c338;
        puVar7 = (uint *)*piVar6;
        iVar3 = piVar6[1];
        uVar8 = (uint)*(byte *)((int)puVar7 + 2);
        *puVar7 = uVar8;
        puVar7[1] = 0x2013c338;
        uVar12 = 0x2013c330;
        uVar11 = 0x2013c338;
        FUN_0c780c98(iRam2013c328);
        if (piRam2013c338 != (int *)0x0) {
          FUN_0c75ced8(0x13,extraout_r1,piVar5,piRam2013c338,uVar8,uVar11,pbVar9,iVar3,uVar12,uVar10
                      );
        }
        FUN_0c780ca8(iRam2013c328);
        return;
      }
      uStack_78 = uRam2cb5789c;
      uStack_74 = uRam2cb578a0;
      uStack_70 = 0xea03000001000000;
      FUN_0c12b54c(&uStack_78,0x10,1);
      uVar2 = uRam2013c330;
    }
  }
  uRam2013c330._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam2013c330._0_4_ = (undefined4)uVar2;
  return;
}


