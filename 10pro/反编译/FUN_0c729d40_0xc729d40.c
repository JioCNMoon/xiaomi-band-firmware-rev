// FUN_0c729d40 @ 0xc729d40  (thumb)

void FUN_0c729d40(undefined4 param_1,int param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  undefined1 uVar1;
  float *pfVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  byte *pbVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte bStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 auStack_32 [6];
  
  sVar8 = *(short *)(param_2 + 0xe) - (*(ushort *)(param_2 + 0x12) >> 1);
  sVar13 = *(short *)(param_2 + 6) - (*(ushort *)(param_2 + 10) >> 1);
  sVar9 = *(short *)(param_2 + 6) + (*(ushort *)(param_2 + 10) >> 1);
  sVar10 = sVar9 + 1;
  sVar11 = sVar13 + -1;
  sVar4 = *(short *)(param_2 + 0xe) + (*(ushort *)(param_2 + 0x12) >> 1);
  sVar15 = *(short *)(param_2 + 0x10) - (*(ushort *)(param_2 + 0x14) >> 1);
  sVar14 = *(short *)(param_2 + 8) - (*(ushort *)(param_2 + 0xc) >> 1);
  sVar12 = *(short *)(param_2 + 8) + (*(ushort *)(param_2 + 0xc) >> 1);
  sVar7 = sVar12 + 1;
  sVar16 = sVar14 + -1;
  sVar5 = *(short *)(param_2 + 0x10) + (*(ushort *)(param_2 + 0x14) >> 1);
  FUN_0c729b88(param_1,param_2,sVar8,sVar15,sVar11,sVar16,&bStack_4c,&uStack_4b,&uStack_4a);
  FUN_0c729b88(param_1,param_2,sVar13,sVar15,sVar9,sVar16,&uStack_49,&uStack_48,&uStack_47);
  FUN_0c729b88(param_1,param_2,sVar10,sVar15,sVar4,sVar16,&uStack_46,&uStack_45,&uStack_44);
  FUN_0c729b88(param_1,param_2,sVar8,sVar14,sVar11,sVar12,&uStack_43,&uStack_42,&uStack_41);
  FUN_0c729b88(param_1,param_2,sVar13,sVar14,sVar9,sVar12,&uStack_40,&uStack_3f,&uStack_3e);
  FUN_0c729b88(param_1,param_2,sVar10,sVar14,sVar4,sVar12,&uStack_3d,&uStack_3c,&uStack_3b);
  FUN_0c729b88(param_1,param_2,sVar8,sVar7,sVar11,sVar5,&uStack_3a,&uStack_39,&uStack_38);
  FUN_0c729b88(param_1,param_2,sVar13,sVar7,sVar9,sVar5,&uStack_37,&uStack_36,&uStack_35);
  FUN_0c729b88(param_1,param_2,sVar10,sVar7,sVar4,sVar5,&uStack_34,&uStack_33,auStack_32);
  pfVar2 = (float *)(param_2 + 0x18);
  pbVar6 = &bStack_4c;
  fVar19 = 0.0;
  fVar20 = fVar19;
  fVar21 = fVar19;
  do {
    fVar18 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar19 = fVar19 + fVar18 * *(float *)((uint)*pbVar6 * 4 + 0x200e180c);
    fVar21 = fVar21 + fVar18 * *(float *)((uint)pbVar6[1] * 4 + 0x200e180c);
    fVar20 = fVar20 + fVar18 * *(float *)((uint)pbVar6[2] * 4 + 0x200e180c);
    pbVar6 = pbVar6 + 3;
  } while (pfVar2 != (float *)(param_2 + 0x3c));
  uVar3 = FUN_0c67ddfc(fVar19);
  uVar17 = FUN_0c687180(uVar3);
  uVar17 = _fusion_center_update_image
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar3 = FUN_0c67ddfc();
  uVar17 = draw_view_type_wf_rect(uVar3);
  uVar1 = FUN_0c67e45c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  *param_3 = uVar1;
  uVar3 = FUN_0c67ddfc(fVar21);
  uVar17 = FUN_0c687180(uVar3);
  uVar17 = _fusion_center_update_image
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar3 = FUN_0c67ddfc();
  uVar17 = draw_view_type_wf_rect(uVar3);
  uVar1 = FUN_0c67e45c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  *param_4 = uVar1;
  uVar3 = FUN_0c67ddfc(fVar20);
  uVar17 = FUN_0c687180(uVar3);
  uVar17 = _fusion_center_update_image
                     ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x40019999);
  fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xfd4b44cd,0x40162a40);
  FUN_0c67e49c();
  uVar3 = FUN_0c67ddfc();
  uVar17 = draw_view_type_wf_rect(uVar3);
  uVar1 = FUN_0c67e45c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  *param_5 = uVar1;
  return;
}


