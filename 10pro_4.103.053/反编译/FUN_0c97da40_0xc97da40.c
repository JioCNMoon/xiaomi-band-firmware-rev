// FUN_0c97da40 @ 0xc97da40  (thumb)

void FUN_0c97da40(int param_1)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar6 = *(int *)(param_1 + 0x24);
  bVar1 = *(byte *)(param_1 + 0xa5);
  uVar3 = (ushort)bVar1;
  if (*(char *)(iVar6 + 0x82) == '\0') {
    if (bVar1 == 1) {
      uVar8 = *(uint *)(param_1 + 0x7c);
      *(uint *)(*(int *)(iVar6 + 0x60) + (uint)*(byte *)(param_1 + 0xa0) * 0xd0 + 0x98) = uVar8;
      fVar9 = 1e+06 / (float)uVar8;
      uVar8 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
      if (((*(int **)(iVar6 + 100) == (int *)0x0) ||
          (piVar4 = (int *)**(int **)(iVar6 + 100), piVar4 == (int *)0x0)) || (*piVar4 == 0)) {
        FUN_0c983d6c(0x2ce0f254,0x2ccef35c);
      }
      else {
        uStack_38 = uStack_38 & 0xffffff00;
        FUN_0c97d694(iVar6,2,&uStack_38);
        FUN_0ca545cc(10000);
        FUN_0c983d1c(0x2ce0f254,0x2ccef370,
                     *(undefined2 *)(*(int *)**(undefined4 **)(iVar6 + 100) + 4));
        piVar4 = *(int **)**(undefined4 **)(iVar6 + 100);
        iVar7 = 0;
        if ((short)piVar4[1] != 0) {
          do {
            uStack_38 = CONCAT31(uStack_38._1_3_,*(undefined1 *)(*piVar4 + iVar7 * 2 + 1));
            FUN_0c97d694(iVar6,*(undefined1 *)(*piVar4 + iVar7 * 2),&uStack_38);
            iVar7 = iVar7 + 1;
            piVar4 = *(int **)**(undefined4 **)(iVar6 + 100);
          } while (iVar7 < (int)(uint)*(ushort *)(piVar4 + 1));
        }
        uStack_38._0_1_ = 2;
        FUN_0c97d694(iVar6,0x5c,&uStack_38);
        FUN_0ca545cc(1000);
        uStack_38._0_1_ = 0x10;
        FUN_0c97d694(iVar6,0x1b,&uStack_38);
        FUN_0ca545cc(1000);
        uStack_38._0_1_ = 0x90;
        FUN_0c97d694(iVar6,0x1b,&uStack_38);
        uStack_38 = (uint)uStack_38._1_3_ << 8;
        FUN_0c97d694(iVar6,0x5c,&uStack_38);
        *(undefined4 *)(iVar6 + 0x7c) = 0;
        *(byte *)(iVar6 + 0x87) = *(byte *)(iVar6 + 0x87) | 1;
      }
      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
      *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(param_1 + 0x88);
      bVar1 = *(byte *)(*(int *)(param_1 + 0x28) + 0x26);
      *(byte *)(iVar6 + 0x83) = bVar1;
      *(ushort *)(iVar6 + 0x80) =
           (short)(*(uint *)(param_1 + 0x88) / *(uint *)(param_1 + 0x7c)) * (ushort)bVar1;
      if (*(int *)(param_1 + 0x88) == 0) {
        *(char *)(iVar6 + 0x82) = *(char *)(iVar6 + 0x82) + '\x01';
        *(byte *)(iVar6 + 0x87) = *(byte *)(iVar6 + 0x87) & 0xf9 | 2;
        FUN_0c983d1c(0x2ce0f254,0x2ccef384);
        FUN_0c97d8dc(iVar6,uVar8);
        FUN_0c97d974(iVar6,*(undefined1 *)
                            (*(int *)(*(int *)(iVar6 + 0x60) +
                                      (uint)*(byte *)(param_1 + 0xa0) * 0xd0 + 0x28) + 0x27),1);
        *(undefined1 *)(param_1 + 0xa7) = 1;
        *(undefined1 *)(param_1 + 0xa1) = 1;
        FUN_0ca6c144(0,iVar6 + 0x30,&UNK_0c97e5c5,iVar6,*(uint *)(iVar6 + 0x74) / 100,0);
      }
      else {
        (**(code **)(*(int *)(*(int *)(iVar6 + 100) + 8) + 0x14))
                  (*(undefined4 *)(*(int *)(iVar6 + 100) + 4),1);
        *(char *)(iVar6 + 0x82) = *(char *)(iVar6 + 0x82) + '\x01';
        *(byte *)(iVar6 + 0x87) = *(byte *)(iVar6 + 0x87) & 0xf9 | 2;
        FUN_0c983d1c(0x2ce0f254,0x2ccef384);
        FUN_0c97d8dc(iVar6,uVar8);
        FUN_0c97d974(iVar6,*(undefined1 *)
                            (*(int *)(*(int *)(iVar6 + 0x60) +
                                      (uint)*(byte *)(param_1 + 0xa0) * 0xd0 + 0x28) + 0x27),1);
        *(undefined1 *)(param_1 + 0xa7) = 1;
        *(undefined1 *)(param_1 + 0xa1) = 1;
      }
      if (*(int *)(param_1 + 0x88) != 0) {
        FUN_0ca61a5c(2,&uStack_38);
        iVar7 = iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar2 = iStack_30 / 1000;
        iVar5 = uStack_38 * 1000000 + uVar2;
        iVar7 = iStack_34 +
                (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
                (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2);
        *(int *)(iVar6 + 0xc) = iVar7;
        *(int *)(iVar6 + 0x10) = iVar5;
        *(int *)(iVar6 + 8) = iVar5;
        *(int *)(iVar6 + 0x14) = iVar7;
        FUN_0c983d1c(0x2ce0f254,0x2ccef394,*(undefined2 *)(iVar6 + 0x80));
        FUN_0c97d864(iVar6);
      }
      FUN_0ca61a5c(2,&uStack_38);
      iVar7 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar2 = iStack_30 / 1000;
      FUN_0c97edbc(iVar6,uStack_38 * 0xf8040,uStack_38 * 1000000 + uVar2,
                   iStack_34 +
                   (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
                   (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                   (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                   ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2));
      if (*(char *)(iVar6 + 0x82) != '\0') {
        FUN_0ca6c144(0,iVar6 + 0x48,0xc97d5e1,iVar6,100000,0);
      }
      FUN_0c983d1c(0x2ce0f254,0x2ccef3a8,*(undefined1 *)(*(int *)(param_1 + 0x28) + 2),uVar8,
                   *(undefined2 *)(iVar6 + 0x80));
      return;
    }
  }
  else {
    if (bVar1 != 1) {
      uVar3 = 0x100;
    }
    *(undefined1 *)(iVar6 + 0x85) = 1;
    *(ushort *)(param_1 + 0xa2) = uVar3;
  }
  return;
}


