// FUN_0c82272c @ 0xc82272c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c821fa0) */

undefined8 FUN_0c82272c(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r8;
  undefined4 uVar8;
  ushort *puVar9;
  ushort *unaff_r9;
  undefined4 uVar10;
  uint *puVar11;
  uint *unaff_r10;
  uint unaff_r11;
  undefined8 uVar12;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  uint *puStack_2c;
  
  if (in_stack_00000000 == 3) {
    piVar2 = (int *)FUN_0c81f69c();
    if (piVar2 == (int *)0x0) {
      FUN_0c85475c(2,0x2cc99368,0x2cc9e490,0x131);
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x34))();
      if (uVar3 == 0) {
        uVar7 = 0x131;
        FUN_0c85475c(3,0x2cc960e0,0x2cc9e490,0x131,0x2cc9e4f8,0x2cc9e4a0,0x2cb343d8,0x2cc9e270);
        FUN_0c124180(0x2cc9e324,0x131);
        while( true ) {
          uVar6 = *(uint *)(unaff_r8 + (uVar3 + 2) * 4) & 0xffffff;
          if (uVar6 == uVar7) {
            iVar4 = 0;
          }
          else {
            iVar4 = uVar6 + *(int *)((uint)*(byte *)(unaff_r8 + (uVar3 + 2) * 4 + 3) * 4);
          }
          uVar1 = (**(code **)*piRam00000003)(piRam00000003,iVar4);
          *unaff_r9 = uVar1;
          if (uRam2cc9e4a0 <= unaff_r11) break;
          unaff_r11 = unaff_r11 + 1;
          uVar3 = unaff_r10[1] & 0xffffff;
          if (uVar3 == 0xffffff) {
            unaff_r9 = (ushort *)0x0;
          }
          uVar7 = 0xffffff;
          if (uVar3 != 0xffffff) {
            unaff_r9 = (ushort *)(*(int *)((uint)*(byte *)((int)unaff_r10 + 7) * 4) + uVar3);
          }
          uVar3 = (uint)*unaff_r9;
          unaff_r10 = unaff_r10 + 1;
        }
        if (*puStack_2c != 0) {
          uVar3 = 0;
          puVar11 = puStack_2c + 1;
          do {
            while( true ) {
              uVar3 = uVar3 + 1;
              if ((*puVar11 & 0xffffff) == 0xffffff) {
                puVar9 = (ushort *)0x0;
              }
              else {
                puVar9 = (ushort *)
                         (*(int *)((uint)*(byte *)((int)puVar11 + 3) * 4) + (*puVar11 & 0xffffff));
              }
              uVar7 = *(uint *)(unaff_r8 + (*puVar9 + 2) * 4) & 0xffffff;
              if (uVar7 == 0xffffff) break;
              puVar11 = puVar11 + 1;
              uVar1 = (**(code **)(*piRam00000003 + 4))
                                (piRam00000003,
                                 uVar7 + *(int *)((uint)*(byte *)(unaff_r8 + (*puVar9 + 2) * 4 + 3)
                                                 * 4));
              *puVar9 = uVar1;
              if (*puStack_2c <= uVar3) goto LAB_0c82207e;
            }
            puVar11 = puVar11 + 1;
            uVar1 = (**(code **)(*piRam00000003 + 4))(piRam00000003,0);
            *puVar9 = uVar1;
          } while (uVar3 < *puStack_2c);
        }
LAB_0c82207e:
        if (iStack_30 != 0) {
          FUN_0c688868(iStack_30);
        }
        uVar12 = FUN_0c0f9e48(uStack_34);
        return uVar12;
      }
      uStack_38 = 0;
      iVar4 = get_prop_vibration_on_arg(param_1,&uStack_38,*in_stack_00000004,in_stack_00000004[1]);
      if (iVar4 == 0) {
        FUN_0c85475c(3,0x2cc9e404,0x2cc9e490,0x134);
      }
      else {
        uVar12 = FUN_0c7e3ad4(uVar3,uStack_38);
        if ((int)uVar12 == 0) {
          FUN_0c85475c(3,0x2cc9e534,0x2cc9e490,0x13a);
        }
        else {
          uVar5 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar12 >> 0x20),in_stack_00000004[2],
                               in_stack_00000004[3]);
          uVar8 = in_stack_00000004[4];
          uVar10 = in_stack_00000004[5];
          uVar3 = FUN_0c81d05c(uVar5,0);
          detail_refresh(param_1,uVar5);
          uStack_34 = 1;
          iVar4 = FUN_0c8048fc(param_1,&uStack_34,uVar8,uVar10,&uStack_34,&iStack_30);
          if (iVar4 == 0) {
            FUN_0c85475c(3,0x2cc9e55c,0x2cc9e490,0x145);
          }
          else {
            FUN_0c7f9484((int)uVar12,uVar3 & 0xfff | (uStack_34 & 0xf) << 0xc,iStack_30,puStack_2c);
          }
        }
      }
    }
  }
  return 0x300000000;
}


